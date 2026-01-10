#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual16(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
	struct doublearray *fcp=*hams++;
	struct doublearray *fcu=*hams++;
	struct doublearray *fhp=*hams++;
	struct doublearray *fhu=*hams++;
	struct doublearray *gaccpu=*hams++;
	struct doublearray *gaccpw=*hams++;
	struct doublearray *gaccuu=*hams++;
	struct doublearray *gaccuw=*hams++;
	struct doublearray *gacxpu=*hams++;
	struct doublearray *gacxpw=*hams++;
	struct doublearray *gacxup=*hams++;
	struct doublearray *gacxuu=*hams++;
	struct doublearray *gacxuw=*hams++;
	struct doublearray *gahcpu=*hams++;
	struct doublearray *gahcpw=*hams++;
	struct doublearray *gahcup=*hams++;
	struct doublearray *gahcuu=*hams++;
	struct doublearray *gahcuw=*hams++;
	struct doublearray *gahcwp=*hams++;
	struct doublearray *gahcwu=*hams++;
	struct doublearray *gahxpu=*hams++;
	struct doublearray *gahxpw=*hams++;
	struct doublearray *gahxup=*hams++;
	struct doublearray *gahxuu=*hams++;
	struct doublearray *gahxuw=*hams++;
	struct doublearray *gccpp=*hams++;
	struct doublearray *gccpu=*hams++;
	struct doublearray *gccpw=*hams++;
	struct doublearray *gccup=*hams++;
	struct doublearray *gccuu=*hams++;
	struct doublearray *gccuw=*hams++;
	struct doublearray *gccwp=*hams++;
	struct doublearray *gccwu=*hams++;
	struct doublearray *gchpp=*hams++;
	struct doublearray *gchpu=*hams++;
	struct doublearray *gchpw=*hams++;
	struct doublearray *gchup=*hams++;
	struct doublearray *gchuu=*hams++;
	struct doublearray *gchuw=*hams++;
	struct doublearray *gchwp=*hams++;
	struct doublearray *gchwu=*hams++;
	struct doublearray *gcxpp=*hams++;
	struct doublearray *gcxpu=*hams++;
	struct doublearray *gcxpw=*hams++;
	struct doublearray *gcxup=*hams++;
	struct doublearray *gcxuu=*hams++;
	struct doublearray *gcxuw=*hams++;
	struct doublearray *ghcpp=*hams++;
	struct doublearray *ghcpu=*hams++;
	struct doublearray *ghcpw=*hams++;
	struct doublearray *ghcup=*hams++;
	struct doublearray *ghcuu=*hams++;
	struct doublearray *ghcuw=*hams++;
	struct doublearray *ghcwp=*hams++;
	struct doublearray *ghcwu=*hams++;
	struct doublearray *ghhpp=*hams++;
	struct doublearray *ghhpu=*hams++;
	struct doublearray *ghhpw=*hams++;
	struct doublearray *ghhup=*hams++;
	struct doublearray *ghhuu=*hams++;
	struct doublearray *ghhuw=*hams++;
	struct doublearray *ghhwp=*hams++;
	struct doublearray *ghhwu=*hams++;
	struct doublearray *ghxpp=*hams++;
	struct doublearray *ghxpu=*hams++;
	struct doublearray *ghxpw=*hams++;
	struct doublearray *ghxup=*hams++;
	struct doublearray *ghxuu=*hams++;
	struct doublearray *ghxuw=*hams++;
	struct doublearray *gxcpp=*hams++;
	struct doublearray *gxcpu=*hams++;
	struct doublearray *gxcup=*hams++;
	struct doublearray *gxcuu=*hams++;
	struct doublearray *gxcwp=*hams++;
	struct doublearray *gxcwu=*hams++;
	struct doublearray *gxhpp=*hams++;
	struct doublearray *gxhpu=*hams++;
	struct doublearray *gxhup=*hams++;
	struct doublearray *gxhuu=*hams++;
	struct doublearray *gxhwp=*hams++;
	struct doublearray *gxhwu=*hams++;
	struct doublearray *fcc=*hams++;
	struct doublearray *fch=*hams++;
	struct doublearray *fcw=*hams++;
	struct doublearray *fhc=*hams++;
	struct doublearray *fhh=*hams++;
	struct doublearray *fhw=*hams++;
	struct doublearray *fpp=*hams++;
	struct doublearray *fpu=*hams++;
	struct doublearray *fup=*hams++;
	struct doublearray *fuu=*hams++;
	struct doublearray *fxp=*hams++;
	struct doublearray *fxu=*hams++;
	struct doublearray *gacccc=*hams++;
	struct doublearray *gacccp=*hams++;
	struct doublearray *gacccu=*hams++;
	struct doublearray *gacccw=*hams++;
	struct doublearray *gacchc=*hams++;
	struct doublearray *gacchp=*hams++;
	struct doublearray *gacchu=*hams++;
	struct doublearray *gacchw=*hams++;
	struct doublearray *gaccpc=*hams++;
	struct doublearray *gaccph=*hams++;
	struct doublearray *gaccuc=*hams++;
	struct doublearray *gaccuh=*hams++;
	struct doublearray *gaccup=*hams++;
	struct doublearray *gaccwp=*hams++;
	struct doublearray *gaccwu=*hams++;
	struct doublearray *gaccww=*hams++;
	struct doublearray *gachcc=*hams++;
	struct doublearray *gachcp=*hams++;
	struct doublearray *gachcu=*hams++;
	struct doublearray *gachcw=*hams++;
	struct doublearray *gachhc=*hams++;
	struct doublearray *gachhp=*hams++;
	struct doublearray *gachhu=*hams++;
	struct doublearray *gachhw=*hams++;
	struct doublearray *gachpu=*hams++;
	struct doublearray *gachpw=*hams++;
	struct doublearray *gachup=*hams++;
	struct doublearray *gachuu=*hams++;
	struct doublearray *gachuw=*hams++;
	struct doublearray *gachwp=*hams++;
	struct doublearray *gachwu=*hams++;
	struct doublearray *gachww=*hams++;
	struct doublearray *gacpcc=*hams++;
	struct doublearray *gacpcp=*hams++;
	struct doublearray *gacphc=*hams++;
	struct doublearray *gacphp=*hams++;
	struct doublearray *gacucc=*hams++;
	struct doublearray *gacucp=*hams++;
	struct doublearray *gacucu=*hams++;
	struct doublearray *gacucw=*hams++;
	struct doublearray *gacuhc=*hams++;
	struct doublearray *gacuhp=*hams++;
	struct doublearray *gacuhu=*hams++;
	struct doublearray *gacuhw=*hams++;
	struct doublearray *gacupu=*hams++;
	struct doublearray *gacupw=*hams++;
	struct doublearray *gacuup=*hams++;
	struct doublearray *gacuuu=*hams++;
	struct doublearray *gacuuw=*hams++;
	struct doublearray *gacuwp=*hams++;
	struct doublearray *gacuwu=*hams++;
	struct doublearray *gacuww=*hams++;
	struct doublearray *gacxcc=*hams++;
	struct doublearray *gacxcp=*hams++;
	struct doublearray *gacxcu=*hams++;
	struct doublearray *gacxcw=*hams++;
	struct doublearray *gacxhc=*hams++;
	struct doublearray *gacxhp=*hams++;
	struct doublearray *gacxhu=*hams++;
	struct doublearray *gacxhw=*hams++;
	struct doublearray *gacxwp=*hams++;
	struct doublearray *gacxwu=*hams++;
	struct doublearray *gacxww=*hams++;
	struct doublearray *gahccc=*hams++;
	struct doublearray *gahccp=*hams++;
	struct doublearray *gahccu=*hams++;
	struct doublearray *gahccw=*hams++;
	struct doublearray *gahchc=*hams++;
	struct doublearray *gahchp=*hams++;
	struct doublearray *gahchu=*hams++;
	struct doublearray *gahchw=*hams++;
	struct doublearray *gahcpc=*hams++;
	struct doublearray *gahcph=*hams++;
	struct doublearray *gahcuc=*hams++;
	struct doublearray *gahcuh=*hams++;
	struct doublearray *gahcww=*hams++;
	struct doublearray *gahpcc=*hams++;
	struct doublearray *gahpcp=*hams++;
	struct doublearray *gahphc=*hams++;
	struct doublearray *gahphp=*hams++;
	struct doublearray *gahucc=*hams++;
	struct doublearray *gahucp=*hams++;
	struct doublearray *gahucu=*hams++;
	struct doublearray *gahuhc=*hams++;
	struct doublearray *gahuhp=*hams++;
	struct doublearray *gahuhu=*hams++;
	struct doublearray *gahupu=*hams++;
	struct doublearray *gahxcp=*hams++;
	struct doublearray *gahxcu=*hams++;
	struct doublearray *gahxcw=*hams++;
	struct doublearray *gahxhp=*hams++;
	struct doublearray *gahxhu=*hams++;
	struct doublearray *gahxhw=*hams++;
	struct doublearray *gahxwp=*hams++;
	struct doublearray *gahxwu=*hams++;
	struct doublearray *gahxww=*hams++;
	struct doublearray *gapccp=*hams++;
	struct doublearray *gapccu=*hams++;
	struct doublearray *gapccw=*hams++;
	struct doublearray *gapchp=*hams++;
	struct doublearray *gapchu=*hams++;
	struct doublearray *gapchw=*hams++;
	struct doublearray *gapcpu=*hams++;
	struct doublearray *gapcpw=*hams++;
	struct doublearray *gapcup=*hams++;
	struct doublearray *gapcuu=*hams++;
	struct doublearray *gapcuw=*hams++;
	struct doublearray *gapcwp=*hams++;
	struct doublearray *gapcwu=*hams++;
	struct doublearray *gapcww=*hams++;
	struct doublearray *gaphcp=*hams++;
	struct doublearray *gaphcu=*hams++;
	struct doublearray *gaphcw=*hams++;
	struct doublearray *gaphhp=*hams++;
	struct doublearray *gaphhu=*hams++;
	struct doublearray *gaphhw=*hams++;
	struct doublearray *gaphpu=*hams++;
	struct doublearray *gaphpw=*hams++;
	struct doublearray *gaphup=*hams++;
	struct doublearray *gaphuu=*hams++;
	struct doublearray *gaphuw=*hams++;
	struct doublearray *gaphwp=*hams++;
	struct doublearray *gaphwu=*hams++;
	struct doublearray *gaphww=*hams++;
	struct doublearray *gapucp=*hams++;
	struct doublearray *gapucu=*hams++;
	struct doublearray *gapuhp=*hams++;
	struct doublearray *gapuhu=*hams++;
	struct doublearray *gapupu=*hams++;
	struct doublearray *gapupw=*hams++;
	struct doublearray *gapuup=*hams++;
	struct doublearray *gapuuu=*hams++;
	struct doublearray *gapuuw=*hams++;
	struct doublearray *gapuwu=*hams++;
	struct doublearray *gapxcu=*hams++;
	struct doublearray *gapxhu=*hams++;
	struct doublearray *gapxpu=*hams++;
	struct doublearray *gapxpw=*hams++;
	struct doublearray *gapxup=*hams++;
	struct doublearray *gapxuu=*hams++;
	struct doublearray *gapxuw=*hams++;
	struct doublearray *gapxwp=*hams++;
	struct doublearray *gapxwu=*hams++;
	struct doublearray *gauccp=*hams++;
	struct doublearray *gauccu=*hams++;
	struct doublearray *gauccw=*hams++;
	struct doublearray *gauchp=*hams++;
	struct doublearray *gauchu=*hams++;
	struct doublearray *gauchw=*hams++;
	struct doublearray *gaucpu=*hams++;
	struct doublearray *gaucpw=*hams++;
	struct doublearray *gaucup=*hams++;
	struct doublearray *gaucuu=*hams++;
	struct doublearray *gaucuw=*hams++;
	struct doublearray *gaucwp=*hams++;
	struct doublearray *gaucwu=*hams++;
	struct doublearray *gaucww=*hams++;
	struct doublearray *gauhcp=*hams++;
	struct doublearray *gauhcu=*hams++;
	struct doublearray *gauhcw=*hams++;
	struct doublearray *gauhhp=*hams++;
	struct doublearray *gauhhu=*hams++;
	struct doublearray *gauhhw=*hams++;
	struct doublearray *gauhpu=*hams++;
	struct doublearray *gauhpw=*hams++;
	struct doublearray *gauhup=*hams++;
	struct doublearray *gauhuu=*hams++;
	struct doublearray *gauhuw=*hams++;
	struct doublearray *gauhwp=*hams++;
	struct doublearray *gauhwu=*hams++;
	struct doublearray *gauhww=*hams++;
	struct doublearray *gauucp=*hams++;
	struct doublearray *gauucu=*hams++;
	struct doublearray *gauuhp=*hams++;
	struct doublearray *gauuhu=*hams++;
	struct doublearray *gauupu=*hams++;
	struct doublearray *gauupw=*hams++;
	struct doublearray *gauuuu=*hams++;
	struct doublearray *gauuuw=*hams++;
	struct doublearray *gauuwu=*hams++;
	struct doublearray *gauxcu=*hams++;
	struct doublearray *gauxhu=*hams++;
	struct doublearray *gauxpu=*hams++;
	struct doublearray *gauxpw=*hams++;
	struct doublearray *gauxup=*hams++;
	struct doublearray *gauxuu=*hams++;
	struct doublearray *gauxuw=*hams++;
	struct doublearray *gauxwp=*hams++;
	struct doublearray *gauxwu=*hams++;
	struct doublearray *gaxccc=*hams++;
	struct doublearray *gaxccp=*hams++;
	struct doublearray *gaxccu=*hams++;
	struct doublearray *gaxccw=*hams++;
	struct doublearray *gaxchc=*hams++;
	struct doublearray *gaxchp=*hams++;
	struct doublearray *gaxchu=*hams++;
	struct doublearray *gaxchw=*hams++;
	struct doublearray *gaxcpu=*hams++;
	struct doublearray *gaxcpw=*hams++;
	struct doublearray *gaxcup=*hams++;
	struct doublearray *gaxcuu=*hams++;
	struct doublearray *gaxcuw=*hams++;
	struct doublearray *gaxcwp=*hams++;
	struct doublearray *gaxcwu=*hams++;
	struct doublearray *gaxcww=*hams++;
	struct doublearray *gaxhcc=*hams++;
	struct doublearray *gaxhcp=*hams++;
	struct doublearray *gaxhcu=*hams++;
	struct doublearray *gaxhcw=*hams++;
	struct doublearray *gaxhhc=*hams++;
	struct doublearray *gaxhhp=*hams++;
	struct doublearray *gaxhhu=*hams++;
	struct doublearray *gaxhhw=*hams++;
	struct doublearray *gaxhpu=*hams++;
	struct doublearray *gaxhpw=*hams++;
	struct doublearray *gaxhup=*hams++;
	struct doublearray *gaxhuu=*hams++;
	struct doublearray *gaxhuw=*hams++;
	struct doublearray *gaxhwp=*hams++;
	struct doublearray *gaxhwu=*hams++;
	struct doublearray *gaxhww=*hams++;
	struct doublearray *gaxpcp=*hams++;
	struct doublearray *gaxpcu=*hams++;
	struct doublearray *gaxphp=*hams++;
	struct doublearray *gaxphu=*hams++;
	struct doublearray *gaxppu=*hams++;
	struct doublearray *gaxppw=*hams++;
	struct doublearray *gaxucp=*hams++;
	struct doublearray *gaxucu=*hams++;
	struct doublearray *gaxuhp=*hams++;
	struct doublearray *gaxuhu=*hams++;
	struct doublearray *gaxupu=*hams++;
	struct doublearray *gaxupw=*hams++;
	struct doublearray *gaxuup=*hams++;
	struct doublearray *gaxuuu=*hams++;
	struct doublearray *gaxuuw=*hams++;
	struct doublearray *gaxuwp=*hams++;
	struct doublearray *gaxuwu=*hams++;
	struct doublearray *gaxxcp=*hams++;
	struct doublearray *gaxxcu=*hams++;
	struct doublearray *gaxxhp=*hams++;
	struct doublearray *gaxxhu=*hams++;
	struct doublearray *gaxxpu=*hams++;
	struct doublearray *gaxxpw=*hams++;
	struct doublearray *gaxxup=*hams++;
	struct doublearray *gaxxuu=*hams++;
	struct doublearray *gaxxuw=*hams++;
	struct doublearray *gaxxwp=*hams++;
	struct doublearray *gaxxwu=*hams++;
	struct doublearray *gcccc=*hams++;
	struct doublearray *gccch=*hams++;
	struct doublearray *gcccp=*hams++;
	struct doublearray *gcccu=*hams++;
	struct doublearray *gcccw=*hams++;
	struct doublearray *gcchc=*hams++;
	struct doublearray *gcchh=*hams++;
	struct doublearray *gcchp=*hams++;
	struct doublearray *gcchu=*hams++;
	struct doublearray *gcchw=*hams++;
	struct doublearray *gccpc=*hams++;
	struct doublearray *gccph=*hams++;
	struct doublearray *gccuc=*hams++;
	struct doublearray *gccuh=*hams++;
	struct doublearray *gccwc=*hams++;
	struct doublearray *gccwh=*hams++;
	struct doublearray *gccww=*hams++;
	struct doublearray *gchcc=*hams++;
	struct doublearray *gchch=*hams++;
	struct doublearray *gchcp=*hams++;
	struct doublearray *gchcu=*hams++;
	struct doublearray *gchcw=*hams++;
	struct doublearray *gchhc=*hams++;
	struct doublearray *gchhh=*hams++;
	struct doublearray *gchhp=*hams++;
	struct doublearray *gchhu=*hams++;
	struct doublearray *gchhw=*hams++;
	struct doublearray *gchpc=*hams++;
	struct doublearray *gchph=*hams++;
	struct doublearray *gchuc=*hams++;
	struct doublearray *gchuh=*hams++;
	struct doublearray *gchwc=*hams++;
	struct doublearray *gchwh=*hams++;
	struct doublearray *gchww=*hams++;
	struct doublearray *gcpcc=*hams++;
	struct doublearray *gcpch=*hams++;
	struct doublearray *gcpcp=*hams++;
	struct doublearray *gcpcu=*hams++;
	struct doublearray *gcpcw=*hams++;
	struct doublearray *gcphc=*hams++;
	struct doublearray *gcphh=*hams++;
	struct doublearray *gcphp=*hams++;
	struct doublearray *gcphu=*hams++;
	struct doublearray *gcphw=*hams++;
	struct doublearray *gcppc=*hams++;
	struct doublearray *gcpph=*hams++;
	struct doublearray *gcppp=*hams++;
	struct doublearray *gcppu=*hams++;
	struct doublearray *gcppw=*hams++;
	struct doublearray *gcpuc=*hams++;
	struct doublearray *gcpuh=*hams++;
	struct doublearray *gcpup=*hams++;
	struct doublearray *gcpuu=*hams++;
	struct doublearray *gcpuw=*hams++;
	struct doublearray *gcpwc=*hams++;
	struct doublearray *gcpwh=*hams++;
	struct doublearray *gcpwp=*hams++;
	struct doublearray *gcpwu=*hams++;
	struct doublearray *gcpww=*hams++;
	struct doublearray *gcucc=*hams++;
	struct doublearray *gcuch=*hams++;
	struct doublearray *gcucp=*hams++;
	struct doublearray *gcucu=*hams++;
	struct doublearray *gcucw=*hams++;
	struct doublearray *gcuhc=*hams++;
	struct doublearray *gcuhh=*hams++;
	struct doublearray *gcuhp=*hams++;
	struct doublearray *gcuhu=*hams++;
	struct doublearray *gcuhw=*hams++;
	struct doublearray *gcupc=*hams++;
	struct doublearray *gcuph=*hams++;
	struct doublearray *gcupp=*hams++;
	struct doublearray *gcupu=*hams++;
	struct doublearray *gcupw=*hams++;
	struct doublearray *gcuuc=*hams++;
	struct doublearray *gcuuh=*hams++;
	struct doublearray *gcuup=*hams++;
	struct doublearray *gcuuu=*hams++;
	struct doublearray *gcuuw=*hams++;
	struct doublearray *gcuwc=*hams++;
	struct doublearray *gcuwh=*hams++;
	struct doublearray *gcuwp=*hams++;
	struct doublearray *gcuwu=*hams++;
	struct doublearray *gcuww=*hams++;
	struct doublearray *gcxcc=*hams++;
	struct doublearray *gcxch=*hams++;
	struct doublearray *gcxcp=*hams++;
	struct doublearray *gcxcu=*hams++;
	struct doublearray *gcxcw=*hams++;
	struct doublearray *gcxhc=*hams++;
	struct doublearray *gcxhh=*hams++;
	struct doublearray *gcxhp=*hams++;
	struct doublearray *gcxhu=*hams++;
	struct doublearray *gcxhw=*hams++;
	struct doublearray *gcxpc=*hams++;
	struct doublearray *gcxph=*hams++;
	struct doublearray *gcxuc=*hams++;
	struct doublearray *gcxuh=*hams++;
	struct doublearray *gcxwc=*hams++;
	struct doublearray *gcxwh=*hams++;
	struct doublearray *gcxwp=*hams++;
	struct doublearray *gcxwu=*hams++;
	struct doublearray *gcxww=*hams++;
	struct doublearray *ghccc=*hams++;
	struct doublearray *ghcch=*hams++;
	struct doublearray *ghccp=*hams++;
	struct doublearray *ghccu=*hams++;
	struct doublearray *ghccw=*hams++;
	struct doublearray *ghchc=*hams++;
	struct doublearray *ghchh=*hams++;
	struct doublearray *ghchp=*hams++;
	struct doublearray *ghchu=*hams++;
	struct doublearray *ghchw=*hams++;
	struct doublearray *ghcpc=*hams++;
	struct doublearray *ghcph=*hams++;
	struct doublearray *ghcuc=*hams++;
	struct doublearray *ghcuh=*hams++;
	struct doublearray *ghcwc=*hams++;
	struct doublearray *ghcwh=*hams++;
	struct doublearray *ghcww=*hams++;
	struct doublearray *ghhcc=*hams++;
	struct doublearray *ghhch=*hams++;
	struct doublearray *ghhcp=*hams++;
	struct doublearray *ghhcu=*hams++;
	struct doublearray *ghhcw=*hams++;
	struct doublearray *ghhhc=*hams++;
	struct doublearray *ghhhh=*hams++;
	struct doublearray *ghhhp=*hams++;
	struct doublearray *ghhhu=*hams++;
	struct doublearray *ghhhw=*hams++;
	struct doublearray *ghhpc=*hams++;
	struct doublearray *ghhph=*hams++;
	struct doublearray *ghhuc=*hams++;
	struct doublearray *ghhuh=*hams++;
	struct doublearray *ghhwc=*hams++;
	struct doublearray *ghhwh=*hams++;
	struct doublearray *ghhww=*hams++;
	struct doublearray *ghpcc=*hams++;
	struct doublearray *ghpch=*hams++;
	struct doublearray *ghpcp=*hams++;
	struct doublearray *ghpcu=*hams++;
	struct doublearray *ghpcw=*hams++;
	struct doublearray *ghphc=*hams++;
	struct doublearray *ghphh=*hams++;
	struct doublearray *ghphp=*hams++;
	struct doublearray *ghphu=*hams++;
	struct doublearray *ghphw=*hams++;
	struct doublearray *ghppc=*hams++;
	struct doublearray *ghpph=*hams++;
	struct doublearray *ghppp=*hams++;
	struct doublearray *ghppu=*hams++;
	struct doublearray *ghppw=*hams++;
	struct doublearray *ghpuc=*hams++;
	struct doublearray *ghpuh=*hams++;
	struct doublearray *ghpup=*hams++;
	struct doublearray *ghpuu=*hams++;
	struct doublearray *ghpuw=*hams++;
	struct doublearray *ghpwp=*hams++;
	struct doublearray *ghpwu=*hams++;
	struct doublearray *ghpww=*hams++;
	struct doublearray *ghucc=*hams++;
	struct doublearray *ghuch=*hams++;
	struct doublearray *ghucp=*hams++;
	struct doublearray *ghucu=*hams++;
	struct doublearray *ghucw=*hams++;
	struct doublearray *ghuhc=*hams++;
	struct doublearray *ghuhh=*hams++;
	struct doublearray *ghuhp=*hams++;
	struct doublearray *ghuhu=*hams++;
	struct doublearray *ghuhw=*hams++;
	struct doublearray *ghupc=*hams++;
	struct doublearray *ghuph=*hams++;
	struct doublearray *ghupp=*hams++;
	struct doublearray *ghupu=*hams++;
	struct doublearray *ghupw=*hams++;
	struct doublearray *ghuuc=*hams++;
	struct doublearray *ghuuh=*hams++;
	struct doublearray *ghuup=*hams++;
	struct doublearray *ghuuu=*hams++;
	struct doublearray *ghuuw=*hams++;
	struct doublearray *ghuwp=*hams++;
	struct doublearray *ghuwu=*hams++;
	struct doublearray *ghuww=*hams++;
	struct doublearray *ghxcp=*hams++;
	struct doublearray *ghxcu=*hams++;
	struct doublearray *ghxcw=*hams++;
	struct doublearray *ghxhp=*hams++;
	struct doublearray *ghxhu=*hams++;
	struct doublearray *ghxhw=*hams++;
	struct doublearray *ghxpc=*hams++;
	struct doublearray *ghxph=*hams++;
	struct doublearray *ghxuc=*hams++;
	struct doublearray *ghxuh=*hams++;
	struct doublearray *ghxwc=*hams++;
	struct doublearray *ghxwh=*hams++;
	struct doublearray *ghxwp=*hams++;
	struct doublearray *ghxwu=*hams++;
	struct doublearray *ghxww=*hams++;
	struct doublearray *gpccp=*hams++;
	struct doublearray *gpccu=*hams++;
	struct doublearray *gpccw=*hams++;
	struct doublearray *gpchp=*hams++;
	struct doublearray *gpchu=*hams++;
	struct doublearray *gpchw=*hams++;
	struct doublearray *gpcpc=*hams++;
	struct doublearray *gpcph=*hams++;
	struct doublearray *gpcpp=*hams++;
	struct doublearray *gpcpu=*hams++;
	struct doublearray *gpcpw=*hams++;
	struct doublearray *gpcuc=*hams++;
	struct doublearray *gpcuh=*hams++;
	struct doublearray *gpcup=*hams++;
	struct doublearray *gpcuu=*hams++;
	struct doublearray *gpcuw=*hams++;
	struct doublearray *gpcwp=*hams++;
	struct doublearray *gpcwu=*hams++;
	struct doublearray *gpcww=*hams++;
	struct doublearray *gphcp=*hams++;
	struct doublearray *gphcu=*hams++;
	struct doublearray *gphcw=*hams++;
	struct doublearray *gphhp=*hams++;
	struct doublearray *gphhu=*hams++;
	struct doublearray *gphhw=*hams++;
	struct doublearray *gphpc=*hams++;
	struct doublearray *gphph=*hams++;
	struct doublearray *gphpp=*hams++;
	struct doublearray *gphpu=*hams++;
	struct doublearray *gphpw=*hams++;
	struct doublearray *gphuc=*hams++;
	struct doublearray *gphuh=*hams++;
	struct doublearray *gphup=*hams++;
	struct doublearray *gphuu=*hams++;
	struct doublearray *gphuw=*hams++;
	struct doublearray *gphwp=*hams++;
	struct doublearray *gphwu=*hams++;
	struct doublearray *gphww=*hams++;
	struct doublearray *gppcp=*hams++;
	struct doublearray *gppcu=*hams++;
	struct doublearray *gpphp=*hams++;
	struct doublearray *gpphu=*hams++;
	struct doublearray *gpppp=*hams++;
	struct doublearray *gpppu=*hams++;
	struct doublearray *gpppw=*hams++;
	struct doublearray *gppup=*hams++;
	struct doublearray *gppuu=*hams++;
	struct doublearray *gppuw=*hams++;
	struct doublearray *gppwu=*hams++;
	struct doublearray *gpucp=*hams++;
	struct doublearray *gpucu=*hams++;
	struct doublearray *gpuhp=*hams++;
	struct doublearray *gpuhu=*hams++;
	struct doublearray *gpupp=*hams++;
	struct doublearray *gpupu=*hams++;
	struct doublearray *gpupw=*hams++;
	struct doublearray *gpuup=*hams++;
	struct doublearray *gpuuu=*hams++;
	struct doublearray *gpuuw=*hams++;
	struct doublearray *gpuwu=*hams++;
	struct doublearray *gpxcu=*hams++;
	struct doublearray *gpxhu=*hams++;
	struct doublearray *gpxpp=*hams++;
	struct doublearray *gpxpu=*hams++;
	struct doublearray *gpxpw=*hams++;
	struct doublearray *gpxup=*hams++;
	struct doublearray *gpxuu=*hams++;
	struct doublearray *gpxuw=*hams++;
	struct doublearray *gpxwp=*hams++;
	struct doublearray *gpxwu=*hams++;
	struct doublearray *guccp=*hams++;
	struct doublearray *guccu=*hams++;
	struct doublearray *guccw=*hams++;
	struct doublearray *guchp=*hams++;
	struct doublearray *guchu=*hams++;
	struct doublearray *guchw=*hams++;
	struct doublearray *gucpc=*hams++;
	struct doublearray *gucph=*hams++;
	struct doublearray *gucpp=*hams++;
	struct doublearray *gucpu=*hams++;
	struct doublearray *gucpw=*hams++;
	struct doublearray *gucuc=*hams++;
	struct doublearray *gucuh=*hams++;
	struct doublearray *gucup=*hams++;
	struct doublearray *gucuu=*hams++;
	struct doublearray *gucuw=*hams++;
	struct doublearray *gucwp=*hams++;
	struct doublearray *gucwu=*hams++;
	struct doublearray *gucww=*hams++;
	struct doublearray *guhcp=*hams++;
	struct doublearray *guhcu=*hams++;
	struct doublearray *guhcw=*hams++;
	struct doublearray *guhhp=*hams++;
	struct doublearray *guhhu=*hams++;
	struct doublearray *guhhw=*hams++;
	struct doublearray *guhpc=*hams++;
	struct doublearray *guhph=*hams++;
	struct doublearray *guhpp=*hams++;
	struct doublearray *guhpu=*hams++;
	struct doublearray *guhpw=*hams++;
	struct doublearray *guhuc=*hams++;
	struct doublearray *guhuh=*hams++;
	struct doublearray *guhup=*hams++;
	struct doublearray *guhuu=*hams++;
	struct doublearray *guhuw=*hams++;
	struct doublearray *guhwp=*hams++;
	struct doublearray *guhwu=*hams++;
	struct doublearray *guhww=*hams++;
	struct doublearray *gupcp=*hams++;
	struct doublearray *gupcu=*hams++;
	struct doublearray *guphp=*hams++;
	struct doublearray *guphu=*hams++;
	struct doublearray *guppp=*hams++;
	struct doublearray *guppu=*hams++;
	struct doublearray *guppw=*hams++;
	struct doublearray *gupup=*hams++;
	struct doublearray *gupuu=*hams++;
	struct doublearray *gupuw=*hams++;
	struct doublearray *gupwu=*hams++;
	struct doublearray *guucp=*hams++;
	struct doublearray *guucu=*hams++;
	struct doublearray *guuhp=*hams++;
	struct doublearray *guuhu=*hams++;
	struct doublearray *guupp=*hams++;
	struct doublearray *guupu=*hams++;
	struct doublearray *guupw=*hams++;
	struct doublearray *guuup=*hams++;
	struct doublearray *guuuu=*hams++;
	struct doublearray *guuuw=*hams++;
	struct doublearray *guuwu=*hams++;
	struct doublearray *guxcu=*hams++;
	struct doublearray *guxhu=*hams++;
	struct doublearray *guxpp=*hams++;
	struct doublearray *guxpu=*hams++;
	struct doublearray *guxpw=*hams++;
	struct doublearray *guxup=*hams++;
	struct doublearray *guxuu=*hams++;
	struct doublearray *guxuw=*hams++;
	struct doublearray *guxwp=*hams++;
	struct doublearray *guxwu=*hams++;
	struct doublearray *gxccc=*hams++;
	struct doublearray *gxcch=*hams++;
	struct doublearray *gxccp=*hams++;
	struct doublearray *gxccu=*hams++;
	struct doublearray *gxccw=*hams++;
	struct doublearray *gxchc=*hams++;
	struct doublearray *gxchh=*hams++;
	struct doublearray *gxchp=*hams++;
	struct doublearray *gxchu=*hams++;
	struct doublearray *gxchw=*hams++;
	struct doublearray *gxcpc=*hams++;
	struct doublearray *gxcph=*hams++;
	struct doublearray *gxcpw=*hams++;
	struct doublearray *gxcuc=*hams++;
	struct doublearray *gxcuh=*hams++;
	struct doublearray *gxcuw=*hams++;
	struct doublearray *gxcwc=*hams++;
	struct doublearray *gxcwh=*hams++;
	struct doublearray *gxcww=*hams++;
	struct doublearray *gxhcc=*hams++;
	struct doublearray *gxhch=*hams++;
	struct doublearray *gxhcp=*hams++;
	struct doublearray *gxhcu=*hams++;
	struct doublearray *gxhcw=*hams++;
	struct doublearray *gxhhc=*hams++;
	struct doublearray *gxhhh=*hams++;
	struct doublearray *gxhhp=*hams++;
	struct doublearray *gxhhu=*hams++;
	struct doublearray *gxhhw=*hams++;
	struct doublearray *gxhpc=*hams++;
	struct doublearray *gxhph=*hams++;
	struct doublearray *gxhpw=*hams++;
	struct doublearray *gxhuc=*hams++;
	struct doublearray *gxhuh=*hams++;
	struct doublearray *gxhuw=*hams++;
	struct doublearray *gxhwc=*hams++;
	struct doublearray *gxhwh=*hams++;
	struct doublearray *gxhww=*hams++;
	struct doublearray *gxpcp=*hams++;
	struct doublearray *gxpcu=*hams++;
	struct doublearray *gxphp=*hams++;
	struct doublearray *gxphu=*hams++;
	struct doublearray *gxppc=*hams++;
	struct doublearray *gxpph=*hams++;
	struct doublearray *gxppp=*hams++;
	struct doublearray *gxppu=*hams++;
	struct doublearray *gxppw=*hams++;
	struct doublearray *gxpuc=*hams++;
	struct doublearray *gxpuh=*hams++;
	struct doublearray *gxpup=*hams++;
	struct doublearray *gxpuu=*hams++;
	struct doublearray *gxpuw=*hams++;
	struct doublearray *gxpwp=*hams++;
	struct doublearray *gxpwu=*hams++;
	struct doublearray *gxucp=*hams++;
	struct doublearray *gxucu=*hams++;
	struct doublearray *gxuhp=*hams++;
	struct doublearray *gxuhu=*hams++;
	struct doublearray *gxupc=*hams++;
	struct doublearray *gxuph=*hams++;
	struct doublearray *gxupp=*hams++;
	struct doublearray *gxupu=*hams++;
	struct doublearray *gxupw=*hams++;
	struct doublearray *gxuuc=*hams++;
	struct doublearray *gxuuh=*hams++;
	struct doublearray *gxuup=*hams++;
	struct doublearray *gxuuu=*hams++;
	struct doublearray *gxuuw=*hams++;
	struct doublearray *gxuwp=*hams++;
	struct doublearray *gxuwu=*hams++;
	struct doublearray *gxxcp=*hams++;
	struct doublearray *gxxcu=*hams++;
	struct doublearray *gxxhp=*hams++;
	struct doublearray *gxxhu=*hams++;
	struct doublearray *gxxpc=*hams++;
	struct doublearray *gxxph=*hams++;
	struct doublearray *gxxpp=*hams++;
	struct doublearray *gxxpu=*hams++;
	struct doublearray *gxxpw=*hams++;
	struct doublearray *gxxuc=*hams++;
	struct doublearray *gxxuh=*hams++;
	struct doublearray *gxxup=*hams++;
	struct doublearray *gxxuu=*hams++;
	struct doublearray *gxxuw=*hams++;
	struct doublearray *gxxwp=*hams++;
	struct doublearray *gxxwu=*hams++;

	struct doublearray *t1_0=*T++;
	struct doublearray *t1_1=*T++;
	struct doublearray *t1_3=*T++;
	struct doublearray *t1_4=*T++;
	struct doublearray *t2_0=*T++;
	struct doublearray *t2_36=*T++;
	struct doublearray *t2_37=*T++;
	struct doublearray *t2_40=*T++;
	struct doublearray *t2_1=*T++;
	struct doublearray *t2_4=*T++;
	struct doublearray *t2_9=*T++;
	struct doublearray *t2_10=*T++;
	struct doublearray *t2_12=*T++;
	struct doublearray *t2_13=*T++;
	struct doublearray *t3_0=*T++;
	struct doublearray *t3_2=*T++;
	struct doublearray *t3_5=*T++;
	struct doublearray *t3_18=*T++;
	struct doublearray *t3_24=*T++;
	struct doublearray *t1_2=*T++;
	struct doublearray *t1_5=*T++;
	struct doublearray *t1_6=*T++;
	struct doublearray *t1_7=*T++;
	struct doublearray *t1_8=*T++;
	struct doublearray *t2_11=*T++;
	struct doublearray *t2_14=*T++;
	struct doublearray *t2_15=*T++;
	struct doublearray *t2_16=*T++;
	struct doublearray *t2_17=*T++;
	struct doublearray *t2_18=*T++;
	struct doublearray *t2_19=*T++;
	struct doublearray *t2_2=*T++;
	struct doublearray *t2_20=*T++;
	struct doublearray *t2_21=*T++;
	struct doublearray *t2_22=*T++;
	struct doublearray *t2_23=*T++;
	struct doublearray *t2_24=*T++;
	struct doublearray *t2_25=*T++;
	struct doublearray *t2_26=*T++;
	struct doublearray *t2_38=*T++;
	struct doublearray *t2_41=*T++;
	struct doublearray *t2_44=*T++;
	struct doublearray *t2_45=*T++;
	struct doublearray *t2_46=*T++;
	struct doublearray *t2_47=*T++;
	struct doublearray *t2_48=*T++;
	struct doublearray *t2_49=*T++;
	struct doublearray *t2_5=*T++;
	struct doublearray *t2_50=*T++;
	struct doublearray *t2_51=*T++;
	struct doublearray *t2_52=*T++;
	struct doublearray *t2_53=*T++;
	struct doublearray *t2_72=*T++;
	struct doublearray *t2_73=*T++;
	struct doublearray *t2_74=*T++;
	struct doublearray *t2_76=*T++;
	struct doublearray *t2_77=*T++;
	struct doublearray *t2_8=*T++;
	struct doublearray *t2_80=*T++;
	struct doublearray *t3_1=*T++;
	struct doublearray *t3_10=*T++;
	struct doublearray *t3_11=*T++;
	struct doublearray *t3_12=*T++;
	struct doublearray *t3_13=*T++;
	struct doublearray *t3_14=*T++;
	struct doublearray *t3_15=*T++;
	struct doublearray *t3_16=*T++;
	struct doublearray *t3_17=*T++;
	struct doublearray *t3_19=*T++;
	struct doublearray *t3_20=*T++;
	struct doublearray *t3_21=*T++;
	struct doublearray *t3_22=*T++;
	struct doublearray *t3_23=*T++;
	struct doublearray *t3_25=*T++;
	struct doublearray *t3_26=*T++;
	struct doublearray *t3_27=*T++;
	struct doublearray *t3_28=*T++;
	struct doublearray *t3_29=*T++;
	struct doublearray *t3_3=*T++;
	struct doublearray *t3_30=*T++;
	struct doublearray *t3_31=*T++;
	struct doublearray *t3_4=*T++;
	struct doublearray *t3_6=*T++;
	struct doublearray *t3_7=*T++;
	struct doublearray *t3_8=*T++;
	struct doublearray *t3_9=*T++;

	struct doublearray *t2hat_0=*defT++;
	struct doublearray *t2hat_1=*defT++;
	struct doublearray *t2hat_10=*defT++;
	struct doublearray *t2hat_11=*defT++;
	struct doublearray *t2hat_12=*defT++;
	struct doublearray *t2hat_13=*defT++;
	struct doublearray *t2hat_14=*defT++;
	struct doublearray *t2hat_15=*defT++;
	struct doublearray *t2hat_16=*defT++;
	struct doublearray *t2hat_17=*defT++;
	struct doublearray *t2hat_18=*defT++;
	struct doublearray *t2hat_19=*defT++;
	struct doublearray *t2hat_2=*defT++;
	struct doublearray *t2hat_20=*defT++;
	struct doublearray *t2hat_21=*defT++;
	struct doublearray *t2hat_22=*defT++;
	struct doublearray *t2hat_23=*defT++;
	struct doublearray *t2hat_3=*defT++;
	struct doublearray *t2hat_4=*defT++;
	struct doublearray *t2hat_5=*defT++;
	struct doublearray *t2hat_6=*defT++;
	struct doublearray *t2hat_7=*defT++;
	struct doublearray *t2hat_8=*defT++;
	struct doublearray *t2hat_9=*defT++;

	double *bra1_0__ket0_0=*allbras++;
	double *bra1_1__ket0_0=*allbras++;
	double *bra1_3__ket0_0=*allbras++;
	double *bra1_4__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;
	double *bra2_36__ket0_0=*allbras++;
	double *bra2_37__ket0_0=*allbras++;
	double *bra2_40__ket0_0=*allbras++;
	double *bra2_1__ket0_0=*allbras++;
	double *bra2_4__ket0_0=*allbras++;
	double *bra2_9__ket0_0=*allbras++;
	double *bra2_10__ket0_0=*allbras++;
	double *bra2_12__ket0_0=*allbras++;
	double *bra2_13__ket0_0=*allbras++;
	double *bra3_0__ket0_0=*allbras++;
	double *bra3_2__ket0_0=*allbras++;
	double *bra3_5__ket0_0=*allbras++;
	double *bra3_18__ket0_0=*allbras++;
	double *bra3_24__ket0_0=*allbras++;


	//x31345
	leftlookupandpush(15988,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(gauhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x31346
	leftlookupandpush(15989,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(gauhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x31360
	leftlookupandpush(15881,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5316),retrieveres(5317),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x31363
	leftlookupandpush(15993,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhcu,retrieveres(5902),retrieveres(5903)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x31364
	leftlookupandpush(11851,t3_19,transarray[23],redarray[3],2,0);
	pushrhs(ghupw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,-1.0,0);
	//x31365
	leftlookupandpush(10439,t3_18,transarray[23],redarray[3],2,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,-1.0,0);
	//x31376
	pushlhs(t1_2,0,0,0);
	pushrhs(ghpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31377
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcu,retrieveres(4487)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31378
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcp,retrieveres(4502),retrieveres(4503),retrieveres(5681)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31385
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4500),retrieveres(4501),retrieveres(5682)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31392
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5393),retrieveres(5394),retrieveres(5922),ghhch},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31393
	leftlookupandpush(15937,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x31398
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5391),retrieveres(5392),retrieveres(5923)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[67]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31408
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5389),retrieveres(5390),retrieveres(5924),gchch},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x31415
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4168),retrieveres(4169),retrieveres(4170),ghuhp,retrieveres(4171),retrieveres(4175)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x31418
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(5925)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[67]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x31453
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxhcc},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2)},3),permarray[19],(size_t []) {s,s,c,c},redarray[5],4,1.0,0);
	//x31454
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gachcc},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2)},3),permarray[19],(size_t []) {s,s,c,c},redarray[5],4,1.0,0);
	//x31456
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5867),gauhcu,retrieveres(5868)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),permarray[2],(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x31458
	leftlookupandpush(15990,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gauhww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,0.5,0);
	//x31460
	leftlookupandpush(15991,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gauhuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x31461
	leftlookupandpush(15992,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gauhuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,0.5,0);
	//x31462
	leftlookupandpush(10323,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gauhpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x31463
	leftlookupandpush(16002,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gauhpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x31481
	pushlhs(arraytranspose(t3_18,transarray[121],redarray[1]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,-1.0,0);
	//x31486
	leftlookupandpush(16022,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gauhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,u,s,s},5),permarray[0],(size_t []) {c,c,s,u,s,s},redarray[1],6,-1.0,0);
	//x31487
	leftlookupandpush(16023,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,u,s,s},5),permarray[0],(size_t []) {c,c,s,u,s,s},redarray[1],6,-1.0,0);
	//x31490
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw,gxhwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31491
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcu,gxhuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31492
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcp,gxhpc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31493
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw,gchwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31494
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu,gchuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31495
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcp,gchpc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31496
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31497
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31498
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x31502
	pushlhs(t2_53,0,0,0);
	pushrhs(ghxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31503
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gahxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x31504
	pushlhs(t2_50,0,0,0);
	pushrhs(ghxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31505
	pushlhs(t2_52,0,0,0);
	pushrhs(ghxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31506
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gahxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31507
	pushlhs(t2_49,0,0,0);
	pushrhs(ghxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31508
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gahxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x31509
	leftlookupandpush(15697,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31510
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gahcww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x31511
	pushlhs(t2_41,0,0,0);
	pushrhs(ghcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31512
	leftlookupandpush(15700,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31513
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gahcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31514
	leftlookupandpush(15702,t2_40,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31515
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x31548
	pushlhs(t1_1,0,0,0);
	pushrhs(ghxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31567
	leftlookupandpush(16019,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gahcww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,0.5,0);
	//x31568
	leftlookupandpush(16020,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gahcuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,1.0,0);
	//x31569
	leftlookupandpush(16021,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gahcuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,0.5,0);
	//x34143
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuwu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),w},5),permarray[13],(size_t []) {s,s,s,u,u,w},redarray[6],6,-1.0,0);
	//x34144
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),u},5),permarray[13],(size_t []) {s,s,s,u,u,u},redarray[6],6,-1.0,0);
	//x34145
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),u},5),permarray[13],(size_t []) {s,s,s,u,u,u},redarray[6],6,-1.0,0);
	//x34148
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,s,u,u,s},redarray[6],6,-1.0,0);
	//x34150
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,s,u,u,s},redarray[6],6,-1.0,0);
	//x34181
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x34182
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x34195
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6008),retrieveres(6009)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[47]},redarray[6],2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,c,u,u,s},redarray[6],6,1.0,0);
	//x34206
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5316),retrieveres(5317),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34207
	leftlookupandpush(15933,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x34210
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6015)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x34212
	pushlhs(t1_2,0,0,0);
	pushrhs(guppw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x34216
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4126),retrieveres(4127),gcuhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34217
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4168),retrieveres(4169),ghuhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34222
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4171)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x34241
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuwu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),w},3),permarray[12],(size_t []) {s,u,u,w},redarray[2],4,-1.0,0);
	//x34244
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34247
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5324),retrieveres(5325),ghuuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34248
	leftlookupandpush(13444,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34249
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1407),retrieveres(6042)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x34253
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),u},3),permarray[12],(size_t []) {s,u,u,u},redarray[2],4,-1.0,0);
	//x34254
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),u},3),permarray[12],(size_t []) {s,u,u,u},redarray[2],4,-1.0,0);
	//x34257
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4455),retrieveres(4456),retrieveres(6044)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34261
	leftlookupandpush(16072,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34262
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4454),retrieveres(6045)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34265
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(4436),retrieveres(5157),ghphp,retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(5158)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x34268
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[12],(size_t []) {s,u,u,s},redarray[2],4,-1.0,0);
	//x34269
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[12],(size_t []) {s,u,u,s},redarray[2],4,-1.0,0);
	//x34278
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5538),retrieveres(5539),retrieveres(4757)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x34296
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4455),retrieveres(4456),retrieveres(6044)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x34308
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4454),retrieveres(5685),retrieveres(6045)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34310
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4526),retrieveres(4527),gcpcp,retrieveres(4497),retrieveres(4498),retrieveres(4534)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x34313
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[12],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x34314
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[12],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x34339
	pushlhs(arraytranspose(t3_2,transarray[120],redarray[3]),1,1,0);
	pushrhs(ghhpp,2,0,0);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[12],(size_t []) {c,u,u,s},redarray[2],4,-1.0,0);
	//x34348
	pushlhs(t2_40,2,0,1);
	pushrhs(gccuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x34349
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x34360
	leftlookupandpush(14033,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34361
	leftlookupandpush(14034,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,0.5,0);
	//x34362
	pushlhs(t2_76,2,0,1);
	pushrhs(gxxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34363
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x34364
	leftlookupandpush(14037,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34365
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34366
	leftlookupandpush(14039,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x34367
	leftlookupandpush(14040,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34368
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34369
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34370
	leftlookupandpush(14043,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34371
	leftlookupandpush(14044,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,0.5,0);
	//x34372
	pushlhs(t2_40,2,0,1);
	pushrhs(gccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x34373
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x34387
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwp,gxuwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34388
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauxup,gxuup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34389
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x34390
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwp,gcuwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34391
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup,gcuup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34392
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x34393
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwp,ghuwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34394
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,ghuup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34395
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x34397
	leftlookupandpush(16091,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34398
	leftlookupandpush(16092,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x34399
	pushlhs(t2_76,2,0,1);
	pushrhs(gxxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34400
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x34402
	leftlookupandpush(16095,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34403
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34404
	leftlookupandpush(16097,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x34405
	leftlookupandpush(16098,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34406
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34407
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34408
	leftlookupandpush(16101,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34409
	leftlookupandpush(16102,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x34410
	pushlhs(t2_40,2,0,1);
	pushrhs(gccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34411
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x34415
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x34419
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x34433
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6084),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x34435
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(3998),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x34437
	pushlhs(t2_1,2,0,0);
	pushrhs(gauxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,c},6),NULL,(size_t []) {s,s,s,u,x,c},NULL,6,-1.0,0);
	//x34438
	pushlhs(t3_2,3,0,0);
	pushrhs(gauxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,0.5,0);
	//x34439
	pushlhs(t3_0,3,0,0);
	pushrhs(gauxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,1.0,0);
	//x34451
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34452
	pushlhs(t2_1,1,0,0);
	pushrhs(gpxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34474
	leftlookupandpush(13378,t3_2,transarray[31],NULL,2,0);
	pushrhs(gaxcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,0.5,0);
	//x34475
	leftlookupandpush(13379,t3_5,transarray[111],NULL,2,0);
	pushrhs(gxcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34476
	leftlookupandpush(13382,t3_0,transarray[31],NULL,2,0);
	pushrhs(gaxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34477
	leftlookupandpush(13383,t3_0,transarray[111],NULL,2,0);
	pushrhs(gxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34485
	pushlhs(t2_1,2,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x34486
	leftlookupandpush(11438,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x34487
	leftlookupandpush(11436,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x34493
	leftlookupandpush(16142,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x34494
	leftlookupandpush(16143,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x34499
	pushlhs(t2_1,2,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x34500
	leftlookupandpush(16144,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x34501
	leftlookupandpush(16145,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x34507
	leftlookupandpush(16147,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x34508
	leftlookupandpush(16148,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x34520
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5549),retrieveres(5550),retrieveres(5551)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x34523
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(3998),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x34554
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,-0.5,0);
	//x34555
	pushlhs(t3_2,3,0,0);
	pushrhs(gaxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,0.25,0);
	//x34556
	pushlhs(t3_0,3,0,0);
	pushrhs(gaxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,0.5,0);
	//x34558
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6110),retrieveres(6111)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x34566
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4017),retrieveres(4018),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x34568
	pushlhs(t2_2,2,0,0);
	pushrhs(gauccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x34570
	pushlhs(t2_1,2,0,0);
	pushrhs(gauccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x34573
	pushlhs(t3_4,3,0,0);
	pushrhs(gaucww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,0.5,0);
	//x34575
	pushlhs(t3_3,3,0,0);
	pushrhs(gaucuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x34576
	pushlhs(t3_2,3,0,0);
	pushrhs(gaucuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,0.5,0);
	//x34579
	pushlhs(t3_1,3,0,0);
	pushrhs(gaucpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x34582
	pushlhs(t3_0,3,0,0);
	pushrhs(gaucpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x34626
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34627
	pushlhs(t2_5,1,0,0);
	pushrhs(gpcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34633
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34634
	pushlhs(t2_2,1,0,0);
	pushrhs(gpcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34639
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34640
	pushlhs(t2_1,1,0,0);
	pushrhs(gpcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34655
	leftlookupandpush(13359,t3_13,transarray[31],NULL,2,0);
	pushrhs(gacxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x34656
	leftlookupandpush(13360,t3_17,transarray[111],NULL,2,0);
	pushrhs(gcxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34657
	leftlookupandpush(13361,t3_12,transarray[31],NULL,2,0);
	pushrhs(gacxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34658
	leftlookupandpush(13362,t3_15,transarray[111],NULL,2,0);
	pushrhs(gcxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34659
	leftlookupandpush(13363,t3_16,transarray[111],NULL,2,0);
	pushrhs(gcxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34660
	leftlookupandpush(13364,t3_11,transarray[31],NULL,2,0);
	pushrhs(gacxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x34661
	leftlookupandpush(13365,t3_14,transarray[111],NULL,2,0);
	pushrhs(gcxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34662
	leftlookupandpush(13366,t3_10,transarray[31],NULL,2,0);
	pushrhs(gacxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34663
	leftlookupandpush(13367,t3_10,transarray[111],NULL,2,0);
	pushrhs(gcxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34664
	leftlookupandpush(13368,t3_9,transarray[31],NULL,2,0);
	pushrhs(gacxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34665
	leftlookupandpush(13369,t3_9,transarray[111],NULL,2,0);
	pushrhs(gcxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34675
	leftlookupandpush(13373,t3_4,transarray[31],NULL,2,0);
	pushrhs(gaccww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x34676
	leftlookupandpush(13374,t3_8,transarray[111],NULL,2,0);
	pushrhs(gccww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34677
	leftlookupandpush(13375,t3_3,transarray[31],NULL,2,0);
	pushrhs(gaccuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34678
	leftlookupandpush(13376,t3_6,transarray[111],NULL,2,0);
	pushrhs(gccuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34679
	leftlookupandpush(13377,t3_7,transarray[111],NULL,2,0);
	pushrhs(gccwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34680
	leftlookupandpush(16137,t3_2,transarray[31],NULL,2,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x34681
	leftlookupandpush(16138,t3_5,transarray[111],NULL,2,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34682
	leftlookupandpush(13380,t3_1,transarray[31],NULL,2,0);
	pushrhs(gaccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34683
	leftlookupandpush(13381,t3_1,transarray[111],NULL,2,0);
	pushrhs(gccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34684
	leftlookupandpush(16139,t3_0,transarray[31],NULL,2,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34685
	leftlookupandpush(16140,t3_0,transarray[111],NULL,2,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34698
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4460),retrieveres(4461),guchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x34699
	pushlhs(t2_0,1,0,0);
	pushrhs(gcupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x34701
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(4972),2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x34705
	pushlhs(t2_1,2,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x34707
	leftlookupandpush(16149,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x34708
	leftlookupandpush(16150,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x34713
	leftlookupandpush(16197,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x34714
	leftlookupandpush(16198,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x34720
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x34721
	pushlhs(t2_1,2,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x34723
	leftlookupandpush(11420,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x34724
	leftlookupandpush(11418,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34725
	leftlookupandpush(11426,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34726
	leftlookupandpush(11424,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34727
	leftlookupandpush(11367,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34728
	leftlookupandpush(11432,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x34729
	leftlookupandpush(11430,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34730
	leftlookupandpush(16199,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34731
	leftlookupandpush(16200,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34739
	leftlookupandpush(16203,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x34740
	leftlookupandpush(16204,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34741
	leftlookupandpush(16205,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34742
	leftlookupandpush(16206,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34743
	leftlookupandpush(16207,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34744
	leftlookupandpush(16208,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x34745
	leftlookupandpush(16209,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34746
	leftlookupandpush(16210,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34747
	leftlookupandpush(16211,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x34777
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(6216),2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x34779
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5568),retrieveres(5569),retrieveres(5011),retrieveres(5012),retrieveres(5570),gccch},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x34785
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4017),retrieveres(4018),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x34797
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1412),2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x34847
	leftlookupandpush(15241,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x34849
	leftlookupandpush(15243,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x34851
	leftlookupandpush(15245,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x34853
	leftlookupandpush(15247,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x34866
	pushlhs(t2_2,2,0,0);
	pushrhs(gacccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,-0.5,0);
	//x34867
	pushlhs(t2_1,2,0,0);
	pushrhs(gacccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,-0.5,0);
	//x34868
	pushlhs(t3_4,3,0,0);
	pushrhs(gaccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,0.25,0);
	//x34869
	pushlhs(t3_3,3,0,0);
	pushrhs(gaccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,0.5,0);
	//x34870
	pushlhs(t3_2,3,0,0);
	pushrhs(gaccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,0.25,0);
	//x34871
	pushlhs(t3_1,3,0,0);
	pushrhs(gaccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,0.5,0);
	//x34872
	pushlhs(t3_0,3,0,0);
	pushrhs(gaccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,0.5,0);
	//x34882
	leftlookupandpush(8131,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4403),retrieveres(4404),retrieveres(5577),ghphu,retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(5578)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x34926
	leftlookupandpush(15415,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5581),retrieveres(5582),retrieveres(5219),retrieveres(5220),retrieveres(5583),gachhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x34970
	pushlhs(t2_0,1,0,0);
	pushrhs(ghupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34976
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5380),retrieveres(5381),retrieveres(5590),retrieveres(5382),retrieveres(5383),retrieveres(5384),retrieveres(5591),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x34994
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(5389),retrieveres(5390),retrieveres(5422),gchch},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x35030
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4183),retrieveres(4184),gauhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x35042
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1365),retrieveres(1474)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x39034
	leftlookupandpush(15997,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcucw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x39037
	leftlookupandpush(15996,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxucu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x39038
	leftlookupandpush(16243,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcucu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x39047
	leftlookupandpush(16003,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4044),retrieveres(4045)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x39051
	leftlookupandpush(16244,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxucp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x39057
	leftlookupandpush(15959,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x39058
	leftlookupandpush(15960,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39059
	leftlookupandpush(15961,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x39060
	leftlookupandpush(15962,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39065
	leftlookupandpush(15413,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6342),retrieveres(6343),gcpcp,retrieveres(6344),retrieveres(6345),retrieveres(6346)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x39066
	leftlookupandpush(16245,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcucp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x39067
	leftlookupandpush(8105,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4128),retrieveres(4129),gacphp,retrieveres(4130),retrieveres(4131),retrieveres(4132),retrieveres(4133)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39068
	leftlookupandpush(8044,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4134),retrieveres(4135),gacuhp,retrieveres(5972)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39072
	leftlookupandpush(15963,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x39073
	leftlookupandpush(15964,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39074
	leftlookupandpush(15965,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x39075
	leftlookupandpush(15966,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39085
	leftlookupandpush(15967,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x39087
	leftlookupandpush(15968,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x39097
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4044),retrieveres(4045)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x39114
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6410),retrieveres(6411),retrieveres(6412),retrieveres(1421),retrieveres(6413)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[39],transarray[39],transarray[48],transarray[37]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x39115
	leftlookupandpush(11572,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x39116
	leftlookupandpush(16264,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x39117
	leftlookupandpush(11574,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x39118
	leftlookupandpush(16266,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x39128
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x39132
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x39136
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6436),retrieveres(1422),ghpcu,retrieveres(6437),retrieveres(6438)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x39140
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x39141
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x39146
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x39148
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcp,retrieveres(6344)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x39150
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6446),retrieveres(6447),ghpcp,retrieveres(6448),retrieveres(6449)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x39152
	leftlookupandpush(16253,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,c},6),NULL,(size_t []) {s,s,s,u,w,c},NULL,6,-1.0,0);
	//x39154
	leftlookupandpush(16247,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,c},6),NULL,(size_t []) {s,s,s,u,u,c},NULL,6,-1.0,0);
	//x39155
	leftlookupandpush(16276,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,c},6),NULL,(size_t []) {s,s,s,u,u,c},NULL,6,-1.0,0);
	//x39158
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1537),retrieveres(5522),retrieveres(5523),retrieveres(5524),retrieveres(5525),retrieveres(5526),retrieveres(5527),retrieveres(5528)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[123],transarray[29],transarray[12],transarray[45],transarray[98],transarray[33],transarray[33]},NULL,8),4,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x39161
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4420),retrieveres(4421),retrieveres(4494),retrieveres(4495),retrieveres(5533),retrieveres(5534),retrieveres(5535)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39180
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4428),retrieveres(4429),retrieveres(4458),gcphp,retrieveres(4430),retrieveres(4431),retrieveres(1370),retrieveres(4459)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39182
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4460),retrieveres(4461),retrieveres(6456),gcuph,retrieveres(4972)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39187
	leftlookupandpush(8190,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4526),retrieveres(4527),gcpcp,retrieveres(4497),retrieveres(4498),retrieveres(4534)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x39197
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5260),retrieveres(5261),retrieveres(5262),retrieveres(5263),retrieveres(1536),retrieveres(5264)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[47],transarray[40],transarray[39],transarray[74],transarray[39]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x39241
	leftlookupandpush(15865,t3_18,transarray[109],NULL,2,0);
	pushrhs(gaccuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,0.5,0);
	//x39242
	leftlookupandpush(15866,t3_24,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39253
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x39254
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcwh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x39255
	leftlookupandpush(15878,t3_0,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39256
	leftlookupandpush(15877,t3_0,transarray[109],NULL,2,0);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39261
	leftlookupandpush(16278,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,w},6),NULL,(size_t []) {s,s,s,u,w,w},NULL,6,-1.0,0);
	//x39277
	leftlookupandpush(15851,t3_23,transarray[109],NULL,2,0);
	pushrhs(gaxxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x39278
	leftlookupandpush(15852,t3_31,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39279
	leftlookupandpush(15853,t3_22,transarray[109],NULL,2,0);
	pushrhs(gaxxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x39280
	leftlookupandpush(15854,t3_30,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39296
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39297
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxuh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39298
	leftlookupandpush(15857,t3_21,transarray[109],NULL,2,0);
	pushrhs(gacxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39299
	leftlookupandpush(15858,t3_27,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39300
	leftlookupandpush(15859,t3_29,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39301
	leftlookupandpush(15860,t3_20,transarray[109],NULL,2,0);
	pushrhs(gacxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39302
	leftlookupandpush(15861,t3_26,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39303
	leftlookupandpush(15862,t3_28,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39305
	leftlookupandpush(15863,t3_19,transarray[109],NULL,2,0);
	pushrhs(gaccwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x39306
	leftlookupandpush(15864,t3_25,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39307
	leftlookupandpush(16285,t3_18,transarray[109],NULL,2,0);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x39308
	leftlookupandpush(16286,t3_24,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39321
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39322
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxuh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39323
	leftlookupandpush(15870,t3_10,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39324
	leftlookupandpush(15869,t3_10,transarray[109],NULL,2,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39325
	leftlookupandpush(15872,t3_9,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39326
	leftlookupandpush(15871,t3_9,transarray[109],NULL,2,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39331
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39332
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcuh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39333
	leftlookupandpush(15876,t3_1,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39334
	leftlookupandpush(15875,t3_1,transarray[109],NULL,2,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39335
	leftlookupandpush(16289,t3_0,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39336
	leftlookupandpush(16290,t3_0,transarray[109],NULL,2,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39348
	leftlookupandpush(16277,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,-1.0,0);
	//x39349
	leftlookupandpush(16291,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,-1.0,0);
	//x39440
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),retrieveres(4588),gacpcp,retrieveres(4589),retrieveres(4595),retrieveres(4601)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x39499
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1549),retrieveres(6521)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[6]},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39503
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6530)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x39513
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5538),retrieveres(5539),retrieveres(4757)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x39514
	leftlookupandpush(15899,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5540),retrieveres(5541),retrieveres(4758)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x39526
	leftlookupandpush(11948,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5552),retrieveres(5553),retrieveres(4764)},(double []) {-2.0,-2.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,x},6),NULL,(size_t []) {c,s,s,c,s,x},NULL,6,1.0,0);
	//x39531
	leftlookupandpush(16321,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x39546
	leftlookupandpush(16267,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhhu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x39547
	leftlookupandpush(16329,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x39558
	pushlhs(t1_1,0,0,0);
	pushrhs(gxucu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,1.0,0);
	//x39559
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5536),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x39568
	leftlookupandpush(16328,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,-1.0,0);
	//x39569
	leftlookupandpush(16258,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x39570
	leftlookupandpush(16259,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x39571
	leftlookupandpush(16261,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x39580
	leftlookupandpush(16334,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x39581
	leftlookupandpush(16335,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x39582
	leftlookupandpush(16336,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x39590
	leftlookupandpush(16333,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,-1.0,0);
	//x39591
	leftlookupandpush(16337,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x39592
	leftlookupandpush(16338,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x39593
	leftlookupandpush(16339,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x39602
	leftlookupandpush(16341,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39603
	leftlookupandpush(16342,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x39604
	leftlookupandpush(16343,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39607
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4757)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x39613
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x39616
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5544),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,-1.0,0);
	//x39622
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,-1.0,0);
	//x39625
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccu,gacxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x39626
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccp,gacxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x39627
	pushlhs(t2_40,0,0,0);
	pushrhs(gxcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x39628
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gaxcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x39629
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcu,gahxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x39630
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcp,gahxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x39631
	pushlhs(t1_4,0,0,0);
	pushrhs(guxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x39632
	pushlhs(t1_4,0,0,0);
	pushrhs(guxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x39635
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x39652
	leftlookupandpush(15448,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x39653
	leftlookupandpush(15450,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x39660
	leftlookupandpush(16360,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39661
	leftlookupandpush(16361,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39680
	pushlhs(t3_24,4,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,-1.0,0);
	//x39681
	pushlhs(t3_24,4,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,0.5,0);
	//x39682
	pushlhs(t3_24,4,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-1.0,0);
	//x39683
	pushlhs(t3_24,4,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-0.5,0);
	//x39686
	pushlhs(t2_40,1,0,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x39688
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6584),retrieveres(1427),retrieveres(6585),retrieveres(6586)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6]},NULL,4),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39693
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6602),retrieveres(6603),retrieveres(6604)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[53],transarray[53]},NULL,3),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39706
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5558),retrieveres(5559),gcpcu,retrieveres(4482),retrieveres(4483)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x39707
	leftlookupandpush(16246,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5560),retrieveres(5561),gapccu,retrieveres(4898),retrieveres(4899)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x39715
	leftlookupandpush(16320,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxccc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x39724
	leftlookupandpush(16340,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcccc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x39727
	leftlookupandpush(16255,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5571),retrieveres(5572),retrieveres(4919),retrieveres(4920),retrieveres(5573),gacchc},(double []) {-2.0,-2.0,1.0,1.0,-2.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),NULL,(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x39742
	leftlookupandpush(16265,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachhw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x39743
	leftlookupandpush(16376,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x39748
	leftlookupandpush(16330,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachhu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x39749
	leftlookupandpush(16378,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x39752
	pushlhs(t1_2,0,0,0);
	pushrhs(gpccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x39761
	pushlhs(t1_2,0,0,0);
	pushrhs(gcpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x39763
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6342),retrieveres(6343),gcpcp,retrieveres(6344),retrieveres(6345),retrieveres(6346)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x39768
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6648),retrieveres(6649),retrieveres(6650),retrieveres(6651),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[82],transarray[82],transarray[11]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x39770
	pushlhs(t1_2,0,0,0);
	pushrhs(gcucw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x39771
	pushlhs(t1_1,0,0,0);
	pushrhs(gcucu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x39774
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4417),retrieveres(4418),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x39787
	leftlookupandpush(16374,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,-1.0,0);
	//x39788
	leftlookupandpush(16344,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x39789
	leftlookupandpush(16345,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x39790
	leftlookupandpush(16346,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x39799
	leftlookupandpush(16388,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x39800
	leftlookupandpush(16389,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x39801
	leftlookupandpush(16390,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x39809
	leftlookupandpush(16373,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxccu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-1.0,0);
	//x39811
	leftlookupandpush(16248,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39812
	leftlookupandpush(16249,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39813
	leftlookupandpush(16250,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39814
	leftlookupandpush(16251,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39815
	leftlookupandpush(16387,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacccu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-1.0,0);
	//x39816
	leftlookupandpush(16256,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39817
	leftlookupandpush(16257,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39818
	leftlookupandpush(16391,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39819
	leftlookupandpush(16392,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39822
	leftlookupandpush(16260,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39823
	leftlookupandpush(16393,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39833
	leftlookupandpush(16395,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39834
	leftlookupandpush(16396,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39835
	leftlookupandpush(16397,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39836
	leftlookupandpush(16398,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39838
	leftlookupandpush(16400,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39839
	leftlookupandpush(16401,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39840
	leftlookupandpush(16402,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39841
	leftlookupandpush(16403,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39844
	leftlookupandpush(16404,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39845
	leftlookupandpush(16405,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39849
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5558),gcpcu,retrieveres(4482),retrieveres(4483)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x39851
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x39852
	pushlhs(t2_41,1,0,0);
	pushrhs(gpcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x39858
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x39859
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x39864
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5562),gpccu,retrieveres(4484),retrieveres(5564)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x39866
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x39867
	pushlhs(t2_41,1,0,0);
	pushrhs(gcpuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x39873
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x39874
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x39878
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcw,gaxccw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39879
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcu,gaxccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39880
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcp,gaxccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39881
	pushlhs(t2_53,0,0,0);
	pushrhs(gcxww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39882
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gacxww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x39883
	pushlhs(t2_50,0,0,0);
	pushrhs(gcxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39884
	pushlhs(t2_52,0,0,0);
	pushrhs(gcxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39885
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gacxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39886
	pushlhs(t2_49,0,0,0);
	pushrhs(gcxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39887
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gacxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x39888
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccw,gacccw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39889
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu,gacccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39890
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccp,gacccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39891
	pushlhs(t2_44,0,0,0);
	pushrhs(gccww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39892
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaccww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x39893
	leftlookupandpush(16046,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39894
	pushlhs(t2_41,0,0,0);
	pushrhs(gccuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39895
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaccuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39896
	pushlhs(t2_40,0,0,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x39897
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x39898
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcw,gahccw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39899
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcu,gahccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39900
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcp,gahccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39901
	pushlhs(t1_4,0,0,0);
	pushrhs(gucwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x39902
	pushlhs(t1_5,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x39903
	pushlhs(t1_4,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x39906
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x39907
	pushlhs(t1_3,0,0,1);
	pushrhs(gacccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x39943
	leftlookupandpush(16362,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x39944
	leftlookupandpush(16363,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x39952
	leftlookupandpush(15444,t3_29,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39953
	leftlookupandpush(15445,t3_28,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39955
	leftlookupandpush(15447,t3_25,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39956
	leftlookupandpush(16454,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39958
	leftlookupandpush(15449,t3_1,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39959
	leftlookupandpush(16455,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x40001
	pushlhs(t3_24,4,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,w},8),NULL,(size_t []) {c,s,c,s,s,x,c,w},NULL,8,-1.0,0);
	//x40002
	pushlhs(t3_24,4,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,-1.0,0);
	//x40003
	pushlhs(t3_24,4,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,1.0,0);
	//x40004
	pushlhs(t3_24,4,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,u},8),NULL,(size_t []) {c,s,c,s,s,x,c,u},NULL,8,-1.0,0);
	//x40005
	pushlhs(t3_24,4,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x40006
	pushlhs(t3_24,4,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x40009
	pushlhs(t2_40,1,0,0);
	pushrhs(gcxuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x40012
	pushlhs(t2_40,1,0,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x40013
	pushlhs(t3_24,4,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,-1.0,0);
	//x40014
	pushlhs(t3_24,4,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,0.5,0);
	//x40015
	pushlhs(t3_25,4,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-1.0,0);
	//x40016
	pushlhs(t3_24,4,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-1.0,0);
	//x40017
	pushlhs(t3_25,4,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-0.5,0);
	//x40018
	pushlhs(t3_24,4,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-0.5,0);
	//x40021
	pushlhs(t1_5,0,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x40023
	pushlhs(t2_44,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x40024
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x40025
	pushlhs(t2_41,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x40026
	pushlhs(t2_40,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x40039
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4403),retrieveres(4404),ghphu,retrieveres(4405),retrieveres(4406)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40046
	pushlhs(arraytranspose(t2_36,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(4436),retrieveres(5157),ghphp,retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(5158)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40050
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4485),retrieveres(4486),ghpcu,retrieveres(4487),retrieveres(4488)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x40051
	leftlookupandpush(16372,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5837),retrieveres(5838),gaphcu,retrieveres(5167),retrieveres(5168)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x40053
	leftlookupandpush(15720,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1385),retrieveres(1386),gaphcp,retrieveres(5178),retrieveres(5184)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x40061
	leftlookupandpush(16394,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x40070
	leftlookupandpush(16399,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x40073
	leftlookupandpush(16375,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5581),retrieveres(5582),retrieveres(5219),retrieveres(5220),retrieveres(5583),gachhc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x40092
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5267),retrieveres(5268),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x40095
	leftlookupandpush(16484,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5867),retrieveres(5868),gauhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x40096
	pushlhs(t3_25,3,0,0);
	pushrhs(gauhpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x40097
	pushlhs(t3_24,3,0,0);
	pushrhs(gauhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x40115
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6848),retrieveres(6849),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x40118
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5324),retrieveres(5325),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40121
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),guhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x40122
	leftlookupandpush(11854,t3_25,transarray[23],NULL,3,0);
	pushrhs(ghupw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,-1.0,0);
	//x40123
	leftlookupandpush(10440,t3_24,transarray[23],NULL,3,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,-1.0,0);
	//x40138
	pushlhs(t1_2,0,0,0);
	pushrhs(gphcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x40142
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4403),retrieveres(4404),ghphu,retrieveres(4405),retrieveres(4406)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x40143
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(4436),retrieveres(5157),ghphp,retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(5158)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x40148
	pushlhs(t1_2,0,0,0);
	pushrhs(ghpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x40149
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcu,retrieveres(6437)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x40150
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6446),retrieveres(6447),ghpcp,retrieveres(6448),retrieveres(6449),retrieveres(6900)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x40155
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6903),retrieveres(6904),gchhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x40156
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6905),retrieveres(6906),retrieveres(6907),retrieveres(6908),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[82],transarray[82],transarray[11]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x40157
	pushlhs(t1_2,0,0,0);
	pushrhs(ghucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x40158
	pushlhs(t1_1,0,0,0);
	pushrhs(ghucu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x40161
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5324),retrieveres(5325),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x40166
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6903),retrieveres(6904),retrieveres(6911),retrieveres(6912),retrieveres(6913),gchhc},(double []) {-1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[81],transarray[82],transarray[82],transarray[11]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x40170
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6436),retrieveres(1422),ghpcu,retrieveres(6437),retrieveres(6438)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x40173
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4490),gphcu,retrieveres(4492),retrieveres(4493)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x40176
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x40177
	pushlhs(t2_41,1,0,0);
	pushrhs(ghpuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x40183
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x40184
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x40187
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6848),retrieveres(6849),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x40188
	pushlhs(t1_5,0,0,0);
	pushrhs(guhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x40189
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),guhcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x40191
	pushlhs(t2_44,1,0,0);
	pushrhs(ghuww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40193
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40194
	pushlhs(t2_41,1,0,0);
	pushrhs(ghuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40195
	pushlhs(t2_40,1,0,0);
	pushrhs(ghuuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40196
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40197
	pushlhs(t2_38,1,0,0);
	pushrhs(ghupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40198
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40199
	pushlhs(t2_37,1,0,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40227
	leftlookupandpush(15195,t3_24,transarray[118],NULL,2,0);
	pushrhs(ghhpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x40229
	pushlhs(t2_38,2,0,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x40230
	pushlhs(t2_37,2,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x40243
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcw,gaxhcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x40244
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcu,gaxhcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x40245
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcp,gaxhcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x40246
	pushlhs(t2_53,0,0,0);
	pushrhs(ghxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40247
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gahxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x40248
	pushlhs(t2_50,0,0,0);
	pushrhs(ghxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40249
	pushlhs(t2_52,0,0,0);
	pushrhs(ghxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40250
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gahxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40251
	pushlhs(t2_49,0,0,0);
	pushrhs(ghxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40252
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gahxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x40253
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccw,gachcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x40254
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccu,gachcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x40255
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccp,gachcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x40256
	pushlhs(t2_44,0,0,0);
	pushrhs(ghcww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40257
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gahcww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x40258
	leftlookupandpush(16441,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40259
	pushlhs(t2_41,0,0,0);
	pushrhs(ghcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40260
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gahcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40261
	pushlhs(t2_40,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x40262
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x40263
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x40264
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x40265
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x40268
	pushlhs(t1_3,0,0,1);
	pushrhs(gachcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x40275
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x40276
	pushlhs(t1_3,0,0,1);
	pushrhs(gachcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x40286
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x40287
	pushlhs(t1_3,0,0,1);
	pushrhs(gachcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x40304
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4183),retrieveres(4184),gauhhp,retrieveres(1365),retrieveres(1474)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x40363
	pushlhs(t1_1,0,0,0);
	pushrhs(gxhcu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x44413
	pushlhs(t2_1,2,0,0);
	pushrhs(guuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,w},6),NULL,(size_t []) {s,s,s,u,u,w},NULL,6,1.0,0);
	//x44414
	pushlhs(t2_2,2,0,0);
	pushrhs(guuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,1.0,0);
	//x44415
	pushlhs(t2_1,2,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,1.0,0);
	//x44418
	pushlhs(t2_2,2,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44421
	pushlhs(t2_1,2,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44422
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(6973),retrieveres(4044),retrieveres(4045),retrieveres(6974)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x44445
	leftlookupandpush(8043,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4119),retrieveres(4120),retrieveres(4121),gcphp,retrieveres(4122),retrieveres(4123),retrieveres(4124),retrieveres(4125)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x44447
	leftlookupandpush(16566,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4128),retrieveres(4129),gacphp,retrieveres(4130),retrieveres(4131),retrieveres(4132),retrieveres(4133)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x44473
	leftlookupandpush(16326,t2_15,transarray[1],NULL,2,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,-1.0,0);
	//x44475
	leftlookupandpush(16490,t2_12,transarray[1],NULL,2,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,-1.0,0);
	//x44503
	pushlhs(t1_1,0,0,0);
	pushrhs(guuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,1.0,0);
	//x44504
	pushlhs(t1_2,0,0,0);
	pushrhs(gpuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x44512
	pushlhs(t1_2,0,0,0);
	pushrhs(guuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x44513
	pushlhs(t1_1,0,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x44514
	pushlhs(t1_2,0,0,0);
	pushrhs(gpupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x44520
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4119),retrieveres(4120),retrieveres(4121),gcphp,retrieveres(4122),retrieveres(4123),retrieveres(4124),retrieveres(4125)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x44522
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4295),retrieveres(4296),retrieveres(5374),ghphp,retrieveres(4297),retrieveres(4298),retrieveres(5375),retrieveres(5388)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x44525
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x44526
	pushlhs(t2hat_0,2,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x44555
	pushlhs(t1_1,0,0,0);
	pushrhs(guuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x44559
	pushlhs(t1_2,0,0,0);
	pushrhs(gupuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x44561
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(7126),retrieveres(7127),retrieveres(7128),retrieveres(7129)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x44565
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7133),retrieveres(7134),ghuhu,retrieveres(7135)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x44567
	pushlhs(t1_2,0,0,0);
	pushrhs(guuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x44568
	pushlhs(t1_1,0,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x44577
	pushlhs(t1_2,0,0,0);
	pushrhs(guppw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x44578
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(7142)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x44579
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(7143),retrieveres(7144),retrieveres(7145),retrieveres(7146)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x44582
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7147),retrieveres(7148),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x44584
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7149),retrieveres(7150),ghuhp,retrieveres(7151)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x44586
	pushlhs(t1_2,0,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x44587
	pushlhs(t1_1,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x44593
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4460),retrieveres(4461),retrieveres(6456),gcuph,retrieveres(4972)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x44598
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x44599
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxph,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x44612
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5542),retrieveres(5543),retrieveres(5544)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[2],transarray[14]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x44613
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x44616
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5540),retrieveres(5541),retrieveres(4758)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x44620
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x44624
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x44643
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(7142),retrieveres(7182)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44644
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(7143),retrieveres(7144),retrieveres(7145),retrieveres(7183),retrieveres(7146)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44645
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44649
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44655
	pushlhs(t1_5,0,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44656
	pushlhs(t1_4,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44684
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x44685
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxpc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x44699
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x44700
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxpc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x44705
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x44706
	pushlhs(t2_13,1,0,1);
	pushrhs(ghcpc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x44708
	leftlookupandpush(14919,t3_5,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44723
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1385),retrieveres(1386),gahpcp,retrieveres(5178),retrieveres(5184)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x44730
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu,gaucuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x44731
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,gaucpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x44732
	leftlookupandpush(14031,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x44733
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x44734
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu,gauhuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x44735
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,gauhpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x44744
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxuw,gauxwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44745
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxuu,gauxuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44746
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,gauxpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44747
	leftlookupandpush(16114,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44748
	leftlookupandpush(16115,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,0.5,0);
	//x44749
	leftlookupandpush(14021,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44750
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x44751
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuw,gaucwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44752
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu,gaucuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44753
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,gaucpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44754
	leftlookupandpush(16118,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44755
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44756
	leftlookupandpush(16120,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44757
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44758
	leftlookupandpush(16121,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44759
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44760
	leftlookupandpush(16124,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44761
	leftlookupandpush(16125,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,0.5,0);
	//x44762
	leftlookupandpush(16616,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x44763
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x44764
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuw,gauhwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44765
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu,gauhuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44766
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,gauhpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x44792
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,gauxwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44793
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,gauxup},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44794
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44795
	leftlookupandpush(16623,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44796
	leftlookupandpush(16624,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x44797
	leftlookupandpush(16625,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44798
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x44800
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,gaucwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44801
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,gaucup},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44802
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44803
	leftlookupandpush(16630,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44804
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44805
	leftlookupandpush(16632,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44806
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44807
	leftlookupandpush(16634,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44808
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44809
	leftlookupandpush(16636,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44810
	leftlookupandpush(16637,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x44811
	leftlookupandpush(16638,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x44812
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x44814
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,gauhwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44815
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,gauhup},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44816
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44833
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x44853
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(7228),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x44859
	pushlhs(t2_1,2,0,0);
	pushrhs(gxucu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,c},6),NULL,(size_t []) {s,s,s,x,u,c},NULL,6,-1.0,0);
	//x44860
	leftlookupandpush(15748,t3_5,transarray[23],NULL,3,0);
	pushrhs(guxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x44861
	leftlookupandpush(15750,t3_0,transarray[23],NULL,3,0);
	pushrhs(guxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x44863
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(7241),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x44865
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(3997),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x44867
	leftlookupandpush(16568,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(5536),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x44869
	pushlhs(t2_1,2,0,0);
	pushrhs(guxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,c},6),NULL,(size_t []) {s,s,s,u,x,c},NULL,6,-1.0,0);
	//x44870
	leftlookupandpush(16669,t3_5,transarray[23],NULL,3,0);
	pushrhs(gxuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x44871
	leftlookupandpush(16670,t3_0,transarray[23],NULL,3,0);
	pushrhs(gxupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x44885
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x44886
	pushlhs(t2_1,1,0,0);
	pushrhs(gxppu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x44908
	leftlookupandpush(16187,t3_2,transarray[31],NULL,2,0);
	pushrhs(gaxcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-0.5,0);
	//x44909
	leftlookupandpush(16188,t3_5,transarray[111],NULL,2,0);
	pushrhs(gxcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44910
	leftlookupandpush(16192,t3_0,transarray[111],NULL,2,0);
	pushrhs(gxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44911
	leftlookupandpush(16191,t3_0,transarray[31],NULL,2,0);
	pushrhs(gaxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44920
	pushlhs(t2_1,2,0,0);
	pushrhs(gauxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x44924
	leftlookupandpush(16219,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x44925
	leftlookupandpush(16220,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x44931
	leftlookupandpush(16684,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x44932
	leftlookupandpush(16685,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x44937
	leftlookupandpush(10941,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x44939
	pushlhs(t2_1,2,0,0);
	pushrhs(gauxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x44943
	leftlookupandpush(16686,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x44944
	leftlookupandpush(16687,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x44950
	leftlookupandpush(16690,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x44951
	leftlookupandpush(16691,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x44956
	leftlookupandpush(16688,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x44959
	pushlhs(t1_1,0,0,0);
	pushrhs(gxucu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,-1.0,0);
	//x44969
	pushlhs(t1_1,0,0,0);
	pushrhs(gauxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x44991
	pushlhs(t1_4,0,0,0);
	pushrhs(guxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x44997
	pushlhs(t1_4,0,0,0);
	pushrhs(guxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x45007
	pushlhs(t1_4,0,0,0);
	pushrhs(gapxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x45008
	pushlhs(t1_4,0,0,0);
	pushrhs(gxppu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x45023
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,1.0,0);
	//x45024
	leftlookupandpush(16675,t3_5,transarray[23],NULL,3,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x45025
	leftlookupandpush(16676,t3_0,transarray[23],NULL,3,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x45027
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7255),retrieveres(7256)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x45036
	pushlhs(t2_2,2,0,0);
	pushrhs(gcucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,-1.0,0);
	//x45038
	pushlhs(t2_1,2,0,0);
	pushrhs(gcucu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,-1.0,0);
	//x45042
	leftlookupandpush(15745,t3_8,transarray[23],NULL,3,0);
	pushrhs(gucww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,-1.0,0);
	//x45044
	leftlookupandpush(15746,t3_6,transarray[23],NULL,3,0);
	pushrhs(gucuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,-1.0,0);
	//x45045
	leftlookupandpush(15747,t3_7,transarray[23],NULL,3,0);
	pushrhs(gucwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,-1.0,0);
	//x45046
	leftlookupandpush(16702,t3_5,transarray[23],NULL,3,0);
	pushrhs(gucuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,-1.0,0);
	//x45047
	leftlookupandpush(15749,t3_1,transarray[23],NULL,3,0);
	pushrhs(gucpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,-1.0,0);
	//x45049
	leftlookupandpush(16703,t3_0,transarray[23],NULL,3,0);
	pushrhs(gucpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,-1.0,0);
	//x45079
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7307),retrieveres(7308)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x45084
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4015),retrieveres(4016),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x45089
	leftlookupandpush(16569,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4417),retrieveres(4418),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45091
	pushlhs(t2_2,2,0,0);
	pushrhs(guccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x45093
	pushlhs(t2_1,2,0,0);
	pushrhs(guccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x45096
	leftlookupandpush(16707,t3_8,transarray[23],NULL,3,0);
	pushrhs(gcuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,-1.0,0);
	//x45098
	leftlookupandpush(16708,t3_6,transarray[23],NULL,3,0);
	pushrhs(gcuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,-1.0,0);
	//x45099
	leftlookupandpush(16709,t3_7,transarray[23],NULL,3,0);
	pushrhs(gcuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,-1.0,0);
	//x45100
	leftlookupandpush(16710,t3_5,transarray[23],NULL,3,0);
	pushrhs(gcuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,-1.0,0);
	//x45103
	leftlookupandpush(16711,t3_1,transarray[23],NULL,3,0);
	pushrhs(gcupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,-1.0,0);
	//x45106
	leftlookupandpush(16712,t3_0,transarray[23],NULL,3,0);
	pushrhs(gcupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,-1.0,0);
	//x45138
	pushlhs(t1_2,0,0,0);
	pushrhs(gcuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x45140
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7147),retrieveres(7148),gcuhp,retrieveres(7158)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x45153
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45154
	pushlhs(t2_5,1,0,0);
	pushrhs(gcpuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45160
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45161
	pushlhs(t2_2,1,0,0);
	pushrhs(gcppw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45166
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45167
	pushlhs(t2_1,1,0,0);
	pushrhs(gcppu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45182
	leftlookupandpush(16171,t3_13,transarray[31],NULL,2,0);
	pushrhs(gacxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x45183
	leftlookupandpush(16172,t3_17,transarray[111],NULL,2,0);
	pushrhs(gcxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45184
	leftlookupandpush(16173,t3_12,transarray[31],NULL,2,0);
	pushrhs(gacxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45185
	leftlookupandpush(16174,t3_15,transarray[111],NULL,2,0);
	pushrhs(gcxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45186
	leftlookupandpush(16175,t3_16,transarray[111],NULL,2,0);
	pushrhs(gcxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45187
	leftlookupandpush(16176,t3_11,transarray[31],NULL,2,0);
	pushrhs(gacxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x45188
	leftlookupandpush(16177,t3_14,transarray[111],NULL,2,0);
	pushrhs(gcxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45189
	leftlookupandpush(16179,t3_10,transarray[111],NULL,2,0);
	pushrhs(gcxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45190
	leftlookupandpush(16178,t3_10,transarray[31],NULL,2,0);
	pushrhs(gacxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45191
	leftlookupandpush(16181,t3_9,transarray[111],NULL,2,0);
	pushrhs(gcxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45192
	leftlookupandpush(16180,t3_9,transarray[31],NULL,2,0);
	pushrhs(gacxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45202
	leftlookupandpush(16182,t3_4,transarray[31],NULL,2,0);
	pushrhs(gaccww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x45203
	leftlookupandpush(16183,t3_8,transarray[111],NULL,2,0);
	pushrhs(gccww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45204
	leftlookupandpush(16184,t3_3,transarray[31],NULL,2,0);
	pushrhs(gaccuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45205
	leftlookupandpush(16185,t3_6,transarray[111],NULL,2,0);
	pushrhs(gccuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45206
	leftlookupandpush(16186,t3_7,transarray[111],NULL,2,0);
	pushrhs(gccwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45207
	leftlookupandpush(16679,t3_2,transarray[31],NULL,2,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-0.5,0);
	//x45208
	leftlookupandpush(16680,t3_5,transarray[111],NULL,2,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45209
	leftlookupandpush(16190,t3_1,transarray[111],NULL,2,0);
	pushrhs(gccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45210
	leftlookupandpush(16189,t3_1,transarray[31],NULL,2,0);
	pushrhs(gaccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45211
	leftlookupandpush(16681,t3_0,transarray[111],NULL,2,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45212
	leftlookupandpush(16682,t3_0,transarray[31],NULL,2,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45230
	pushlhs(t2_1,2,0,0);
	pushrhs(gaucwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x45234
	leftlookupandpush(16692,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x45235
	leftlookupandpush(16693,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x45241
	leftlookupandpush(16755,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x45242
	leftlookupandpush(16756,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x45247
	leftlookupandpush(16694,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x45250
	pushlhs(t2_2,2,0,0);
	pushrhs(gaucuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45252
	pushlhs(t2_1,2,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45256
	leftlookupandpush(16212,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45257
	leftlookupandpush(16213,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45258
	leftlookupandpush(16214,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45259
	leftlookupandpush(16215,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45260
	leftlookupandpush(16216,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45261
	leftlookupandpush(16217,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45262
	leftlookupandpush(16218,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45263
	leftlookupandpush(16757,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45264
	leftlookupandpush(16758,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45274
	leftlookupandpush(16762,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45275
	leftlookupandpush(16763,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45276
	leftlookupandpush(16764,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45277
	leftlookupandpush(16765,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45278
	leftlookupandpush(16766,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45279
	leftlookupandpush(16767,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45280
	leftlookupandpush(16768,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45281
	leftlookupandpush(16769,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x45282
	leftlookupandpush(16770,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45290
	leftlookupandpush(10938,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45291
	leftlookupandpush(10939,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45292
	leftlookupandpush(11075,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45293
	leftlookupandpush(10940,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45294
	leftlookupandpush(16759,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45298
	pushlhs(t1_2,0,0,0);
	pushrhs(gcucw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x45299
	pushlhs(t1_1,0,0,0);
	pushrhs(gcucu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x45300
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7198),retrieveres(7199),gcucp,retrieveres(7200),retrieveres(7201),retrieveres(7202),retrieveres(7205)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x45331
	pushlhs(t1_2,0,0,0);
	pushrhs(gaucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x45332
	pushlhs(t1_1,0,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x45391
	pushlhs(t1_4,0,0,0);
	pushrhs(gucwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x45397
	pushlhs(t1_5,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x45398
	pushlhs(t1_4,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x45413
	pushlhs(t1_5,0,0,0);
	pushrhs(gapcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x45414
	pushlhs(t1_5,0,0,0);
	pushrhs(gcppw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x45419
	pushlhs(t1_4,0,0,0);
	pushrhs(gapcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x45420
	pushlhs(t1_4,0,0,0);
	pushrhs(gcppu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x45434
	pushlhs(t1_0,0,0,1);
	pushrhs(ghccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x45438
	leftlookupandpush(15248,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x45440
	leftlookupandpush(15249,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x45442
	leftlookupandpush(15250,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x45444
	leftlookupandpush(15251,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x45458
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxchu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x45459
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gcxhu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x45466
	leftlookupandpush(16715,t2_12,transarray[1],NULL,2,0);
	pushrhs(gcxhu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x45467
	leftlookupandpush(16804,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxchu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x45482
	pushlhs(t2_2,2,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x45483
	pushlhs(t2_1,2,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x45484
	leftlookupandpush(16718,t3_8,transarray[23],NULL,3,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45485
	leftlookupandpush(16719,t3_6,transarray[23],NULL,3,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45486
	leftlookupandpush(16720,t3_7,transarray[23],NULL,3,0);
	pushrhs(gccwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45487
	leftlookupandpush(16721,t3_5,transarray[23],NULL,3,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45488
	leftlookupandpush(16722,t3_1,transarray[23],NULL,3,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45489
	leftlookupandpush(16723,t3_0,transarray[23],NULL,3,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45499
	leftlookupandpush(16805,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7133),retrieveres(7134),ghuhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x45501
	leftlookupandpush(16485,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7149),retrieveres(7150),retrieveres(7459),ghuhp,retrieveres(7151),retrieveres(7460)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x45502
	pushlhs(t2_2,2,0,0);
	pushrhs(ghucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,-1.0,0);
	//x45504
	pushlhs(t2_1,2,0,0);
	pushrhs(ghucu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,-1.0,0);
	//x45505
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5837),retrieveres(5838),gaphcu,retrieveres(5167),retrieveres(5168)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45509
	leftlookupandpush(16808,t3_8,transarray[23],NULL,3,0);
	pushrhs(guhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,-1.0,0);
	//x45511
	leftlookupandpush(16809,t3_6,transarray[23],NULL,3,0);
	pushrhs(guhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,-1.0,0);
	//x45512
	leftlookupandpush(16810,t3_7,transarray[23],NULL,3,0);
	pushrhs(guhwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,-1.0,0);
	//x45513
	leftlookupandpush(16811,t3_5,transarray[23],NULL,3,0);
	pushrhs(guhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,-1.0,0);
	//x45514
	leftlookupandpush(16812,t3_1,transarray[23],NULL,3,0);
	pushrhs(guhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,-1.0,0);
	//x45516
	leftlookupandpush(16813,t3_0,transarray[23],NULL,3,0);
	pushrhs(guhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,-1.0,0);
	//x45535
	leftlookupandpush(16252,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5581),retrieveres(5582),retrieveres(5219),retrieveres(5220),retrieveres(5583),gachhc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45547
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7502),retrieveres(7503),retrieveres(7504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[12],transarray[49]},NULL,3),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x45568
	leftlookupandpush(11955,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,-1.0,0);
	//x45569
	leftlookupandpush(16827,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,-1.0,0);
	//x45576
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1574),retrieveres(4244),retrieveres(4245),retrieveres(4246),retrieveres(1367),retrieveres(4247),retrieveres(4248),retrieveres(5574),retrieveres(4249)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],NULL,NULL,transarray[69],transarray[12],NULL,transarray[46],NULL},NULL,9),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x45579
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4281),retrieveres(1576),retrieveres(1477),ghphu,retrieveres(4282),retrieveres(4283),retrieveres(5575),retrieveres(5576)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x45589
	leftlookupandpush(8209,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4490),retrieveres(4491),gphcu,retrieveres(4492),retrieveres(4493),retrieveres(6961)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4],transarray[14]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45619
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5376),retrieveres(5377),retrieveres(5385),retrieveres(5378),retrieveres(5379),retrieveres(5386),retrieveres(5387),gchhh},(double []) {1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x45624
	leftlookupandpush(16283,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(5389),retrieveres(5390),retrieveres(5422),gchch},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45630
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5584),retrieveres(5585),retrieveres(5586),retrieveres(5587),retrieveres(5588),retrieveres(5589)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[80],transarray[57],transarray[79],transarray[80],transarray[80]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x45638
	pushlhs(t1_2,0,0,0);
	pushrhs(ghuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x45639
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7133),ghuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x45640
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7149),retrieveres(7150),ghuhp,retrieveres(7151)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x45711
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x45715
	pushlhs(t1_2,0,0,0);
	pushrhs(gauhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x45716
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x45723
	pushlhs(t1_2,0,0,0);
	pushrhs(gauhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x45724
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	runbatch();
	//x31585
	leftlookupandpush(16053,t2hat_12,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(15435),retrieveres(9482),retrieveres(7668),retrieveres(10481),retrieveres(11558),retrieveres(7905),retrieveres(8823),retrieveres(8761),retrieveres(9259),retrieveres(9642),retrieveres(9952),retrieveres(9261),retrieveres(8767),retrieveres(8768),retrieveres(9312),retrieveres(15851),retrieveres(15852),retrieveres(15853),retrieveres(15854),retrieveres(8394),retrieveres(8691),retrieveres(7907),retrieveres(10423),retrieveres(10229),retrieveres(10243),retrieveres(9680),retrieveres(9964),retrieveres(9263),retrieveres(8809),retrieveres(8769),retrieveres(11929),retrieveres(11667),retrieveres(11927),retrieveres(11663),retrieveres(15855),retrieveres(15856),retrieveres(15857),retrieveres(15858),retrieveres(15859),retrieveres(15860),retrieveres(15861),retrieveres(15862),retrieveres(10012),retrieveres(15863),retrieveres(15864),retrieveres(15865),retrieveres(15866),retrieveres(7605),retrieveres(7716),retrieveres(8817),retrieveres(8765),retrieveres(8818),retrieveres(8766),retrieveres(8464),retrieveres(8757),retrieveres(11093),retrieveres(11094),retrieveres(11089),retrieveres(11090),retrieveres(15867),retrieveres(15868),retrieveres(15869),retrieveres(15870),retrieveres(15871),retrieveres(15872),retrieveres(11085),retrieveres(11077),retrieveres(11086),retrieveres(11078),retrieveres(15873),retrieveres(15874),retrieveres(15875),retrieveres(15876),retrieveres(15877),retrieveres(15878),retrieveres(8565)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[11],transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4],NULL},NULL,77),2,1,1);
	queueremoval(7668);
	queueremoval(7905);
	queueremoval(8823);
	queueremoval(8761);
	queueremoval(9259);
	queueremoval(9642);
	queueremoval(9952);
	queueremoval(9261);
	queueremoval(8767);
	queueremoval(8768);
	queueremoval(9312);
	queueremoval(15851);
	queueremoval(15852);
	queueremoval(15853);
	queueremoval(15854);
	queueremoval(7907);
	queueremoval(10423);
	queueremoval(10229);
	queueremoval(10243);
	queueremoval(9680);
	queueremoval(9964);
	queueremoval(9263);
	queueremoval(8809);
	queueremoval(8769);
	queueremoval(11929);
	queueremoval(11667);
	queueremoval(11927);
	queueremoval(11663);
	queueremoval(15855);
	queueremoval(15856);
	queueremoval(15857);
	queueremoval(15858);
	queueremoval(15859);
	queueremoval(15860);
	queueremoval(15861);
	queueremoval(15862);
	queueremoval(10012);
	queueremoval(15863);
	queueremoval(15864);
	queueremoval(15865);
	queueremoval(15866);
	queueremoval(7605);
	queueremoval(7716);
	queueremoval(8817);
	queueremoval(8765);
	queueremoval(8818);
	queueremoval(8766);
	queueremoval(11093);
	queueremoval(11094);
	queueremoval(11089);
	queueremoval(11090);
	queueremoval(15867);
	queueremoval(15868);
	queueremoval(15869);
	queueremoval(15870);
	queueremoval(15871);
	queueremoval(15872);
	queueremoval(11085);
	queueremoval(11077);
	queueremoval(11086);
	queueremoval(11078);
	queueremoval(15873);
	queueremoval(15874);
	queueremoval(15875);
	queueremoval(15876);
	queueremoval(15877);
	queueremoval(15878);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x35154
	leftlookupandpush(9949,t2hat_12,transarray[0],redarray[5],0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11780),retrieveres(8710),retrieveres(7606),retrieveres(15630),retrieveres(10498),retrieveres(7669),retrieveres(7904),retrieveres(9635),retrieveres(7908),retrieveres(16165),retrieveres(16166),retrieveres(11746),retrieveres(11732),retrieveres(11748),retrieveres(11734),retrieveres(10404),retrieveres(16167),retrieveres(16168),retrieveres(11097),retrieveres(11761),retrieveres(11098),retrieveres(11762),retrieveres(16169),retrieveres(16170),retrieveres(11100),retrieveres(11764),retrieveres(11096),retrieveres(11754),retrieveres(8580),gcphh,retrieveres(10311),retrieveres(9712),retrieveres(10640),retrieveres(9358),retrieveres(8815),retrieveres(9669),retrieveres(10234),retrieveres(10415),retrieveres(8771),retrieveres(16171),retrieveres(16172),retrieveres(16173),retrieveres(16174),retrieveres(16175),retrieveres(16176),retrieveres(16177),retrieveres(16178),retrieveres(16179),retrieveres(16180),retrieveres(16181),retrieveres(8302),retrieveres(9701),retrieveres(9715),retrieveres(9339),retrieveres(9317),retrieveres(9672),retrieveres(9319),retrieveres(9675),retrieveres(8807),retrieveres(16182),retrieveres(16183),retrieveres(16184),retrieveres(16185),retrieveres(16186),retrieveres(16187),retrieveres(16188),retrieveres(16189),retrieveres(16190),retrieveres(16191),retrieveres(16192),retrieveres(7720),retrieveres(10269),retrieveres(10283),retrieveres(8463),retrieveres(8831),retrieveres(8832),retrieveres(8731)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124]},NULL,77),0,0,1);
	queueremoval(7606);
	queueremoval(7669);
	queueremoval(7904);
	queueremoval(9635);
	queueremoval(7908);
	queueremoval(16165);
	queueremoval(16166);
	queueremoval(11746);
	queueremoval(11732);
	queueremoval(11748);
	queueremoval(11734);
	queueremoval(10404);
	queueremoval(16167);
	queueremoval(16168);
	queueremoval(11097);
	queueremoval(11761);
	queueremoval(11098);
	queueremoval(11762);
	queueremoval(16169);
	queueremoval(16170);
	queueremoval(11100);
	queueremoval(11764);
	queueremoval(11096);
	queueremoval(11754);
	queueremoval(9712);
	queueremoval(10640);
	queueremoval(9358);
	queueremoval(8815);
	queueremoval(9669);
	queueremoval(10234);
	queueremoval(10415);
	queueremoval(8771);
	queueremoval(16171);
	queueremoval(16172);
	queueremoval(16173);
	queueremoval(16174);
	queueremoval(16175);
	queueremoval(16176);
	queueremoval(16177);
	queueremoval(16178);
	queueremoval(16179);
	queueremoval(16180);
	queueremoval(16181);
	queueremoval(9701);
	queueremoval(9715);
	queueremoval(9339);
	queueremoval(9317);
	queueremoval(9672);
	queueremoval(9319);
	queueremoval(9675);
	queueremoval(8807);
	queueremoval(16182);
	queueremoval(16183);
	queueremoval(16184);
	queueremoval(16185);
	queueremoval(16186);
	queueremoval(16187);
	queueremoval(16188);
	queueremoval(16189);
	queueremoval(16190);
	queueremoval(16191);
	queueremoval(16192);
	queueremoval(7720);
	queueremoval(10269);
	queueremoval(10283);
	queueremoval(8831);
	queueremoval(8832);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x6090
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11373),retrieveres(12892),retrieveres(7609),retrieveres(12893),retrieveres(12894),retrieveres(7658),retrieveres(8013),retrieveres(10066),retrieveres(8019),retrieveres(13347),retrieveres(13348),retrieveres(11506),retrieveres(11509),retrieveres(11512),retrieveres(13349),retrieveres(13350),retrieveres(13351),retrieveres(13352),retrieveres(11812),retrieveres(11891),retrieveres(11815),retrieveres(13353),retrieveres(13354),retrieveres(13355),retrieveres(11832),retrieveres(13356),retrieveres(11818),retrieveres(13357),retrieveres(13358),gcphh,retrieveres(9373),retrieveres(9997),retrieveres(10604),retrieveres(10582),retrieveres(9411),retrieveres(9413),retrieveres(9415),retrieveres(9968),retrieveres(9417),retrieveres(13359),retrieveres(13360),retrieveres(13361),retrieveres(13362),retrieveres(13363),retrieveres(13364),retrieveres(13365),retrieveres(13366),retrieveres(13367),retrieveres(13368),retrieveres(13369),retrieveres(8251),retrieveres(9986),retrieveres(10001),retrieveres(10255),retrieveres(9419),retrieveres(9744),retrieveres(13370),retrieveres(13371),retrieveres(13372),retrieveres(13373),retrieveres(13374),retrieveres(13375),retrieveres(13376),retrieveres(13377),retrieveres(13378),retrieveres(13379),retrieveres(13380),retrieveres(13381),retrieveres(13382),retrieveres(13383),retrieveres(7681),retrieveres(9915),retrieveres(10249),retrieveres(8462),retrieveres(9421),retrieveres(9423),retrieveres(8864)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124]},NULL,77),0,0,1);
	queueremoval(7609);
	queueremoval(7658);
	queueremoval(8013);
	queueremoval(10066);
	queueremoval(8019);
	queueremoval(13347);
	queueremoval(13348);
	queueremoval(11506);
	queueremoval(11509);
	queueremoval(11512);
	queueremoval(13349);
	queueremoval(13350);
	queueremoval(13351);
	queueremoval(13352);
	queueremoval(11812);
	queueremoval(11891);
	queueremoval(11815);
	queueremoval(13353);
	queueremoval(13354);
	queueremoval(13355);
	queueremoval(11832);
	queueremoval(13356);
	queueremoval(11818);
	queueremoval(13357);
	queueremoval(13358);
	queueremoval(9997);
	queueremoval(10604);
	queueremoval(10582);
	queueremoval(9411);
	queueremoval(9413);
	queueremoval(9415);
	queueremoval(9968);
	queueremoval(9417);
	queueremoval(13359);
	queueremoval(13360);
	queueremoval(13361);
	queueremoval(13362);
	queueremoval(13363);
	queueremoval(13364);
	queueremoval(13365);
	queueremoval(13366);
	queueremoval(13367);
	queueremoval(13368);
	queueremoval(13369);
	queueremoval(9986);
	queueremoval(10001);
	queueremoval(10255);
	queueremoval(9419);
	queueremoval(9744);
	queueremoval(13370);
	queueremoval(13371);
	queueremoval(13372);
	queueremoval(13373);
	queueremoval(13374);
	queueremoval(13375);
	queueremoval(13376);
	queueremoval(13377);
	queueremoval(13378);
	queueremoval(13379);
	queueremoval(13380);
	queueremoval(13381);
	queueremoval(13382);
	queueremoval(13383);
	queueremoval(7681);
	queueremoval(9915);
	queueremoval(10249);
	queueremoval(8462);
	queueremoval(9421);
	queueremoval(9423);
	queueremoval(8864);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x40420
	leftlookupandpush(15283,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(15451),retrieveres(9485),retrieveres(7637),retrieveres(10479),retrieveres(11560),retrieveres(7911),retrieveres(9523),retrieveres(9280),retrieveres(9264),retrieveres(9525),retrieveres(10372),retrieveres(10540),retrieveres(9108),retrieveres(8791),retrieveres(9281),retrieveres(16292),retrieveres(16293),retrieveres(16294),retrieveres(16295),retrieveres(8403),retrieveres(8667),retrieveres(7913),retrieveres(10316),retrieveres(10401),retrieveres(10595),retrieveres(10145),retrieveres(10405),retrieveres(10547),retrieveres(9109),retrieveres(9268),retrieveres(11752),retrieveres(11925),retrieveres(11739),retrieveres(11907),retrieveres(16296),retrieveres(16297),retrieveres(16298),retrieveres(16299),retrieveres(16300),retrieveres(16301),retrieveres(16302),retrieveres(16303),retrieveres(10225),retrieveres(16304),retrieveres(16305),retrieveres(16306),retrieveres(16307),retrieveres(7671),retrieveres(7638),retrieveres(9537),retrieveres(9244),retrieveres(9539),retrieveres(9245),retrieveres(9486),retrieveres(8567),retrieveres(11369),retrieveres(11095),retrieveres(11358),retrieveres(11084),retrieveres(16308),retrieveres(16309),retrieveres(16310),retrieveres(16311),retrieveres(16312),retrieveres(16313),retrieveres(11361),retrieveres(11079),retrieveres(11348),retrieveres(11071),retrieveres(16314),retrieveres(16315),retrieveres(16316),retrieveres(16317),retrieveres(16318),retrieveres(16319),retrieveres(8585)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[14],transarray[4],transarray[14],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],transarray[2],transarray[14],transarray[4],transarray[14],transarray[4],transarray[11],transarray[10],transarray[14],transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[4],transarray[14],transarray[4],transarray[14],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[4],transarray[14],transarray[4],transarray[14],transarray[2]},NULL,77),2,1,1);
	queueremoval(7637);
	queueremoval(7911);
	queueremoval(9523);
	queueremoval(9280);
	queueremoval(9264);
	queueremoval(9525);
	queueremoval(10372);
	queueremoval(10540);
	queueremoval(9108);
	queueremoval(8791);
	queueremoval(9281);
	queueremoval(16292);
	queueremoval(16293);
	queueremoval(16294);
	queueremoval(16295);
	queueremoval(7913);
	queueremoval(10316);
	queueremoval(10401);
	queueremoval(10595);
	queueremoval(10145);
	queueremoval(10405);
	queueremoval(10547);
	queueremoval(9109);
	queueremoval(9268);
	queueremoval(11752);
	queueremoval(11925);
	queueremoval(11739);
	queueremoval(11907);
	queueremoval(16296);
	queueremoval(16297);
	queueremoval(16298);
	queueremoval(16299);
	queueremoval(16300);
	queueremoval(16301);
	queueremoval(16302);
	queueremoval(16303);
	queueremoval(10225);
	queueremoval(16304);
	queueremoval(16305);
	queueremoval(16306);
	queueremoval(16307);
	queueremoval(7671);
	queueremoval(7638);
	queueremoval(9537);
	queueremoval(9244);
	queueremoval(9539);
	queueremoval(9245);
	queueremoval(11369);
	queueremoval(11095);
	queueremoval(11358);
	queueremoval(11084);
	queueremoval(16308);
	queueremoval(16309);
	queueremoval(16310);
	queueremoval(16311);
	queueremoval(16312);
	queueremoval(16313);
	queueremoval(11361);
	queueremoval(11079);
	queueremoval(11348);
	queueremoval(11071);
	queueremoval(16314);
	queueremoval(16315);
	queueremoval(16316);
	queueremoval(16317);
	queueremoval(16318);
	queueremoval(16319);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x45906
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11557),retrieveres(8692),retrieveres(7643),retrieveres(15633),retrieveres(10121),retrieveres(7644),retrieveres(7910),retrieveres(9278),retrieveres(7914),retrieveres(16726),retrieveres(16727),retrieveres(11647),retrieveres(11900),retrieveres(11621),retrieveres(11885),retrieveres(10550),retrieveres(16728),retrieveres(16729),retrieveres(11359),retrieveres(11530),retrieveres(11357),retrieveres(11523),retrieveres(16730),retrieveres(16731),retrieveres(11360),retrieveres(11532),retrieveres(11340),retrieveres(11480),retrieveres(8587),gcphh,retrieveres(9866),retrieveres(9521),retrieveres(9325),retrieveres(10513),retrieveres(10257),retrieveres(9561),retrieveres(9309),retrieveres(10618),retrieveres(9658),retrieveres(16732),retrieveres(16733),retrieveres(16734),retrieveres(16735),retrieveres(16736),retrieveres(16737),retrieveres(16738),retrieveres(16739),retrieveres(16740),retrieveres(16741),retrieveres(16742),retrieveres(8257),retrieveres(9502),retrieveres(9992),retrieveres(9504),retrieveres(10013),retrieveres(9508),retrieveres(10222),retrieveres(10226),retrieveres(9656),retrieveres(16743),retrieveres(16744),retrieveres(16745),retrieveres(16746),retrieveres(16747),retrieveres(16748),retrieveres(16749),retrieveres(16750),retrieveres(16751),retrieveres(16752),retrieveres(16753),retrieveres(7673),retrieveres(9201),retrieveres(9202),retrieveres(9499),retrieveres(9300),retrieveres(9301),retrieveres(8583)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],NULL,transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10]},NULL,77),2,1,1);
	queueremoval(7643);
	queueremoval(7644);
	queueremoval(7910);
	queueremoval(9278);
	queueremoval(7914);
	queueremoval(16726);
	queueremoval(16727);
	queueremoval(11647);
	queueremoval(11900);
	queueremoval(11621);
	queueremoval(11885);
	queueremoval(10550);
	queueremoval(16728);
	queueremoval(16729);
	queueremoval(11359);
	queueremoval(11530);
	queueremoval(11357);
	queueremoval(11523);
	queueremoval(16730);
	queueremoval(16731);
	queueremoval(11360);
	queueremoval(11532);
	queueremoval(11340);
	queueremoval(11480);
	queueremoval(9521);
	queueremoval(9325);
	queueremoval(10513);
	queueremoval(10257);
	queueremoval(9561);
	queueremoval(9309);
	queueremoval(10618);
	queueremoval(9658);
	queueremoval(16732);
	queueremoval(16733);
	queueremoval(16734);
	queueremoval(16735);
	queueremoval(16736);
	queueremoval(16737);
	queueremoval(16738);
	queueremoval(16739);
	queueremoval(16740);
	queueremoval(16741);
	queueremoval(16742);
	queueremoval(9502);
	queueremoval(9992);
	queueremoval(9504);
	queueremoval(10013);
	queueremoval(9508);
	queueremoval(10222);
	queueremoval(10226);
	queueremoval(9656);
	queueremoval(16743);
	queueremoval(16744);
	queueremoval(16745);
	queueremoval(16746);
	queueremoval(16747);
	queueremoval(16748);
	queueremoval(16749);
	queueremoval(16750);
	queueremoval(16751);
	queueremoval(16752);
	queueremoval(16753);
	queueremoval(7673);
	queueremoval(9201);
	queueremoval(9202);
	queueremoval(9300);
	queueremoval(9301);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x6149
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11122),retrieveres(12975),retrieveres(7653),retrieveres(12976),retrieveres(12977),retrieveres(12978),retrieveres(7968),retrieveres(9746),retrieveres(8025),retrieveres(12979),retrieveres(12980),retrieveres(11288),retrieveres(11290),retrieveres(11292),retrieveres(12981),retrieveres(12982),retrieveres(7955),retrieveres(12983),retrieveres(12984),retrieveres(11697),retrieveres(11594),retrieveres(11699),retrieveres(12985),retrieveres(12986),retrieveres(12987),retrieveres(11723),retrieveres(12988),retrieveres(11701),retrieveres(12989),retrieveres(13414),ghphh,retrieveres(9379),retrieveres(10004),retrieveres(10609),retrieveres(10587),retrieveres(9380),retrieveres(9382),retrieveres(9384),retrieveres(9971),retrieveres(9386),retrieveres(12990),retrieveres(12991),retrieveres(12992),retrieveres(12993),retrieveres(12994),retrieveres(12995),retrieveres(12996),retrieveres(12997),retrieveres(12998),retrieveres(12999),retrieveres(13000),retrieveres(13001),retrieveres(10395),retrieveres(10562),retrieveres(10660),retrieveres(9388),retrieveres(9749),retrieveres(13002),retrieveres(13003),retrieveres(13004),retrieveres(13005),retrieveres(13006),retrieveres(13007),retrieveres(13008),retrieveres(13009),retrieveres(13010),retrieveres(13011),retrieveres(13012),retrieveres(13013),retrieveres(13014),retrieveres(13015),retrieveres(7729),retrieveres(9911),retrieveres(10246),retrieveres(8698)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92]},NULL,75),0,0,1);
	queueremoval(7653);
	queueremoval(7955);
	queueremoval(13414);
	queueremoval(8698);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x22021
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(12612),retrieveres(9368),retrieveres(7675),retrieveres(9369),retrieveres(11102),retrieveres(8054),retrieveres(9976),retrieveres(9721),retrieveres(9724),retrieveres(10339),retrieveres(9727),retrieveres(9891),retrieveres(9895),retrieveres(9568),retrieveres(12613),retrieveres(12614),retrieveres(12615),retrieveres(12616),retrieveres(12617),retrieveres(12618),retrieveres(8047),retrieveres(10551),retrieveres(9730),retrieveres(10190),retrieveres(10555),retrieveres(12619),retrieveres(12620),retrieveres(9996),retrieveres(11886),retrieveres(11721),retrieveres(11874),retrieveres(12621),retrieveres(12622),retrieveres(12623),retrieveres(12624),retrieveres(12625),retrieveres(12626),retrieveres(12627),retrieveres(12628),retrieveres(12629),retrieveres(12630),retrieveres(12631),retrieveres(12632),retrieveres(12633),retrieveres(12634),retrieveres(7652),retrieveres(12635),retrieveres(7930),retrieveres(10343),retrieveres(9733),retrieveres(10347),retrieveres(12636),retrieveres(8684),retrieveres(11888),retrieveres(11725),retrieveres(11876),retrieveres(12637),retrieveres(12638),retrieveres(12639),retrieveres(12640),retrieveres(12641),retrieveres(12642),retrieveres(12643),retrieveres(11940),retrieveres(12644),retrieveres(11943),retrieveres(12645),retrieveres(12646),retrieveres(12647),retrieveres(12648),retrieveres(12649),retrieveres(12650),retrieveres(12651),retrieveres(15339)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4],NULL},NULL,75),2,1,1);
	queueremoval(8054);
	queueremoval(8047);
	queueremoval(7930);
	queueremoval(8684);
	queueremoval(15339);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3909
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(12612),retrieveres(9368),retrieveres(7675),retrieveres(9369),retrieveres(11102),retrieveres(7918),retrieveres(9976),retrieveres(9721),retrieveres(9724),retrieveres(10339),retrieveres(9727),retrieveres(9891),retrieveres(9895),retrieveres(9568),retrieveres(12613),retrieveres(12614),retrieveres(12615),retrieveres(12616),retrieveres(12617),retrieveres(12618),retrieveres(7837),retrieveres(10551),retrieveres(9730),retrieveres(10190),retrieveres(10555),retrieveres(12619),retrieveres(12620),retrieveres(9996),retrieveres(11886),retrieveres(11721),retrieveres(11874),retrieveres(12621),retrieveres(12622),retrieveres(12623),retrieveres(12624),retrieveres(12625),retrieveres(12626),retrieveres(12627),retrieveres(12628),retrieveres(12629),retrieveres(12630),retrieveres(12631),retrieveres(12632),retrieveres(12633),retrieveres(12634),retrieveres(7652),retrieveres(12635),retrieveres(10343),retrieveres(9733),retrieveres(10347),retrieveres(12636),retrieveres(11888),retrieveres(11725),retrieveres(11876),retrieveres(12637),retrieveres(12638),retrieveres(12639),retrieveres(12640),retrieveres(12641),retrieveres(12642),retrieveres(12643),retrieveres(11940),retrieveres(12644),retrieveres(11943),retrieveres(12645),retrieveres(12646),retrieveres(12647),retrieveres(12648),retrieveres(12649),retrieveres(12650),retrieveres(12651)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[11],transarray[4],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4]},NULL,72),2,1,1);
	queueremoval(12612);
	queueremoval(9368);
	queueremoval(7675);
	queueremoval(9369);
	queueremoval(11102);
	queueremoval(7918);
	queueremoval(9976);
	queueremoval(9721);
	queueremoval(9724);
	queueremoval(10339);
	queueremoval(9727);
	queueremoval(9891);
	queueremoval(9895);
	queueremoval(9568);
	queueremoval(12613);
	queueremoval(12614);
	queueremoval(12615);
	queueremoval(12616);
	queueremoval(12617);
	queueremoval(12618);
	queueremoval(7837);
	queueremoval(10551);
	queueremoval(9730);
	queueremoval(10190);
	queueremoval(10555);
	queueremoval(12619);
	queueremoval(12620);
	queueremoval(9996);
	queueremoval(11886);
	queueremoval(11721);
	queueremoval(11874);
	queueremoval(12621);
	queueremoval(12622);
	queueremoval(12623);
	queueremoval(12624);
	queueremoval(12625);
	queueremoval(12626);
	queueremoval(12627);
	queueremoval(12628);
	queueremoval(12629);
	queueremoval(12630);
	queueremoval(12631);
	queueremoval(12632);
	queueremoval(12633);
	queueremoval(12634);
	queueremoval(7652);
	queueremoval(12635);
	queueremoval(10343);
	queueremoval(9733);
	queueremoval(10347);
	queueremoval(12636);
	queueremoval(11888);
	queueremoval(11725);
	queueremoval(11876);
	queueremoval(12637);
	queueremoval(12638);
	queueremoval(12639);
	queueremoval(12640);
	queueremoval(12641);
	queueremoval(12642);
	queueremoval(12643);
	queueremoval(11940);
	queueremoval(12644);
	queueremoval(11943);
	queueremoval(12645);
	queueremoval(12646);
	queueremoval(12647);
	queueremoval(12648);
	queueremoval(12649);
	queueremoval(12650);
	queueremoval(12651);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22020
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(12611),retrieveres(9367),retrieveres(9720),retrieveres(11101),retrieveres(7925),retrieveres(8803),retrieveres(8967),retrieveres(8968),retrieveres(8727),retrieveres(8969),retrieveres(9213),retrieveres(8970),retrieveres(8971),retrieveres(9581),retrieveres(15301),retrieveres(15302),retrieveres(15303),retrieveres(15304),retrieveres(15305),retrieveres(15306),retrieveres(7927),retrieveres(9984),retrieveres(8972),retrieveres(9578),retrieveres(8804),retrieveres(15307),retrieveres(15308),retrieveres(9430),retrieveres(8973),retrieveres(11914),retrieveres(11836),retrieveres(11895),retrieveres(15309),retrieveres(15310),retrieveres(15311),retrieveres(15312),retrieveres(15313),retrieveres(15314),retrieveres(15315),retrieveres(15316),retrieveres(15317),retrieveres(15318),retrieveres(15319),retrieveres(15320),retrieveres(15321),retrieveres(15322),retrieveres(9582),retrieveres(8974),retrieveres(8726),retrieveres(15323),retrieveres(11917),retrieveres(11920),retrieveres(11898),retrieveres(15324),retrieveres(15325),retrieveres(15326),retrieveres(15327),retrieveres(15328),retrieveres(15329),retrieveres(15330),retrieveres(11842),retrieveres(15331),retrieveres(11845),retrieveres(15332),retrieveres(15333),retrieveres(15334),retrieveres(15335),retrieveres(15336),retrieveres(15337),retrieveres(15338)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[4],transarray[14],transarray[4]},NULL,71),2,1,1);
	queueremoval(7925);
	queueremoval(8803);
	queueremoval(8967);
	queueremoval(8968);
	queueremoval(8727);
	queueremoval(8969);
	queueremoval(9213);
	queueremoval(8970);
	queueremoval(8971);
	queueremoval(9581);
	queueremoval(15301);
	queueremoval(15302);
	queueremoval(15303);
	queueremoval(15304);
	queueremoval(15305);
	queueremoval(15306);
	queueremoval(7927);
	queueremoval(9984);
	queueremoval(8972);
	queueremoval(9578);
	queueremoval(8804);
	queueremoval(15307);
	queueremoval(15308);
	queueremoval(9430);
	queueremoval(8973);
	queueremoval(11914);
	queueremoval(11836);
	queueremoval(11895);
	queueremoval(15309);
	queueremoval(15310);
	queueremoval(15311);
	queueremoval(15312);
	queueremoval(15313);
	queueremoval(15314);
	queueremoval(15315);
	queueremoval(15316);
	queueremoval(15317);
	queueremoval(15318);
	queueremoval(15319);
	queueremoval(15320);
	queueremoval(15321);
	queueremoval(15322);
	queueremoval(9582);
	queueremoval(8974);
	queueremoval(8726);
	queueremoval(15323);
	queueremoval(11917);
	queueremoval(11920);
	queueremoval(11898);
	queueremoval(15324);
	queueremoval(15325);
	queueremoval(15326);
	queueremoval(15327);
	queueremoval(15328);
	queueremoval(15329);
	queueremoval(15330);
	queueremoval(11842);
	queueremoval(15331);
	queueremoval(11845);
	queueremoval(15332);
	queueremoval(15333);
	queueremoval(15334);
	queueremoval(15335);
	queueremoval(15336);
	queueremoval(15337);
	queueremoval(15338);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4165
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11122),retrieveres(12975),retrieveres(12976),retrieveres(12977),retrieveres(12978),retrieveres(7968),retrieveres(9746),retrieveres(8025),retrieveres(12979),retrieveres(12980),retrieveres(11288),retrieveres(11290),retrieveres(11292),retrieveres(12981),retrieveres(12982),retrieveres(12983),retrieveres(12984),retrieveres(11697),retrieveres(11594),retrieveres(11699),retrieveres(12985),retrieveres(12986),retrieveres(12987),retrieveres(11723),retrieveres(12988),retrieveres(11701),retrieveres(12989),ghphh,retrieveres(9379),retrieveres(10004),retrieveres(10609),retrieveres(10587),retrieveres(9380),retrieveres(9382),retrieveres(9384),retrieveres(9971),retrieveres(9386),retrieveres(12990),retrieveres(12991),retrieveres(12992),retrieveres(12993),retrieveres(12994),retrieveres(12995),retrieveres(12996),retrieveres(12997),retrieveres(12998),retrieveres(12999),retrieveres(13000),retrieveres(13001),retrieveres(10395),retrieveres(10562),retrieveres(10660),retrieveres(9388),retrieveres(9749),retrieveres(13002),retrieveres(13003),retrieveres(13004),retrieveres(13005),retrieveres(13006),retrieveres(13007),retrieveres(13008),retrieveres(13009),retrieveres(13010),retrieveres(13011),retrieveres(13012),retrieveres(13013),retrieveres(13014),retrieveres(13015),retrieveres(7729),retrieveres(9911),retrieveres(10246)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92]},NULL,71),0,0,1);
	queueremoval(11122);
	queueremoval(12975);
	queueremoval(12976);
	queueremoval(12977);
	queueremoval(12978);
	queueremoval(7968);
	queueremoval(9746);
	queueremoval(8025);
	queueremoval(12979);
	queueremoval(12980);
	queueremoval(11288);
	queueremoval(11290);
	queueremoval(11292);
	queueremoval(12981);
	queueremoval(12982);
	queueremoval(12983);
	queueremoval(12984);
	queueremoval(11697);
	queueremoval(11594);
	queueremoval(11699);
	queueremoval(12985);
	queueremoval(12986);
	queueremoval(12987);
	queueremoval(11723);
	queueremoval(12988);
	queueremoval(11701);
	queueremoval(12989);
	queueremoval(9379);
	queueremoval(10004);
	queueremoval(10609);
	queueremoval(10587);
	queueremoval(9380);
	queueremoval(9382);
	queueremoval(9384);
	queueremoval(9971);
	queueremoval(9386);
	queueremoval(12990);
	queueremoval(12991);
	queueremoval(12992);
	queueremoval(12993);
	queueremoval(12994);
	queueremoval(12995);
	queueremoval(12996);
	queueremoval(12997);
	queueremoval(12998);
	queueremoval(12999);
	queueremoval(13000);
	queueremoval(13001);
	queueremoval(10395);
	queueremoval(10562);
	queueremoval(10660);
	queueremoval(9388);
	queueremoval(9749);
	queueremoval(13002);
	queueremoval(13003);
	queueremoval(13004);
	queueremoval(13005);
	queueremoval(13006);
	queueremoval(13007);
	queueremoval(13008);
	queueremoval(13009);
	queueremoval(13010);
	queueremoval(13011);
	queueremoval(13012);
	queueremoval(13013);
	queueremoval(13014);
	queueremoval(13015);
	queueremoval(7729);
	queueremoval(9911);
	queueremoval(10246);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3911
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(12653),retrieveres(12654),retrieveres(9366),retrieveres(10760),retrieveres(8006),retrieveres(10045),retrieveres(9980),retrieveres(9571),retrieveres(10049),retrieveres(10620),retrieveres(9899),retrieveres(10053),retrieveres(9736),retrieveres(12655),retrieveres(12656),retrieveres(12657),retrieveres(12658),retrieveres(12659),retrieveres(8498),retrieveres(7839),retrieveres(10057),retrieveres(10599),retrieveres(9903),retrieveres(12660),retrieveres(12661),retrieveres(9574),retrieveres(9739),retrieveres(11493),retrieveres(11495),retrieveres(11455),retrieveres(11457),retrieveres(12662),retrieveres(12663),retrieveres(12664),retrieveres(12665),retrieveres(12666),retrieveres(12667),retrieveres(12668),retrieveres(12669),retrieveres(9740),retrieveres(12670),retrieveres(12671),retrieveres(12672),retrieveres(12673),retrieveres(7683),retrieveres(10061),retrieveres(10349),retrieveres(12674),retrieveres(10194),retrieveres(11503),retrieveres(11629),retrieveres(12675),retrieveres(11592),retrieveres(12676),retrieveres(12677),retrieveres(12678),retrieveres(12679),retrieveres(12680),retrieveres(12681),retrieveres(12682),retrieveres(11497),retrieveres(12683),retrieveres(11499),retrieveres(12684),retrieveres(12685),retrieveres(12686),retrieveres(12687),retrieveres(12688),retrieveres(12689)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[2],transarray[14],transarray[4],transarray[14],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],transarray[2],transarray[14],transarray[4],transarray[14],transarray[4],transarray[10],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[4],transarray[14],transarray[4],transarray[14],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[4],transarray[14],transarray[4],transarray[14]},NULL,70),2,1,1);
	queueremoval(12653);
	queueremoval(12654);
	queueremoval(9366);
	queueremoval(10760);
	queueremoval(8006);
	queueremoval(10045);
	queueremoval(9980);
	queueremoval(9571);
	queueremoval(10049);
	queueremoval(10620);
	queueremoval(9899);
	queueremoval(10053);
	queueremoval(9736);
	queueremoval(12655);
	queueremoval(12656);
	queueremoval(12657);
	queueremoval(12658);
	queueremoval(12659);
	queueremoval(8498);
	queueremoval(7839);
	queueremoval(10057);
	queueremoval(10599);
	queueremoval(9903);
	queueremoval(12660);
	queueremoval(12661);
	queueremoval(9574);
	queueremoval(9739);
	queueremoval(11493);
	queueremoval(11495);
	queueremoval(11455);
	queueremoval(11457);
	queueremoval(12662);
	queueremoval(12663);
	queueremoval(12664);
	queueremoval(12665);
	queueremoval(12666);
	queueremoval(12667);
	queueremoval(12668);
	queueremoval(12669);
	queueremoval(9740);
	queueremoval(12670);
	queueremoval(12671);
	queueremoval(12672);
	queueremoval(12673);
	queueremoval(7683);
	queueremoval(10061);
	queueremoval(10349);
	queueremoval(12674);
	queueremoval(10194);
	queueremoval(11503);
	queueremoval(11629);
	queueremoval(12675);
	queueremoval(11592);
	queueremoval(12676);
	queueremoval(12677);
	queueremoval(12678);
	queueremoval(12679);
	queueremoval(12680);
	queueremoval(12681);
	queueremoval(12682);
	queueremoval(11497);
	queueremoval(12683);
	queueremoval(11499);
	queueremoval(12684);
	queueremoval(12685);
	queueremoval(12686);
	queueremoval(12687);
	queueremoval(12688);
	queueremoval(12689);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4166
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11123),retrieveres(13016),retrieveres(13017),retrieveres(8856),retrieveres(7974),retrieveres(9752),retrieveres(8032),retrieveres(13018),retrieveres(13019),retrieveres(11006),retrieveres(11294),retrieveres(11008),retrieveres(11296),retrieveres(10075),retrieveres(13020),retrieveres(13021),retrieveres(11298),retrieveres(11703),retrieveres(13022),retrieveres(11705),retrieveres(13023),retrieveres(13024),retrieveres(13025),retrieveres(11627),retrieveres(13026),retrieveres(11590),ghphh,retrieveres(9390),retrieveres(10079),retrieveres(10008),retrieveres(10083),retrieveres(10625),retrieveres(10087),retrieveres(9391),retrieveres(9393),retrieveres(10197),retrieveres(13027),retrieveres(13028),retrieveres(13029),retrieveres(13030),retrieveres(13031),retrieveres(13032),retrieveres(13033),retrieveres(13034),retrieveres(13035),retrieveres(13036),retrieveres(13037),retrieveres(13038),retrieveres(10091),retrieveres(10565),retrieveres(13039),retrieveres(13040),retrieveres(13041),retrieveres(9395),retrieveres(9397),retrieveres(9967),retrieveres(13042),retrieveres(13043),retrieveres(13044),retrieveres(13045),retrieveres(13046),retrieveres(13047),retrieveres(13048),retrieveres(13049),retrieveres(13050),retrieveres(13051),retrieveres(13052),retrieveres(9399),retrieveres(9401)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],NULL,transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[10],transarray[10]},NULL,69),2,1,1);
	queueremoval(11123);
	queueremoval(13016);
	queueremoval(13017);
	queueremoval(8856);
	queueremoval(7974);
	queueremoval(9752);
	queueremoval(8032);
	queueremoval(13018);
	queueremoval(13019);
	queueremoval(11006);
	queueremoval(11294);
	queueremoval(11008);
	queueremoval(11296);
	queueremoval(10075);
	queueremoval(13020);
	queueremoval(13021);
	queueremoval(11298);
	queueremoval(11703);
	queueremoval(13022);
	queueremoval(11705);
	queueremoval(13023);
	queueremoval(13024);
	queueremoval(13025);
	queueremoval(11627);
	queueremoval(13026);
	queueremoval(11590);
	queueremoval(9390);
	queueremoval(10079);
	queueremoval(10008);
	queueremoval(10083);
	queueremoval(10625);
	queueremoval(10087);
	queueremoval(9391);
	queueremoval(9393);
	queueremoval(10197);
	queueremoval(13027);
	queueremoval(13028);
	queueremoval(13029);
	queueremoval(13030);
	queueremoval(13031);
	queueremoval(13032);
	queueremoval(13033);
	queueremoval(13034);
	queueremoval(13035);
	queueremoval(13036);
	queueremoval(13037);
	queueremoval(13038);
	queueremoval(10091);
	queueremoval(10565);
	queueremoval(13039);
	queueremoval(13040);
	queueremoval(13041);
	queueremoval(9395);
	queueremoval(9397);
	queueremoval(9967);
	queueremoval(13042);
	queueremoval(13043);
	queueremoval(13044);
	queueremoval(13045);
	queueremoval(13046);
	queueremoval(13047);
	queueremoval(13048);
	queueremoval(13049);
	queueremoval(13050);
	queueremoval(13051);
	queueremoval(13052);
	queueremoval(9399);
	queueremoval(9401);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x28116
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7591),retrieveres(7604),retrieveres(7562),retrieveres(7569),retrieveres(8412),retrieveres(8440),retrieveres(7647),retrieveres(8416),retrieveres(8303),retrieveres(15719),retrieveres(8306),retrieveres(15720),retrieveres(8199),retrieveres(10515),retrieveres(10318),retrieveres(15721),retrieveres(15722),retrieveres(7632),retrieveres(7583),retrieveres(10703),retrieveres(7963),retrieveres(8748),retrieveres(9253),retrieveres(8001),retrieveres(8737),retrieveres(8749),retrieveres(9285),retrieveres(8738),retrieveres(9255),retrieveres(10277),retrieveres(10654),retrieveres(10263),retrieveres(10457),retrieveres(8420),retrieveres(10517),retrieveres(8835),retrieveres(9343),retrieveres(10518),retrieveres(9354),retrieveres(9334),retrieveres(9344),retrieveres(9689),retrieveres(15723),retrieveres(15724),retrieveres(15725),retrieveres(15726),retrieveres(8103),retrieveres(10319),retrieveres(9330),retrieveres(9342),retrieveres(15727),retrieveres(9331),retrieveres(9685),retrieveres(9333),retrieveres(9676),retrieveres(15728),retrieveres(15729),retrieveres(15730),retrieveres(15731),retrieveres(7648),retrieveres(8095),retrieveres(7633),retrieveres(9008),retrieveres(8819),retrieveres(10028),retrieveres(10026)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[125],transarray[126],transarray[34],transarray[34],transarray[127],transarray[63],transarray[128],transarray[63],transarray[128],transarray[63],transarray[128],transarray[64],transarray[129],transarray[64],transarray[129],transarray[130],transarray[131],transarray[62],transarray[132],transarray[62],transarray[132],transarray[132],transarray[62],transarray[62],transarray[132],transarray[62],transarray[132],transarray[62],transarray[132],transarray[62],transarray[132],transarray[133],transarray[134],transarray[135],transarray[135],transarray[136],transarray[137],transarray[138],transarray[137],transarray[138],transarray[129],transarray[139],transarray[129],transarray[139],transarray[140],transarray[134],transarray[135],transarray[135],transarray[136],transarray[137],transarray[138],transarray[137],transarray[138],transarray[129],transarray[139],transarray[129],transarray[139],transarray[141],transarray[140],transarray[142],transarray[78],transarray[143],transarray[135],transarray[135]},NULL,66),0,0,1);
	queueremoval(7591);
	queueremoval(7604);
	queueremoval(7562);
	queueremoval(7569);
	queueremoval(8412);
	queueremoval(8440);
	queueremoval(7647);
	queueremoval(8416);
	queueremoval(8303);
	queueremoval(15719);
	queueremoval(8306);
	queueremoval(15720);
	queueremoval(8199);
	queueremoval(10515);
	queueremoval(10318);
	queueremoval(15721);
	queueremoval(15722);
	queueremoval(7632);
	queueremoval(7583);
	queueremoval(10703);
	queueremoval(7963);
	queueremoval(8748);
	queueremoval(9253);
	queueremoval(8001);
	queueremoval(8737);
	queueremoval(8749);
	queueremoval(9285);
	queueremoval(8738);
	queueremoval(9255);
	queueremoval(10277);
	queueremoval(10654);
	queueremoval(10263);
	queueremoval(10457);
	queueremoval(8420);
	queueremoval(10517);
	queueremoval(8835);
	queueremoval(9343);
	queueremoval(10518);
	queueremoval(9354);
	queueremoval(9334);
	queueremoval(9344);
	queueremoval(9689);
	queueremoval(15723);
	queueremoval(15724);
	queueremoval(15725);
	queueremoval(15726);
	queueremoval(8103);
	queueremoval(10319);
	queueremoval(9330);
	queueremoval(9342);
	queueremoval(15727);
	queueremoval(9331);
	queueremoval(9685);
	queueremoval(9333);
	queueremoval(9676);
	queueremoval(15728);
	queueremoval(15729);
	queueremoval(15730);
	queueremoval(15731);
	queueremoval(7648);
	queueremoval(8095);
	queueremoval(7633);
	queueremoval(9008);
	queueremoval(8819);
	queueremoval(10028);
	queueremoval(10026);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x35174
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9009),retrieveres(9010),retrieveres(7560),retrieveres(8067),retrieveres(8413),retrieveres(8141),retrieveres(15732),retrieveres(8417),retrieveres(10149),retrieveres(16236),retrieveres(15733),retrieveres(8233),retrieveres(8425),retrieveres(15734),retrieveres(8182),retrieveres(15735),retrieveres(7584),retrieveres(11030),retrieveres(7964),retrieveres(15736),retrieveres(8003),retrieveres(15737),retrieveres(15738),retrieveres(10278),retrieveres(9011),retrieveres(15739),retrieveres(8570),retrieveres(8471),retrieveres(15740),retrieveres(8654),retrieveres(7741),retrieveres(8421),retrieveres(9012),retrieveres(8750),retrieveres(9013),retrieveres(8751),retrieveres(8430),retrieveres(8839),retrieveres(8435),retrieveres(10645),retrieveres(10432),retrieveres(10375),retrieveres(10441),retrieveres(10381),retrieveres(10677),retrieveres(7679),retrieveres(8104),retrieveres(9014),retrieveres(8759),retrieveres(9095),retrieveres(8775),retrieveres(8188),retrieveres(8476),retrieveres(16237),retrieveres(10465),retrieveres(10519),retrieveres(10525),retrieveres(10573),retrieveres(10531),retrieveres(10413),retrieveres(8167),retrieveres(10693),retrieveres(10029),retrieveres(8635),retrieveres(8594)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[23],transarray[68],transarray[144],transarray[144],transarray[145],transarray[58],transarray[29],transarray[58],transarray[29],transarray[29],transarray[35],transarray[53],transarray[95],transarray[53],transarray[12],transarray[145],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50],transarray[145],transarray[145],transarray[50],transarray[145],transarray[145],transarray[50],transarray[145],transarray[22],transarray[146],transarray[20],transarray[20],transarray[20],transarray[20],transarray[147],transarray[148],transarray[149],transarray[44],transarray[6],transarray[34],transarray[6],transarray[34],transarray[6],transarray[22],transarray[150],transarray[20],transarray[20],transarray[20],transarray[20],transarray[147],transarray[148],transarray[149],transarray[44],transarray[6],transarray[34],transarray[6],transarray[34],transarray[6],transarray[151],transarray[152],transarray[148],transarray[148],transarray[148]},NULL,65),4,1,1);
	queueremoval(7560);
	queueremoval(8067);
	queueremoval(8141);
	queueremoval(16236);
	queueremoval(8233);
	queueremoval(8182);
	queueremoval(7584);
	queueremoval(11030);
	queueremoval(8003);
	queueremoval(8570);
	queueremoval(8471);
	queueremoval(8654);
	queueremoval(7679);
	queueremoval(8104);
	queueremoval(9095);
	queueremoval(8775);
	queueremoval(8188);
	queueremoval(8476);
	queueremoval(16237);
	queueremoval(10465);
	queueremoval(10413);
	queueremoval(10693);
	queueremoval(8635);
	queueremoval(8594);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),permarray[3],(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x40478
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8485),retrieveres(16369),retrieveres(7680),retrieveres(8238),retrieveres(8276),retrieveres(9122),retrieveres(16370),retrieveres(8401),retrieveres(8298),retrieveres(9123),retrieveres(8405),retrieveres(8301),retrieveres(10717),retrieveres(10719),retrieveres(10718),retrieveres(10720),retrieveres(9546),retrieveres(8321),retrieveres(8330),retrieveres(16371),retrieveres(16372),retrieveres(7993),retrieveres(7998),retrieveres(10451),retrieveres(10476),retrieveres(10440),retrieveres(10455),retrieveres(8239),retrieveres(16373),retrieveres(9124),retrieveres(9125),retrieveres(8327),retrieveres(10169),retrieveres(10165),retrieveres(10331),retrieveres(10327),retrieveres(8156),retrieveres(16374),retrieveres(9126),retrieveres(9127),retrieveres(16375),retrieveres(10177),retrieveres(10173),retrieveres(10181),retrieveres(10337),retrieveres(8112),retrieveres(8060),retrieveres(9128),retrieveres(8782),retrieveres(8783),retrieveres(8820),retrieveres(11571),retrieveres(10755),retrieveres(11572),retrieveres(10756),retrieveres(16376),retrieveres(16377),retrieveres(11573),retrieveres(10758),retrieveres(11574),retrieveres(10757),retrieveres(16378),retrieveres(16379),retrieveres(8826),retrieveres(8827)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[153],transarray[52],transarray[52],transarray[53],transarray[9],transarray[31],transarray[58],transarray[9],transarray[31],transarray[58],NULL,transarray[9],NULL,transarray[9],transarray[9],transarray[43],transarray[35],transarray[43],transarray[35],transarray[145],transarray[145],transarray[50],transarray[145],transarray[50],transarray[145],transarray[154],transarray[155],transarray[156],transarray[156],transarray[96],transarray[36],transarray[39],transarray[36],transarray[39],transarray[157],transarray[155],transarray[156],transarray[156],transarray[96],transarray[36],transarray[39],transarray[36],transarray[39],transarray[158],transarray[159],transarray[152],transarray[160],transarray[156],transarray[156],transarray[161],transarray[111],transarray[161],transarray[111],transarray[162],transarray[114],transarray[161],transarray[111],transarray[161],transarray[111],transarray[162],transarray[114],transarray[36],transarray[36]},NULL,65),4,1,1);
	queueremoval(8485);
	queueremoval(16369);
	queueremoval(7680);
	queueremoval(8238);
	queueremoval(8276);
	queueremoval(9122);
	queueremoval(16370);
	queueremoval(8401);
	queueremoval(8298);
	queueremoval(9123);
	queueremoval(8405);
	queueremoval(8301);
	queueremoval(10717);
	queueremoval(10719);
	queueremoval(10718);
	queueremoval(10720);
	queueremoval(9546);
	queueremoval(8321);
	queueremoval(8330);
	queueremoval(16371);
	queueremoval(16372);
	queueremoval(7993);
	queueremoval(7998);
	queueremoval(10451);
	queueremoval(10476);
	queueremoval(10440);
	queueremoval(10455);
	queueremoval(8239);
	queueremoval(16373);
	queueremoval(9124);
	queueremoval(9125);
	queueremoval(8327);
	queueremoval(10169);
	queueremoval(10165);
	queueremoval(10331);
	queueremoval(10327);
	queueremoval(8156);
	queueremoval(16374);
	queueremoval(9126);
	queueremoval(9127);
	queueremoval(16375);
	queueremoval(10177);
	queueremoval(10173);
	queueremoval(10181);
	queueremoval(10337);
	queueremoval(8112);
	queueremoval(8060);
	queueremoval(9128);
	queueremoval(8782);
	queueremoval(8783);
	queueremoval(8820);
	queueremoval(11571);
	queueremoval(10755);
	queueremoval(11572);
	queueremoval(10756);
	queueremoval(16376);
	queueremoval(16377);
	queueremoval(11573);
	queueremoval(10758);
	queueremoval(11574);
	queueremoval(10757);
	queueremoval(16378);
	queueremoval(16379);
	queueremoval(8826);
	queueremoval(8827);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x31581
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8977),retrieveres(8978),retrieveres(8083),retrieveres(8378),retrieveres(10487),retrieveres(10491),retrieveres(8100),retrieveres(10304),retrieveres(15421),retrieveres(7566),retrieveres(8382),retrieveres(8386),retrieveres(10570),retrieveres(8979),retrieveres(8732),retrieveres(8980),retrieveres(8733),retrieveres(8290),retrieveres(15422),retrieveres(7981),retrieveres(15423),retrieveres(15424),retrieveres(15425),retrieveres(15426),retrieveres(10023),retrieveres(9612),retrieveres(7556),retrieveres(8151),retrieveres(15842),retrieveres(15843),retrieveres(8981),retrieveres(8741),retrieveres(9030),retrieveres(8742),retrieveres(8184),retrieveres(15427),retrieveres(7986),retrieveres(15428),retrieveres(15429),retrieveres(15430),retrieveres(15431),retrieveres(8686),retrieveres(10018),retrieveres(9948),retrieveres(8066),retrieveres(15432),retrieveres(7576),retrieveres(10692),retrieveres(8838),retrieveres(10652),retrieveres(15433),retrieveres(8470),retrieveres(10458),retrieveres(15434),retrieveres(8592),retrieveres(10272),retrieveres(8982),retrieveres(10675),retrieveres(8705),retrieveres(8564),retrieveres(10410),retrieveres(11035),retrieveres(8657)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[163],transarray[161],transarray[44],transarray[9],transarray[161],transarray[44],transarray[9],transarray[22],transarray[109],transarray[85],transarray[30],transarray[20],transarray[20],transarray[20],transarray[20],transarray[95],transarray[6],transarray[9],transarray[9],transarray[31],transarray[9],transarray[31],transarray[44],transarray[6],transarray[22],transarray[109],transarray[59],transarray[49],transarray[20],transarray[20],transarray[20],transarray[20],transarray[95],transarray[6],transarray[9],transarray[9],transarray[31],transarray[9],transarray[31],transarray[44],transarray[6],transarray[6],transarray[158],transarray[68],transarray[12],transarray[164],transarray[44],transarray[28],transarray[9],transarray[44],transarray[28],transarray[9],transarray[44],transarray[165],transarray[165],transarray[6],transarray[165],transarray[165],transarray[6],transarray[152],transarray[165]},NULL,63),4,1,1);
	queueremoval(8100);
	queueremoval(7981);
	queueremoval(7556);
	queueremoval(8151);
	queueremoval(15842);
	queueremoval(15843);
	queueremoval(9030);
	queueremoval(8742);
	queueremoval(8184);
	queueremoval(7986);
	queueremoval(8686);
	queueremoval(9948);
	queueremoval(7576);
	queueremoval(10692);
	queueremoval(8470);
	queueremoval(10458);
	queueremoval(8592);
	queueremoval(8705);
	queueremoval(8564);
	queueremoval(10410);
	queueremoval(11035);
	queueremoval(8657);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),permarray[0],(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x28065
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7590),retrieveres(7603),retrieveres(7559),retrieveres(8390),retrieveres(8395),retrieveres(7646),retrieveres(8399),retrieveres(8297),retrieveres(8404),retrieveres(8300),retrieveres(10502),retrieveres(10310),retrieveres(15619),retrieveres(15620),retrieveres(10702),retrieveres(7990),retrieveres(9634),retrieveres(9251),retrieveres(7995),retrieveres(10399),retrieveres(9637),retrieveres(9651),retrieveres(10403),retrieveres(9610),retrieveres(10448),retrieveres(10474),retrieveres(10438),retrieveres(10453),retrieveres(8362),retrieveres(10312),retrieveres(9711),retrieveres(10638),retrieveres(10132),retrieveres(9327),retrieveres(9668),retrieveres(9314),retrieveres(10414),retrieveres(15621),retrieveres(15622),retrieveres(15623),retrieveres(15624),retrieveres(8093),retrieveres(10133),retrieveres(9700),retrieveres(9714),retrieveres(15625),retrieveres(9648),retrieveres(9671),retrieveres(9654),retrieveres(9674),retrieveres(15626),retrieveres(15627),retrieveres(15628),retrieveres(15629),retrieveres(7736),retrieveres(7621),retrieveres(9000),retrieveres(8743),retrieveres(10266),retrieveres(10281),retrieveres(9001),retrieveres(10135),retrieveres(10138)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[126],transarray[34],transarray[34],transarray[127],transarray[63],transarray[128],transarray[63],transarray[128],transarray[64],transarray[129],transarray[64],transarray[129],transarray[62],transarray[132],transarray[62],transarray[132],transarray[132],transarray[62],transarray[62],transarray[132],transarray[62],transarray[132],transarray[62],transarray[132],transarray[62],transarray[132],transarray[133],transarray[134],transarray[135],transarray[135],transarray[136],transarray[137],transarray[138],transarray[137],transarray[138],transarray[129],transarray[139],transarray[129],transarray[139],transarray[140],transarray[134],transarray[135],transarray[135],transarray[136],transarray[137],transarray[138],transarray[137],transarray[138],transarray[129],transarray[139],transarray[129],transarray[139],transarray[166],transarray[141],transarray[78],transarray[143],transarray[135],transarray[135],transarray[167],transarray[137],transarray[137]},NULL,63),0,0,1);
	queueremoval(7590);
	queueremoval(7603);
	queueremoval(7559);
	queueremoval(8390);
	queueremoval(8395);
	queueremoval(7646);
	queueremoval(8399);
	queueremoval(8297);
	queueremoval(8404);
	queueremoval(8300);
	queueremoval(10502);
	queueremoval(10310);
	queueremoval(15619);
	queueremoval(15620);
	queueremoval(10702);
	queueremoval(7990);
	queueremoval(9634);
	queueremoval(9251);
	queueremoval(7995);
	queueremoval(10399);
	queueremoval(9637);
	queueremoval(9651);
	queueremoval(10403);
	queueremoval(9610);
	queueremoval(10448);
	queueremoval(10474);
	queueremoval(10438);
	queueremoval(10453);
	queueremoval(8362);
	queueremoval(10312);
	queueremoval(9711);
	queueremoval(10638);
	queueremoval(10132);
	queueremoval(9327);
	queueremoval(9668);
	queueremoval(9314);
	queueremoval(10414);
	queueremoval(15621);
	queueremoval(15622);
	queueremoval(15623);
	queueremoval(15624);
	queueremoval(8093);
	queueremoval(10133);
	queueremoval(9700);
	queueremoval(9714);
	queueremoval(15625);
	queueremoval(9648);
	queueremoval(9671);
	queueremoval(9654);
	queueremoval(9674);
	queueremoval(15626);
	queueremoval(15627);
	queueremoval(15628);
	queueremoval(15629);
	queueremoval(7736);
	queueremoval(7621);
	queueremoval(9000);
	queueremoval(8743);
	queueremoval(10266);
	queueremoval(10281);
	queueremoval(9001);
	queueremoval(10135);
	queueremoval(10138);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x40518
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8486),retrieveres(8206),retrieveres(7555),retrieveres(7822),retrieveres(8248),retrieveres(8270),retrieveres(9145),retrieveres(8545),retrieveres(7585),retrieveres(8418),retrieveres(8304),retrieveres(9146),retrieveres(16481),retrieveres(8307),retrieveres(10721),retrieveres(10723),retrieveres(10722),retrieveres(10724),retrieveres(9147),retrieveres(16482),retrieveres(8200),retrieveres(8428),retrieveres(8333),retrieveres(16483),retrieveres(16484),retrieveres(8144),retrieveres(16485),retrieveres(7966),retrieveres(8004),retrieveres(10280),retrieveres(10658),retrieveres(10265),retrieveres(10460),retrieveres(8281),retrieveres(16486),retrieveres(8786),retrieveres(8787),retrieveres(8436),retrieveres(10379),retrieveres(10436),retrieveres(10385),retrieveres(10445),retrieveres(8157),retrieveres(16487),retrieveres(9148),retrieveres(9149),retrieveres(16488),retrieveres(10529),retrieveres(10523),retrieveres(10535),retrieveres(10578),retrieveres(8062),retrieveres(8124),retrieveres(7672),retrieveres(9150),retrieveres(8785),retrieveres(9302),retrieveres(8829),retrieveres(9349),retrieveres(9326),retrieveres(10034),retrieveres(9705)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[153],transarray[52],transarray[52],transarray[53],transarray[9],transarray[9],transarray[31],transarray[58],transarray[9],transarray[31],transarray[58],NULL,transarray[9],NULL,transarray[9],transarray[9],transarray[29],transarray[58],transarray[43],transarray[35],transarray[43],transarray[35],transarray[43],transarray[35],transarray[145],transarray[145],transarray[50],transarray[145],transarray[50],transarray[145],transarray[154],transarray[155],transarray[156],transarray[156],transarray[96],transarray[36],transarray[39],transarray[36],transarray[39],transarray[157],transarray[155],transarray[156],transarray[156],transarray[96],transarray[36],transarray[39],transarray[36],transarray[39],transarray[159],transarray[157],transarray[147],transarray[152],transarray[160],transarray[156],transarray[156],transarray[111],transarray[111],transarray[36],transarray[36]},NULL,62),4,1,1);
	queueremoval(8486);
	queueremoval(8206);
	queueremoval(7555);
	queueremoval(7822);
	queueremoval(8248);
	queueremoval(8270);
	queueremoval(9145);
	queueremoval(8545);
	queueremoval(7585);
	queueremoval(8418);
	queueremoval(8304);
	queueremoval(9146);
	queueremoval(16481);
	queueremoval(8307);
	queueremoval(10721);
	queueremoval(10723);
	queueremoval(10722);
	queueremoval(10724);
	queueremoval(9147);
	queueremoval(16482);
	queueremoval(8200);
	queueremoval(8428);
	queueremoval(8333);
	queueremoval(16483);
	queueremoval(16484);
	queueremoval(8144);
	queueremoval(16485);
	queueremoval(7966);
	queueremoval(8004);
	queueremoval(10280);
	queueremoval(10658);
	queueremoval(10265);
	queueremoval(10460);
	queueremoval(8281);
	queueremoval(16486);
	queueremoval(8786);
	queueremoval(8787);
	queueremoval(8436);
	queueremoval(10379);
	queueremoval(10436);
	queueremoval(10385);
	queueremoval(10445);
	queueremoval(8157);
	queueremoval(16487);
	queueremoval(9148);
	queueremoval(9149);
	queueremoval(16488);
	queueremoval(10529);
	queueremoval(10523);
	queueremoval(10535);
	queueremoval(10578);
	queueremoval(8062);
	queueremoval(8124);
	queueremoval(7672);
	queueremoval(9150);
	queueremoval(8785);
	queueremoval(9302);
	queueremoval(8829);
	queueremoval(9349);
	queueremoval(9326);
	queueremoval(10034);
	queueremoval(9705);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x27974
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7753),retrieveres(8377),retrieveres(10486),retrieveres(10490),retrieveres(8099),retrieveres(10303),retrieveres(15408),retrieveres(7630),retrieveres(7589),retrieveres(8381),retrieveres(8385),retrieveres(10569),retrieveres(8335),retrieveres(10494),retrieveres(7980),retrieveres(8837),retrieveres(9351),retrieveres(9289),retrieveres(15409),retrieveres(15410),retrieveres(9353),retrieveres(10284),retrieveres(9659),retrieveres(15411),retrieveres(15412),retrieveres(10022),retrieveres(8806),retrieveres(9273),retrieveres(7565),retrieveres(8149),retrieveres(15413),retrieveres(15414),retrieveres(15415),retrieveres(15416),retrieveres(7985),retrieveres(9359),retrieveres(10472),retrieveres(9687),retrieveres(15417),retrieveres(15418),retrieveres(9356),retrieveres(10452),retrieveres(9661),retrieveres(15419),retrieveres(15420),retrieveres(8685),retrieveres(8824),retrieveres(8729),retrieveres(9708),retrieveres(8472),retrieveres(9631),retrieveres(7608),retrieveres(7754),retrieveres(7631),retrieveres(10841),retrieveres(7581),retrieveres(10746),retrieveres(10271),retrieveres(10644),retrieveres(8703),retrieveres(10462),retrieveres(10701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[46],transarray[168],transarray[169],transarray[170],transarray[168],transarray[169],transarray[49],transarray[50],transarray[152],transarray[35],transarray[38],transarray[20],transarray[146],transarray[169],transarray[49],transarray[59],transarray[84],transarray[169],transarray[148],transarray[49],transarray[59],transarray[84],transarray[169],transarray[148],transarray[49],transarray[56],transarray[171],transarray[9],transarray[152],transarray[35],transarray[38],transarray[20],transarray[146],transarray[169],transarray[49],transarray[59],transarray[84],transarray[169],transarray[148],transarray[49],transarray[59],transarray[84],transarray[169],transarray[148],transarray[49],transarray[56],transarray[56],transarray[171],transarray[56],transarray[171],transarray[93],transarray[172],transarray[147],transarray[173],transarray[146],transarray[30],transarray[56],transarray[171],transarray[56],transarray[171],transarray[174]},NULL,62),4,1,1);
	queueremoval(7753);
	queueremoval(8377);
	queueremoval(10486);
	queueremoval(10490);
	queueremoval(8099);
	queueremoval(10303);
	queueremoval(15408);
	queueremoval(7630);
	queueremoval(7589);
	queueremoval(8381);
	queueremoval(8385);
	queueremoval(10569);
	queueremoval(8335);
	queueremoval(10494);
	queueremoval(7980);
	queueremoval(8837);
	queueremoval(9351);
	queueremoval(9289);
	queueremoval(15409);
	queueremoval(15410);
	queueremoval(9353);
	queueremoval(10284);
	queueremoval(9659);
	queueremoval(15411);
	queueremoval(15412);
	queueremoval(10022);
	queueremoval(8806);
	queueremoval(9273);
	queueremoval(7565);
	queueremoval(8149);
	queueremoval(15413);
	queueremoval(15414);
	queueremoval(15415);
	queueremoval(15416);
	queueremoval(7985);
	queueremoval(9359);
	queueremoval(10472);
	queueremoval(9687);
	queueremoval(15417);
	queueremoval(15418);
	queueremoval(9356);
	queueremoval(10452);
	queueremoval(9661);
	queueremoval(15419);
	queueremoval(15420);
	queueremoval(8685);
	queueremoval(8824);
	queueremoval(8729);
	queueremoval(9708);
	queueremoval(8472);
	queueremoval(9631);
	queueremoval(7608);
	queueremoval(7754);
	queueremoval(7631);
	queueremoval(10841);
	queueremoval(7581);
	queueremoval(10746);
	queueremoval(10271);
	queueremoval(10644);
	queueremoval(8703);
	queueremoval(10462);
	queueremoval(10701);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x45986
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9015),retrieveres(9016),retrieveres(7574),retrieveres(16829),retrieveres(8309),retrieveres(10321),retrieveres(16830),retrieveres(15741),retrieveres(8133),retrieveres(8311),retrieveres(10152),retrieveres(8131),retrieveres(15742),retrieveres(8197),retrieveres(8313),retrieveres(15743),retrieveres(16831),retrieveres(15744),retrieveres(7588),retrieveres(11032),retrieveres(7816),retrieveres(15745),retrieveres(7871),retrieveres(15746),retrieveres(15747),retrieveres(15748),retrieveres(9305),retrieveres(9017),retrieveres(15749),retrieveres(8582),retrieveres(8568),retrieveres(15750),retrieveres(8680),retrieveres(7634),retrieveres(8368),retrieveres(9018),retrieveres(8754),retrieveres(9019),retrieveres(8755),retrieveres(8449),retrieveres(10157),retrieveres(9307),retrieveres(9691),retrieveres(9694),retrieveres(10663),retrieveres(7594),retrieveres(16832),retrieveres(9020),retrieveres(8760),retrieveres(9209),retrieveres(8800),retrieveres(16833),retrieveres(9511),retrieveres(8578),retrieveres(9869),retrieveres(9618),retrieveres(10431),retrieveres(16834),retrieveres(11037),retrieveres(9295),retrieveres(8586),retrieveres(8676)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[170],transarray[50],transarray[58],transarray[29],transarray[58],transarray[29],transarray[175],transarray[144],transarray[52],transarray[144],transarray[52],transarray[52],transarray[176],transarray[53],transarray[177],transarray[53],transarray[54],transarray[45],transarray[45],transarray[51],transarray[45],transarray[51],transarray[51],transarray[51],transarray[175],transarray[175],transarray[51],transarray[175],transarray[175],transarray[51],transarray[175],transarray[22],transarray[109],transarray[20],transarray[20],transarray[20],transarray[20],transarray[149],transarray[44],transarray[148],transarray[36],transarray[36],transarray[36],transarray[22],transarray[109],transarray[20],transarray[20],transarray[20],transarray[20],transarray[149],transarray[44],transarray[148],transarray[36],transarray[36],transarray[36],transarray[158],transarray[152],transarray[148],transarray[148],transarray[148]},NULL,62),4,1,1);
	queueremoval(7574);
	queueremoval(16829);
	queueremoval(16830);
	queueremoval(8133);
	queueremoval(8131);
	queueremoval(8197);
	queueremoval(16831);
	queueremoval(7588);
	queueremoval(11032);
	queueremoval(7871);
	queueremoval(8582);
	queueremoval(8568);
	queueremoval(8680);
	queueremoval(7594);
	queueremoval(16832);
	queueremoval(9209);
	queueremoval(8800);
	queueremoval(16833);
	queueremoval(9511);
	queueremoval(8578);
	queueremoval(10431);
	queueremoval(16834);
	queueremoval(11037);
	queueremoval(8586);
	queueremoval(8676);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x40415
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8983),retrieveres(8984),retrieveres(16279),retrieveres(8293),retrieveres(10114),retrieveres(16280),retrieveres(15442),retrieveres(7657),retrieveres(8339),retrieveres(8295),retrieveres(10307),retrieveres(8985),retrieveres(8734),retrieveres(8986),retrieveres(8735),retrieveres(8443),retrieveres(8346),retrieveres(15443),retrieveres(7856),retrieveres(15444),retrieveres(15445),retrieveres(9291),retrieveres(9615),retrieveres(7607),retrieveres(16281),retrieveres(8135),retrieveres(16282),retrieveres(8987),retrieveres(8744),retrieveres(9106),retrieveres(8745),retrieveres(16283),retrieveres(8194),retrieveres(15446),retrieveres(7884),retrieveres(15447),retrieveres(15448),retrieveres(8588),retrieveres(10015),retrieveres(8988),retrieveres(9944),retrieveres(16284),retrieveres(8132),retrieveres(7587),retrieveres(11031),retrieveres(10117),retrieveres(9304),retrieveres(15449),retrieveres(9489),retrieveres(8581),retrieveres(15450),retrieveres(8679),retrieveres(9306),retrieveres(8989),retrieveres(10661),retrieveres(8577),retrieveres(8584),retrieveres(10429),retrieveres(11036),retrieveres(8675)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[178],transarray[161],transarray[9],transarray[161],transarray[9],transarray[22],transarray[59],transarray[171],transarray[49],transarray[20],transarray[20],transarray[20],transarray[20],transarray[95],transarray[96],transarray[53],transarray[29],transarray[29],transarray[29],transarray[44],transarray[7],transarray[22],transarray[59],transarray[109],transarray[30],transarray[20],transarray[20],transarray[20],transarray[20],transarray[95],transarray[96],transarray[53],transarray[29],transarray[29],transarray[29],transarray[44],transarray[7],transarray[7],transarray[7],transarray[68],transarray[158],transarray[33],transarray[179],transarray[28],transarray[44],transarray[29],transarray[28],transarray[44],transarray[29],transarray[44],transarray[180],transarray[180],transarray[7],transarray[180],transarray[180],transarray[7],transarray[181],transarray[180]},NULL,60),4,1,1);
	queueremoval(16279);
	queueremoval(16280);
	queueremoval(7856);
	queueremoval(7607);
	queueremoval(16281);
	queueremoval(8135);
	queueremoval(16282);
	queueremoval(9106);
	queueremoval(8745);
	queueremoval(16283);
	queueremoval(8194);
	queueremoval(7884);
	queueremoval(8588);
	queueremoval(9944);
	queueremoval(16284);
	queueremoval(7587);
	queueremoval(11031);
	queueremoval(9489);
	queueremoval(8581);
	queueremoval(8679);
	queueremoval(8577);
	queueremoval(8584);
	queueremoval(10429);
	queueremoval(11036);
	queueremoval(8675);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x35153
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9085),retrieveres(16156),retrieveres(7757),retrieveres(8393),retrieveres(8076),retrieveres(8113),retrieveres(8400),retrieveres(10109),retrieveres(8087),retrieveres(16157),retrieveres(8320),retrieveres(16158),retrieveres(8170),retrieveres(16159),retrieveres(10887),retrieveres(7992),retrieveres(16160),retrieveres(7997),retrieveres(16161),retrieveres(16162),retrieveres(10450),retrieveres(9491),retrieveres(16163),retrieveres(8622),retrieveres(8467),retrieveres(16164),retrieveres(7742),retrieveres(8363),retrieveres(9086),retrieveres(8773),retrieveres(9087),retrieveres(8774),retrieveres(8374),retrieveres(9357),retrieveres(8326),retrieveres(9710),retrieveres(10164),retrieveres(10168),retrieveres(10326),retrieveres(10330),retrieveres(10021),retrieveres(9088),retrieveres(9526),retrieveres(9089),retrieveres(9528),retrieveres(8475),retrieveres(9633),retrieveres(10172),retrieveres(10176),retrieveres(10336),retrieveres(10180),retrieveres(9950),retrieveres(8171),retrieveres(10712),retrieveres(10268),retrieveres(8631),retrieveres(10888),retrieveres(10136),retrieveres(8633),retrieveres(7678)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[68],transarray[144],transarray[144],transarray[145],transarray[58],transarray[29],transarray[58],transarray[29],transarray[35],transarray[53],transarray[95],transarray[53],transarray[145],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50],transarray[145],transarray[145],transarray[50],transarray[145],transarray[145],transarray[50],transarray[22],transarray[146],transarray[20],transarray[20],transarray[20],transarray[20],transarray[147],transarray[148],transarray[149],transarray[44],transarray[6],transarray[34],transarray[6],transarray[34],transarray[6],transarray[20],transarray[20],transarray[20],transarray[20],transarray[148],transarray[44],transarray[6],transarray[34],transarray[6],transarray[34],transarray[6],transarray[151],transarray[152],transarray[148],transarray[148],transarray[33],transarray[44],transarray[44],transarray[22]},NULL,60),4,1,1);
	queueremoval(9085);
	queueremoval(16156);
	queueremoval(7757);
	queueremoval(8393);
	queueremoval(8076);
	queueremoval(8113);
	queueremoval(8400);
	queueremoval(10109);
	queueremoval(8087);
	queueremoval(16157);
	queueremoval(8320);
	queueremoval(16158);
	queueremoval(8170);
	queueremoval(16159);
	queueremoval(10887);
	queueremoval(7992);
	queueremoval(16160);
	queueremoval(7997);
	queueremoval(16161);
	queueremoval(16162);
	queueremoval(10450);
	queueremoval(9491);
	queueremoval(16163);
	queueremoval(8622);
	queueremoval(8467);
	queueremoval(16164);
	queueremoval(7742);
	queueremoval(8363);
	queueremoval(9086);
	queueremoval(8773);
	queueremoval(9087);
	queueremoval(8774);
	queueremoval(8374);
	queueremoval(9357);
	queueremoval(8326);
	queueremoval(9710);
	queueremoval(10164);
	queueremoval(10168);
	queueremoval(10326);
	queueremoval(10330);
	queueremoval(10021);
	queueremoval(9088);
	queueremoval(9526);
	queueremoval(9089);
	queueremoval(9528);
	queueremoval(8475);
	queueremoval(9633);
	queueremoval(10172);
	queueremoval(10176);
	queueremoval(10336);
	queueremoval(10180);
	queueremoval(9950);
	queueremoval(8171);
	queueremoval(10712);
	queueremoval(10268);
	queueremoval(8631);
	queueremoval(10888);
	queueremoval(10136);
	queueremoval(8633);
	queueremoval(7678);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),permarray[3],(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x45904
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9191),retrieveres(16713),retrieveres(7758),retrieveres(8262),retrieveres(10297),retrieveres(8078),retrieveres(16714),retrieveres(8090),retrieveres(8279),retrieveres(9854),retrieveres(8091),retrieveres(16715),retrieveres(8246),retrieveres(16716),retrieveres(8158),retrieveres(16717),retrieveres(10980),retrieveres(7867),retrieveres(16718),retrieveres(7869),retrieveres(16719),retrieveres(16720),retrieveres(16721),retrieveres(9995),retrieveres(9534),retrieveres(16722),retrieveres(8648),retrieveres(8468),retrieveres(16723),retrieveres(7642),retrieveres(8259),retrieveres(9192),retrieveres(8795),retrieveres(9193),retrieveres(9629),retrieveres(8323),retrieveres(9560),retrieveres(9657),retrieveres(9194),retrieveres(9531),retrieveres(10017),retrieveres(9195),retrieveres(9562),retrieveres(9196),retrieveres(9564),retrieveres(9197),retrieveres(8646),retrieveres(9198),retrieveres(9199),retrieveres(9946),retrieveres(8110),retrieveres(10981),retrieveres(9200),retrieveres(8555),retrieveres(10743),retrieveres(9299),retrieveres(8556)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[50],transarray[58],transarray[29],transarray[58],transarray[29],transarray[175],transarray[144],transarray[52],transarray[144],transarray[52],transarray[176],transarray[53],transarray[177],transarray[53],transarray[45],transarray[45],transarray[51],transarray[45],transarray[51],transarray[51],transarray[51],transarray[175],transarray[175],transarray[51],transarray[175],transarray[175],transarray[51],transarray[22],transarray[109],transarray[20],transarray[20],transarray[20],transarray[20],transarray[149],transarray[44],transarray[148],transarray[36],transarray[36],transarray[36],transarray[20],transarray[20],transarray[20],transarray[20],transarray[44],transarray[148],transarray[36],transarray[36],transarray[36],transarray[158],transarray[33],transarray[44],transarray[44],transarray[152],transarray[148],transarray[148]},NULL,57),4,1,1);
	queueremoval(9191);
	queueremoval(16713);
	queueremoval(7758);
	queueremoval(8262);
	queueremoval(10297);
	queueremoval(8078);
	queueremoval(16714);
	queueremoval(8090);
	queueremoval(8279);
	queueremoval(9854);
	queueremoval(8091);
	queueremoval(16715);
	queueremoval(8246);
	queueremoval(16716);
	queueremoval(8158);
	queueremoval(16717);
	queueremoval(10980);
	queueremoval(7867);
	queueremoval(16718);
	queueremoval(7869);
	queueremoval(16719);
	queueremoval(16720);
	queueremoval(16721);
	queueremoval(9995);
	queueremoval(9534);
	queueremoval(16722);
	queueremoval(8648);
	queueremoval(8468);
	queueremoval(16723);
	queueremoval(7642);
	queueremoval(8259);
	queueremoval(9192);
	queueremoval(8795);
	queueremoval(9193);
	queueremoval(9629);
	queueremoval(8323);
	queueremoval(9560);
	queueremoval(9657);
	queueremoval(9194);
	queueremoval(9531);
	queueremoval(10017);
	queueremoval(9195);
	queueremoval(9562);
	queueremoval(9196);
	queueremoval(9564);
	queueremoval(9197);
	queueremoval(8646);
	queueremoval(9198);
	queueremoval(9199);
	queueremoval(9946);
	queueremoval(8110);
	queueremoval(10981);
	queueremoval(9200);
	queueremoval(8555);
	queueremoval(10743);
	queueremoval(9299);
	queueremoval(8556);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x45984
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9207),retrieveres(9208),retrieveres(7558),retrieveres(8057),retrieveres(9566),retrieveres(9886),retrieveres(8111),retrieveres(9567),retrieveres(8305),retrieveres(16814),retrieveres(8142),retrieveres(16815),retrieveres(16816),retrieveres(8334),retrieveres(16817),retrieveres(16818),retrieveres(7674),retrieveres(10991),retrieveres(7967),retrieveres(16819),retrieveres(8005),retrieveres(16820),retrieveres(16821),retrieveres(16822),retrieveres(16823),retrieveres(10659),retrieveres(16824),retrieveres(10461),retrieveres(7645),retrieveres(8422),retrieveres(8796),retrieveres(8797),retrieveres(8433),retrieveres(8438),retrieveres(9347),retrieveres(10380),retrieveres(10437),retrieveres(10386),retrieveres(10446),retrieveres(10471),retrieveres(7593),retrieveres(8105),retrieveres(8798),retrieveres(8799),retrieveres(8189),retrieveres(16825),retrieveres(8590),retrieveres(10530),retrieveres(10524),retrieveres(10536),retrieveres(10579),retrieveres(10262),retrieveres(7564),retrieveres(10992),retrieveres(10031),retrieveres(8636)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[125],transarray[55],transarray[34],transarray[34],transarray[62],transarray[63],transarray[128],transarray[63],transarray[128],transarray[63],transarray[64],transarray[131],transarray[64],transarray[131],transarray[130],transarray[62],transarray[132],transarray[62],transarray[132],transarray[62],transarray[62],transarray[62],transarray[62],transarray[132],transarray[62],transarray[132],transarray[141],transarray[133],transarray[182],transarray[182],transarray[183],transarray[184],transarray[138],transarray[155],transarray[185],transarray[155],transarray[185],transarray[155],transarray[141],transarray[133],transarray[182],transarray[182],transarray[183],transarray[184],transarray[138],transarray[155],transarray[185],transarray[155],transarray[185],transarray[155],transarray[141],transarray[78],transarray[135],transarray[135]},NULL,56),0,0,1);
	queueremoval(9207);
	queueremoval(9208);
	queueremoval(7558);
	queueremoval(8057);
	queueremoval(9566);
	queueremoval(9886);
	queueremoval(8111);
	queueremoval(9567);
	queueremoval(8305);
	queueremoval(16814);
	queueremoval(8142);
	queueremoval(16815);
	queueremoval(16816);
	queueremoval(8334);
	queueremoval(16817);
	queueremoval(16818);
	queueremoval(7674);
	queueremoval(10991);
	queueremoval(7967);
	queueremoval(16819);
	queueremoval(8005);
	queueremoval(16820);
	queueremoval(16821);
	queueremoval(16822);
	queueremoval(16823);
	queueremoval(10659);
	queueremoval(16824);
	queueremoval(10461);
	queueremoval(7645);
	queueremoval(8422);
	queueremoval(8796);
	queueremoval(8797);
	queueremoval(8433);
	queueremoval(8438);
	queueremoval(9347);
	queueremoval(10380);
	queueremoval(10437);
	queueremoval(10386);
	queueremoval(10446);
	queueremoval(10471);
	queueremoval(7593);
	queueremoval(8105);
	queueremoval(8798);
	queueremoval(8799);
	queueremoval(8189);
	queueremoval(16825);
	queueremoval(8590);
	queueremoval(10530);
	queueremoval(10524);
	queueremoval(10536);
	queueremoval(10579);
	queueremoval(10262);
	queueremoval(7564);
	queueremoval(10992);
	queueremoval(10031);
	queueremoval(8636);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x15924
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8477),retrieveres(14429),retrieveres(7602),retrieveres(8919),retrieveres(14430),retrieveres(7628),retrieveres(7971),retrieveres(9748),retrieveres(8029),retrieveres(14431),retrieveres(14432),retrieveres(11289),retrieveres(11291),retrieveres(11293),retrieveres(14433),retrieveres(14434),retrieveres(7958),retrieveres(14435),retrieveres(14436),retrieveres(11698),retrieveres(11595),retrieveres(11700),retrieveres(14437),retrieveres(14438),retrieveres(14439),retrieveres(11724),retrieveres(14440),retrieveres(11702),retrieveres(14441),retrieveres(14714),ghpcc,retrieveres(14442),retrieveres(9230),retrieveres(9919),retrieveres(9922),retrieveres(9797),retrieveres(9800),retrieveres(9803),retrieveres(10217),retrieveres(9806),retrieveres(14443),retrieveres(9455),retrieveres(9594),retrieveres(9932),retrieveres(9809),retrieveres(9812),retrieveres(14444),retrieveres(14445),retrieveres(14715),retrieveres(7735),retrieveres(9228),retrieveres(9591),retrieveres(9271),retrieveres(9457),retrieveres(14446),retrieveres(14447),retrieveres(14448)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[104],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[104],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[65],transarray[65]},NULL,57),0,0,1);
	queueremoval(7602);
	queueremoval(7628);
	queueremoval(7958);
	queueremoval(14714);
	queueremoval(9932);
	queueremoval(14715);
	queueremoval(9271);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x9898
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7692),retrieveres(7693),retrieveres(13938),retrieveres(13939),retrieveres(13940),retrieveres(7649),retrieveres(7977),retrieveres(9753),retrieveres(8034),retrieveres(9584),retrieveres(9440),retrieveres(10076),retrieveres(7922),retrieveres(10351),retrieveres(8893),retrieveres(10195),retrieveres(8894),retrieveres(8612),ghphc,retrieveres(11146),retrieveres(10082),retrieveres(10011),retrieveres(10086),retrieveres(10628),retrieveres(10090),retrieveres(13941),retrieveres(13942),retrieveres(13943),retrieveres(13944),retrieveres(13945),retrieveres(13946),retrieveres(13947),retrieveres(13948),retrieveres(10094),retrieveres(10568),retrieveres(13949),retrieveres(13950),retrieveres(13951),retrieveres(13952),retrieveres(13953),retrieveres(13954),retrieveres(13955),retrieveres(13956),retrieveres(13957),retrieveres(13958),retrieveres(13959),retrieveres(9587),retrieveres(13960),retrieveres(13961),retrieveres(13962),retrieveres(10363),retrieveres(13963),retrieveres(13964),retrieveres(13965),retrieveres(13966),retrieveres(13967),retrieveres(13968)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66],transarray[67],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[65],transarray[2],NULL,transarray[2],NULL,transarray[67],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[65],transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[11],transarray[11],transarray[65],transarray[65],transarray[10],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,57),2,1,1);
	queueremoval(13938);
	queueremoval(7649);
	queueremoval(7922);
	queueremoval(8612);
	queueremoval(13951);
	queueremoval(13959);
	queueremoval(10363);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x45823
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8243),retrieveres(8641),retrieveres(16563),retrieveres(8643),retrieveres(8209),retrieveres(16564),retrieveres(16565),retrieveres(7656),retrieveres(8487),retrieveres(9174),retrieveres(8601),retrieveres(8387),retrieveres(8696),retrieveres(8338),retrieveres(8663),retrieveres(7984),retrieveres(10938),retrieveres(11420),retrieveres(11417),retrieveres(10939),retrieveres(11426),retrieveres(11423),retrieveres(11075),retrieveres(9338),retrieveres(11367),retrieveres(9175),retrieveres(7561),retrieveres(7622),retrieveres(8173),retrieveres(16566),retrieveres(8187),retrieveres(16567),retrieveres(8325),retrieveres(7989),retrieveres(10940),retrieveres(11432),retrieveres(11429),retrieveres(10941),retrieveres(11438),retrieveres(11435),retrieveres(10751),retrieveres(8574),retrieveres(11352),retrieveres(10726),retrieveres(10728),retrieveres(10727),retrieveres(10729),retrieveres(9176),retrieveres(8127),retrieveres(10942),retrieveres(10730),retrieveres(10275),retrieveres(10651),retrieveres(8707),retrieveres(10467)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[9],transarray[17],transarray[31],transarray[9],transarray[17],NULL,transarray[32],transarray[186],transarray[12],transarray[149],transarray[95],transarray[171],transarray[85],transarray[17],NULL,transarray[28],transarray[17],NULL,transarray[28],transarray[17],NULL,transarray[44],transarray[28],transarray[187],transarray[69],transarray[22],transarray[12],transarray[149],transarray[95],transarray[171],transarray[85],transarray[17],NULL,transarray[28],transarray[17],NULL,transarray[28],transarray[17],NULL,transarray[44],transarray[28],transarray[188],transarray[187],transarray[188],transarray[187],transarray[187],transarray[46],transarray[145],transarray[170],transarray[89],transarray[189],transarray[89],transarray[189]},NULL,55),4,1,1);
	queueremoval(8243);
	queueremoval(8641);
	queueremoval(16563);
	queueremoval(8643);
	queueremoval(8209);
	queueremoval(16564);
	queueremoval(16565);
	queueremoval(7656);
	queueremoval(8487);
	queueremoval(9174);
	queueremoval(8601);
	queueremoval(8387);
	queueremoval(8696);
	queueremoval(8338);
	queueremoval(8663);
	queueremoval(7984);
	queueremoval(10938);
	queueremoval(11420);
	queueremoval(11417);
	queueremoval(10939);
	queueremoval(11426);
	queueremoval(11423);
	queueremoval(11075);
	queueremoval(9338);
	queueremoval(11367);
	queueremoval(9175);
	queueremoval(7561);
	queueremoval(7622);
	queueremoval(8173);
	queueremoval(16566);
	queueremoval(8187);
	queueremoval(16567);
	queueremoval(8325);
	queueremoval(7989);
	queueremoval(10940);
	queueremoval(11432);
	queueremoval(11429);
	queueremoval(10941);
	queueremoval(11438);
	queueremoval(11435);
	queueremoval(10751);
	queueremoval(8574);
	queueremoval(11352);
	queueremoval(10726);
	queueremoval(10728);
	queueremoval(10727);
	queueremoval(10729);
	queueremoval(9176);
	queueremoval(8127);
	queueremoval(10942);
	queueremoval(10730);
	queueremoval(10275);
	queueremoval(10651);
	queueremoval(8707);
	queueremoval(10467);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x20075
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(14891),retrieveres(14892),retrieveres(7655),retrieveres(8479),retrieveres(8943),retrieveres(8053),retrieveres(11159),retrieveres(11161),retrieveres(11163),retrieveres(11165),retrieveres(11167),retrieveres(11169),retrieveres(11011),retrieveres(11171),retrieveres(9468),retrieveres(7572),retrieveres(7739),retrieveres(8046),retrieveres(11173),retrieveres(11175),retrieveres(11177),retrieveres(11179),retrieveres(14893),retrieveres(14894),retrieveres(11062),retrieveres(14895),retrieveres(11472),retrieveres(11309),retrieveres(11473),retrieveres(11310),retrieveres(14896),retrieveres(14897),retrieveres(9850),retrieveres(11181),retrieveres(11183),retrieveres(10823),retrieveres(11185),retrieveres(14898),retrieveres(10824),retrieveres(9227),retrieveres(14899),retrieveres(11469),retrieveres(11308),retrieveres(11470),retrieveres(14900),retrieveres(14901),retrieveres(14902),retrieveres(11474),retrieveres(14903),retrieveres(11475),retrieveres(14904),retrieveres(14905),retrieveres(14906),retrieveres(14907),retrieveres(14908)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[4]},NULL,56),2,1,1);
	queueremoval(14891);
	queueremoval(14892);
	queueremoval(7655);
	queueremoval(8479);
	queueremoval(8943);
	queueremoval(8053);
	queueremoval(11159);
	queueremoval(11161);
	queueremoval(11163);
	queueremoval(11165);
	queueremoval(11167);
	queueremoval(11169);
	queueremoval(11011);
	queueremoval(11171);
	queueremoval(9468);
	queueremoval(7572);
	queueremoval(7739);
	queueremoval(8046);
	queueremoval(11173);
	queueremoval(11175);
	queueremoval(11177);
	queueremoval(11179);
	queueremoval(14893);
	queueremoval(14894);
	queueremoval(11062);
	queueremoval(14895);
	queueremoval(11472);
	queueremoval(11309);
	queueremoval(11473);
	queueremoval(11310);
	queueremoval(14896);
	queueremoval(14897);
	queueremoval(9850);
	queueremoval(11181);
	queueremoval(11183);
	queueremoval(10823);
	queueremoval(11185);
	queueremoval(14898);
	queueremoval(10824);
	queueremoval(9227);
	queueremoval(14899);
	queueremoval(11469);
	queueremoval(11308);
	queueremoval(11470);
	queueremoval(14900);
	queueremoval(14901);
	queueremoval(14902);
	queueremoval(11474);
	queueremoval(14903);
	queueremoval(11475);
	queueremoval(14904);
	queueremoval(14905);
	queueremoval(14906);
	queueremoval(14907);
	queueremoval(14908);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x11845
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(13984),retrieveres(13985),retrieveres(8092),retrieveres(8502),retrieveres(9407),retrieveres(8050),retrieveres(11158),retrieveres(11160),retrieveres(11162),retrieveres(11164),retrieveres(11166),retrieveres(11168),retrieveres(11010),retrieveres(11170),retrieveres(9570),retrieveres(7577),retrieveres(7694),retrieveres(8043),retrieveres(11172),retrieveres(11174),retrieveres(11176),retrieveres(11178),retrieveres(13986),retrieveres(13987),retrieveres(11061),retrieveres(13988),retrieveres(11887),retrieveres(11722),retrieveres(11875),retrieveres(13989),retrieveres(13990),retrieveres(13991),retrieveres(13992),retrieveres(11180),retrieveres(11182),retrieveres(11184),retrieveres(13993),retrieveres(9226),retrieveres(11889),retrieveres(11726),retrieveres(11877),retrieveres(13994),retrieveres(13995),retrieveres(13996),retrieveres(13997),retrieveres(11941),retrieveres(13998),retrieveres(11944),retrieveres(13999),retrieveres(11820),retrieveres(14000),retrieveres(14001),retrieveres(14002),retrieveres(14003),retrieveres(14004)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[4],NULL},NULL,56),2,1,1);
	queueremoval(8050);
	queueremoval(7577);
	queueremoval(7694);
	queueremoval(8043);
	queueremoval(11061);
	queueremoval(13988);
	queueremoval(13992);
	queueremoval(11184);
	queueremoval(13993);
	queueremoval(9226);
	queueremoval(11941);
	queueremoval(13998);
	queueremoval(11944);
	queueremoval(13999);
	queueremoval(11820);
	queueremoval(14000);
	queueremoval(14001);
	queueremoval(14002);
	queueremoval(14003);
	queueremoval(14004);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9858
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7690),retrieveres(13865),retrieveres(13866),retrieveres(13867),retrieveres(7600),retrieveres(7943),retrieveres(9370),retrieveres(7947),retrieveres(9433),retrieveres(9435),retrieveres(9437),retrieveres(9905),retrieveres(8883),retrieveres(9575),retrieveres(8884),gcphc,retrieveres(11156),retrieveres(9777),retrieveres(9665),retrieveres(9780),retrieveres(10558),retrieveres(9783),retrieveres(13868),retrieveres(13869),retrieveres(13870),retrieveres(13871),retrieveres(13872),retrieveres(13873),retrieveres(13874),retrieveres(13875),retrieveres(9786),retrieveres(10354),retrieveres(13876),retrieveres(13877),retrieveres(9789),retrieveres(13878),retrieveres(13879),retrieveres(13880),retrieveres(13881),retrieveres(13882),retrieveres(13883),retrieveres(13884),retrieveres(7659),retrieveres(9792),retrieveres(9222),retrieveres(9795),retrieveres(13885),retrieveres(13886),retrieveres(13887),retrieveres(9224),retrieveres(13888),retrieveres(13889),retrieveres(13890),retrieveres(13891),retrieveres(13892),retrieveres(13893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66],transarray[67],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[65],transarray[2],NULL,transarray[2],NULL,transarray[67],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[65],transarray[2],NULL,transarray[2],NULL,transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[10],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,56),2,1,1);
	queueremoval(7690);
	queueremoval(13865);
	queueremoval(7600);
	queueremoval(7943);
	queueremoval(9370);
	queueremoval(7947);
	queueremoval(9433);
	queueremoval(9435);
	queueremoval(9437);
	queueremoval(9905);
	queueremoval(8883);
	queueremoval(9575);
	queueremoval(8884);
	queueremoval(9777);
	queueremoval(9665);
	queueremoval(9780);
	queueremoval(10558);
	queueremoval(9783);
	queueremoval(13868);
	queueremoval(13869);
	queueremoval(13870);
	queueremoval(13871);
	queueremoval(13872);
	queueremoval(13873);
	queueremoval(13874);
	queueremoval(13875);
	queueremoval(9786);
	queueremoval(10354);
	queueremoval(13876);
	queueremoval(13877);
	queueremoval(9789);
	queueremoval(13878);
	queueremoval(13879);
	queueremoval(13880);
	queueremoval(13881);
	queueremoval(13882);
	queueremoval(13883);
	queueremoval(13884);
	queueremoval(7659);
	queueremoval(9792);
	queueremoval(9222);
	queueremoval(9795);
	queueremoval(13885);
	queueremoval(13886);
	queueremoval(13887);
	queueremoval(9224);
	queueremoval(13888);
	queueremoval(13889);
	queueremoval(13890);
	queueremoval(13891);
	queueremoval(13892);
	queueremoval(13893);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x17854
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11157),retrieveres(14840),retrieveres(7677),retrieveres(14841),retrieveres(14842),retrieveres(7795),retrieveres(7972),retrieveres(14843),retrieveres(8030),retrieveres(14844),retrieveres(14845),retrieveres(14846),retrieveres(14847),retrieveres(14848),retrieveres(14849),retrieveres(14850),retrieveres(14851),ghuhh,retrieveres(7707),retrieveres(10007),retrieveres(10613),retrieveres(10592),retrieveres(9381),retrieveres(9383),retrieveres(9385),retrieveres(9972),retrieveres(9387),retrieveres(9975),retrieveres(14852),retrieveres(14853),retrieveres(14854),retrieveres(14855),retrieveres(14856),retrieveres(14857),retrieveres(14858),retrieveres(7618),retrieveres(10398),retrieveres(10564),retrieveres(8717),retrieveres(9389),retrieveres(9751),retrieveres(14859),retrieveres(14860),retrieveres(14861),retrieveres(14862),retrieveres(14863),retrieveres(14864),retrieveres(14865),retrieveres(14866),retrieveres(14867),retrieveres(14868),retrieveres(14869),retrieveres(7612),retrieveres(9914),retrieveres(8619),retrieveres(8702)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92]},NULL,56),0,0,1);
	queueremoval(11157);
	queueremoval(14840);
	queueremoval(7677);
	queueremoval(14841);
	queueremoval(14842);
	queueremoval(7795);
	queueremoval(7972);
	queueremoval(14843);
	queueremoval(8030);
	queueremoval(14844);
	queueremoval(14845);
	queueremoval(14846);
	queueremoval(14847);
	queueremoval(14848);
	queueremoval(14849);
	queueremoval(14850);
	queueremoval(14851);
	queueremoval(7707);
	queueremoval(10007);
	queueremoval(10613);
	queueremoval(10592);
	queueremoval(9381);
	queueremoval(9383);
	queueremoval(9385);
	queueremoval(9972);
	queueremoval(9387);
	queueremoval(9975);
	queueremoval(14852);
	queueremoval(14853);
	queueremoval(14854);
	queueremoval(14855);
	queueremoval(14856);
	queueremoval(14857);
	queueremoval(14858);
	queueremoval(7618);
	queueremoval(10398);
	queueremoval(10564);
	queueremoval(8717);
	queueremoval(9389);
	queueremoval(9751);
	queueremoval(14859);
	queueremoval(14860);
	queueremoval(14861);
	queueremoval(14862);
	queueremoval(14863);
	queueremoval(14864);
	queueremoval(14865);
	queueremoval(14866);
	queueremoval(14867);
	queueremoval(14868);
	queueremoval(14869);
	queueremoval(7612);
	queueremoval(9914);
	queueremoval(8619);
	queueremoval(8702);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x13753
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(7699),retrieveres(7700),retrieveres(7616),retrieveres(11215),retrieveres(14290),retrieveres(8051),retrieveres(9978),retrieveres(9723),retrieveres(9726),retrieveres(10341),retrieveres(9729),retrieveres(9893),retrieveres(9897),retrieveres(14291),retrieveres(14292),retrieveres(14293),retrieveres(8044),retrieveres(10553),retrieveres(9732),retrieveres(10192),retrieveres(10557),retrieveres(14294),retrieveres(14295),retrieveres(8650),retrieveres(14296),retrieveres(14297),retrieveres(14298),retrieveres(7620),retrieveres(7738),retrieveres(10345),retrieveres(9735),retrieveres(9585),retrieveres(10348),retrieveres(14299),retrieveres(14300),retrieveres(8682),retrieveres(14301),retrieveres(14302),retrieveres(14303),retrieveres(14304),retrieveres(14305),retrieveres(14306),retrieveres(14307),retrieveres(14308),retrieveres(14309),retrieveres(14310),retrieveres(14311),retrieveres(14312),retrieveres(14313),retrieveres(14314),retrieveres(14315),retrieveres(14316),retrieveres(14317),retrieveres(14318),retrieveres(14319)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[5],NULL,transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[5],NULL,transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[2],NULL,NULL,transarray[10],transarray[11],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[2],NULL,transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],NULL,transarray[4],transarray[4]},NULL,56),2,1,1);
	queueremoval(7699);
	queueremoval(7700);
	queueremoval(7616);
	queueremoval(11215);
	queueremoval(14290);
	queueremoval(8051);
	queueremoval(9978);
	queueremoval(9723);
	queueremoval(9726);
	queueremoval(10341);
	queueremoval(9729);
	queueremoval(9893);
	queueremoval(9897);
	queueremoval(14291);
	queueremoval(14292);
	queueremoval(14293);
	queueremoval(8044);
	queueremoval(10553);
	queueremoval(9732);
	queueremoval(10192);
	queueremoval(10557);
	queueremoval(14294);
	queueremoval(14295);
	queueremoval(8650);
	queueremoval(14296);
	queueremoval(14297);
	queueremoval(14298);
	queueremoval(7620);
	queueremoval(7738);
	queueremoval(10345);
	queueremoval(9735);
	queueremoval(9585);
	queueremoval(10348);
	queueremoval(14299);
	queueremoval(14300);
	queueremoval(8682);
	queueremoval(14301);
	queueremoval(14302);
	queueremoval(14303);
	queueremoval(14304);
	queueremoval(14305);
	queueremoval(14306);
	queueremoval(14307);
	queueremoval(14308);
	queueremoval(14309);
	queueremoval(14310);
	queueremoval(14311);
	queueremoval(14312);
	queueremoval(14313);
	queueremoval(14314);
	queueremoval(14315);
	queueremoval(14316);
	queueremoval(14317);
	queueremoval(14318);
	queueremoval(14319);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x17782
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11383),retrieveres(14765),retrieveres(7651),retrieveres(14766),retrieveres(14767),retrieveres(7794),retrieveres(8017),retrieveres(14768),retrieveres(8023),retrieveres(14769),retrieveres(14770),retrieveres(14771),retrieveres(14772),retrieveres(14773),retrieveres(14774),retrieveres(14775),retrieveres(14776),gcuhh,retrieveres(7705),retrieveres(10000),retrieveres(10608),retrieveres(10586),retrieveres(9412),retrieveres(9414),retrieveres(9416),retrieveres(9969),retrieveres(9418),retrieveres(9908),retrieveres(14777),retrieveres(14778),retrieveres(14779),retrieveres(14780),retrieveres(14781),retrieveres(14782),retrieveres(14783),retrieveres(7617),retrieveres(9989),retrieveres(10003),retrieveres(8672),retrieveres(9420),retrieveres(9745),retrieveres(14784),retrieveres(14785),retrieveres(14786),retrieveres(8469),retrieveres(14787),retrieveres(14788),retrieveres(14789),retrieveres(14790),retrieveres(14791),retrieveres(14792),retrieveres(14793),retrieveres(9918),retrieveres(8615),retrieveres(9422),retrieveres(8513)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[67],transarray[65],transarray[65],transarray[67],transarray[65],transarray[65],transarray[92],transarray[92],transarray[124],transarray[124]},NULL,56),0,0,1);
	queueremoval(11383);
	queueremoval(14765);
	queueremoval(7651);
	queueremoval(14766);
	queueremoval(14767);
	queueremoval(7794);
	queueremoval(8017);
	queueremoval(14768);
	queueremoval(8023);
	queueremoval(14769);
	queueremoval(14770);
	queueremoval(14771);
	queueremoval(14772);
	queueremoval(14773);
	queueremoval(14774);
	queueremoval(14775);
	queueremoval(14776);
	queueremoval(7705);
	queueremoval(10000);
	queueremoval(10608);
	queueremoval(10586);
	queueremoval(9412);
	queueremoval(9414);
	queueremoval(9416);
	queueremoval(9969);
	queueremoval(9418);
	queueremoval(9908);
	queueremoval(14777);
	queueremoval(14778);
	queueremoval(14779);
	queueremoval(14780);
	queueremoval(14781);
	queueremoval(14782);
	queueremoval(14783);
	queueremoval(7617);
	queueremoval(9989);
	queueremoval(10003);
	queueremoval(8672);
	queueremoval(9420);
	queueremoval(9745);
	queueremoval(14784);
	queueremoval(14785);
	queueremoval(14786);
	queueremoval(8469);
	queueremoval(14787);
	queueremoval(14788);
	queueremoval(14789);
	queueremoval(14790);
	queueremoval(14791);
	queueremoval(14792);
	queueremoval(14793);
	queueremoval(9918);
	queueremoval(8615);
	queueremoval(9422);
	queueremoval(8513);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x15890
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8492),retrieveres(14630),retrieveres(9454),retrieveres(14631),retrieveres(8016),retrieveres(10068),retrieveres(8022),retrieveres(14632),retrieveres(14633),retrieveres(11507),retrieveres(11510),retrieveres(11513),retrieveres(14634),retrieveres(14635),retrieveres(14636),retrieveres(14637),retrieveres(11813),retrieveres(11892),retrieveres(11816),retrieveres(14638),retrieveres(14639),retrieveres(14640),retrieveres(11833),retrieveres(14641),retrieveres(11819),retrieveres(14642),gcpcc,retrieveres(14391),retrieveres(9236),retrieveres(9934),retrieveres(9929),retrieveres(9815),retrieveres(9818),retrieveres(9821),retrieveres(10101),retrieveres(9824),retrieveres(14392),retrieveres(9238),retrieveres(9240),retrieveres(9242),retrieveres(9827),retrieveres(9830),retrieveres(9833),retrieveres(9589),retrieveres(14643),retrieveres(7703),retrieveres(9234),retrieveres(9600),retrieveres(9836),retrieveres(9469),retrieveres(9839),retrieveres(14644),retrieveres(14645),retrieveres(14646),retrieveres(14647),retrieveres(14648)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3],transarray[104],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[104],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65]},NULL,56),0,0,1);
	queueremoval(8492);
	queueremoval(14630);
	queueremoval(9454);
	queueremoval(14631);
	queueremoval(8016);
	queueremoval(10068);
	queueremoval(8022);
	queueremoval(14632);
	queueremoval(14633);
	queueremoval(11507);
	queueremoval(11510);
	queueremoval(11513);
	queueremoval(14634);
	queueremoval(14635);
	queueremoval(14636);
	queueremoval(14637);
	queueremoval(11813);
	queueremoval(11892);
	queueremoval(11816);
	queueremoval(14638);
	queueremoval(14639);
	queueremoval(14640);
	queueremoval(11833);
	queueremoval(14641);
	queueremoval(11819);
	queueremoval(14642);
	queueremoval(9236);
	queueremoval(9934);
	queueremoval(9929);
	queueremoval(9815);
	queueremoval(9818);
	queueremoval(9821);
	queueremoval(10101);
	queueremoval(9824);
	queueremoval(9238);
	queueremoval(9240);
	queueremoval(9242);
	queueremoval(9827);
	queueremoval(9830);
	queueremoval(9833);
	queueremoval(9589);
	queueremoval(14643);
	queueremoval(7703);
	queueremoval(9234);
	queueremoval(9600);
	queueremoval(9836);
	queueremoval(9469);
	queueremoval(9839);
	queueremoval(14644);
	queueremoval(14645);
	queueremoval(14646);
	queueremoval(14647);
	queueremoval(14648);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x40406
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9098),retrieveres(9099),retrieveres(7575),retrieveres(8379),retrieveres(10488),retrieveres(10492),retrieveres(8101),retrieveres(10305),retrieveres(16246),retrieveres(7568),retrieveres(8266),retrieveres(8268),retrieveres(16247),retrieveres(8337),retrieveres(10495),retrieveres(8776),retrieveres(8777),retrieveres(7983),retrieveres(16248),retrieveres(16249),retrieveres(16250),retrieveres(16251),retrieveres(10025),retrieveres(9100),retrieveres(7557),retrieveres(8190),retrieveres(16252),retrieveres(16253),retrieveres(16254),retrieveres(16255),retrieveres(8778),retrieveres(8779),retrieveres(7988),retrieveres(16256),retrieveres(16257),retrieveres(16258),retrieveres(16259),retrieveres(8688),retrieveres(8784),retrieveres(9101),retrieveres(9102),retrieveres(8055),retrieveres(8109),retrieveres(7670),retrieveres(10906),retrieveres(9341),retrieveres(16260),retrieveres(8576),retrieveres(16261),retrieveres(9697),retrieveres(10650),retrieveres(9297),retrieveres(10466),retrieveres(10907)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[58],transarray[28],transarray[29],transarray[58],transarray[28],transarray[29],transarray[22],transarray[95],transarray[96],transarray[6],transarray[109],transarray[30],transarray[20],transarray[20],transarray[31],transarray[9],transarray[31],transarray[9],transarray[31],transarray[23],transarray[7],transarray[22],transarray[95],transarray[96],transarray[6],transarray[109],transarray[30],transarray[20],transarray[20],transarray[31],transarray[9],transarray[31],transarray[9],transarray[31],transarray[23],transarray[7],transarray[7],transarray[7],transarray[68],transarray[158],transarray[33],transarray[50],transarray[161],transarray[9],transarray[161],transarray[9],transarray[7],transarray[180],transarray[7],transarray[180],transarray[181]},NULL,54),4,1,1);
	queueremoval(9098);
	queueremoval(9099);
	queueremoval(7575);
	queueremoval(8379);
	queueremoval(10488);
	queueremoval(10492);
	queueremoval(8101);
	queueremoval(10305);
	queueremoval(16246);
	queueremoval(7568);
	queueremoval(8266);
	queueremoval(8268);
	queueremoval(16247);
	queueremoval(8337);
	queueremoval(10495);
	queueremoval(8776);
	queueremoval(8777);
	queueremoval(7983);
	queueremoval(16248);
	queueremoval(16249);
	queueremoval(16250);
	queueremoval(16251);
	queueremoval(10025);
	queueremoval(9100);
	queueremoval(7557);
	queueremoval(8190);
	queueremoval(16252);
	queueremoval(16253);
	queueremoval(16254);
	queueremoval(16255);
	queueremoval(8778);
	queueremoval(8779);
	queueremoval(7988);
	queueremoval(16256);
	queueremoval(16257);
	queueremoval(16258);
	queueremoval(16259);
	queueremoval(8688);
	queueremoval(8784);
	queueremoval(9101);
	queueremoval(9102);
	queueremoval(8055);
	queueremoval(8109);
	queueremoval(7670);
	queueremoval(10906);
	queueremoval(9341);
	queueremoval(16260);
	queueremoval(8576);
	queueremoval(16261);
	queueremoval(9697);
	queueremoval(10650);
	queueremoval(9297);
	queueremoval(10466);
	queueremoval(10907);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x20077
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(14005),retrieveres(14006),retrieveres(8503),retrieveres(8902),retrieveres(7953),retrieveres(11186),retrieveres(11188),retrieveres(11190),retrieveres(11192),retrieveres(11194),retrieveres(11196),retrieveres(11385),retrieveres(11198),retrieveres(9426),retrieveres(7708),retrieveres(7579),retrieveres(7942),retrieveres(11200),retrieveres(11202),retrieveres(11204),retrieveres(14910),retrieveres(14911),retrieveres(11222),retrieveres(14912),retrieveres(11673),retrieveres(11598),retrieveres(11596),retrieveres(14007),retrieveres(11597),retrieveres(14008),retrieveres(14009),retrieveres(10292),retrieveres(11206),retrieveres(10779),retrieveres(11208),retrieveres(10825),retrieveres(14913),retrieveres(10826),retrieveres(14914),retrieveres(10105),retrieveres(11599),retrieveres(11708),retrieveres(14010),retrieveres(11709),retrieveres(14011),retrieveres(14012),retrieveres(14915),retrieveres(11633),retrieveres(14916),retrieveres(11635),retrieveres(14917),retrieveres(14918),retrieveres(10367),retrieveres(14919)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[11],transarray[10],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2],transarray[4]},NULL,55),2,1,1);
	queueremoval(7953);
	queueremoval(7708);
	queueremoval(7579);
	queueremoval(7942);
	queueremoval(14910);
	queueremoval(14911);
	queueremoval(11222);
	queueremoval(14912);
	queueremoval(11673);
	queueremoval(10292);
	queueremoval(10825);
	queueremoval(14913);
	queueremoval(10826);
	queueremoval(14914);
	queueremoval(10105);
	queueremoval(14915);
	queueremoval(11633);
	queueremoval(14916);
	queueremoval(11635);
	queueremoval(14917);
	queueremoval(14918);
	queueremoval(10367);
	queueremoval(14919);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x45846
	leftlookupandpush(7858,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(16604),retrieveres(16605),retrieveres(8597),retrieveres(10162),retrieveres(7860),retrieveres(10961),retrieveres(10962),retrieveres(10963),retrieveres(10964),retrieveres(10965),retrieveres(10966),retrieveres(11055),retrieveres(11580),retrieveres(9617),retrieveres(7727),retrieveres(7586),retrieveres(7862),retrieveres(10967),retrieveres(10968),retrieveres(10969),retrieveres(10970),retrieveres(10971),retrieveres(10972),retrieveres(11057),retrieveres(11486),retrieveres(11364),retrieveres(11536),retrieveres(11365),retrieveres(11537),retrieveres(16606),retrieveres(16607),retrieveres(9945),retrieveres(11449),retrieveres(11059),retrieveres(11625),retrieveres(10973),retrieveres(11274),retrieveres(11250),retrieveres(9184),retrieveres(10127),retrieveres(11769),retrieveres(11952),retrieveres(11771),retrieveres(11953),retrieveres(16608),retrieveres(16609),retrieveres(11665),retrieveres(11750),retrieveres(11666),retrieveres(11751),retrieveres(16610),retrieveres(16611),retrieveres(10637),retrieveres(16612)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[11],transarray[10],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2],transarray[4]},NULL,55),2,1,1);
	queueremoval(16604);
	queueremoval(16605);
	queueremoval(8597);
	queueremoval(10162);
	queueremoval(7860);
	queueremoval(10961);
	queueremoval(10962);
	queueremoval(10963);
	queueremoval(10964);
	queueremoval(10965);
	queueremoval(10966);
	queueremoval(11055);
	queueremoval(11580);
	queueremoval(9617);
	queueremoval(7727);
	queueremoval(7586);
	queueremoval(7862);
	queueremoval(10967);
	queueremoval(10968);
	queueremoval(10969);
	queueremoval(10970);
	queueremoval(10971);
	queueremoval(10972);
	queueremoval(11057);
	queueremoval(11486);
	queueremoval(11364);
	queueremoval(11536);
	queueremoval(11365);
	queueremoval(11537);
	queueremoval(16606);
	queueremoval(16607);
	queueremoval(9945);
	queueremoval(11449);
	queueremoval(11059);
	queueremoval(11625);
	queueremoval(10973);
	queueremoval(11274);
	queueremoval(11250);
	queueremoval(9184);
	queueremoval(10127);
	queueremoval(11769);
	queueremoval(11952);
	queueremoval(11771);
	queueremoval(11953);
	queueremoval(16608);
	queueremoval(16609);
	queueremoval(11665);
	queueremoval(11750);
	queueremoval(11666);
	queueremoval(11751);
	queueremoval(16610);
	queueremoval(16611);
	queueremoval(10637);
	queueremoval(16612);
	pushres(initializeanything((size_t []) {s,s,s,u,u,c},6),NULL,(size_t []) {s,s,s,u,u,c},NULL,6,1.0,0);
	//x9814
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(13743),retrieveres(10768),retrieveres(8058),retrieveres(11147),retrieveres(7688),retrieveres(8049),retrieveres(13744),retrieveres(9722),retrieveres(9725),retrieveres(13745),retrieveres(9728),retrieveres(9892),retrieveres(13746),retrieveres(8724),retrieveres(8801),retrieveres(13747),retrieveres(13748),retrieveres(7613),retrieveres(8042),retrieveres(13749),retrieveres(9731),retrieveres(10191),retrieveres(13750),retrieveres(13751),retrieveres(13752),retrieveres(13753),retrieveres(13754),retrieveres(10584),retrieveres(10388),retrieveres(13755),retrieveres(13756),retrieveres(8670),retrieveres(13757),retrieveres(7676),retrieveres(13758),retrieveres(9734),retrieveres(13759),retrieveres(13760),retrieveres(11332),retrieveres(10590),retrieveres(10394),retrieveres(13761),retrieveres(13762),retrieveres(13763),retrieveres(13764),retrieveres(13765),retrieveres(8715),retrieveres(13766),retrieveres(13767),retrieveres(13768),retrieveres(13769),retrieveres(13770),retrieveres(13771),retrieveres(8700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[2],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[2],NULL,transarray[4],transarray[4],transarray[2],transarray[4],transarray[10],transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2]},NULL,55),2,1,1);
	queueremoval(13743);
	queueremoval(10768);
	queueremoval(8058);
	queueremoval(11147);
	queueremoval(7688);
	queueremoval(8049);
	queueremoval(13744);
	queueremoval(9722);
	queueremoval(9725);
	queueremoval(13745);
	queueremoval(9728);
	queueremoval(9892);
	queueremoval(13746);
	queueremoval(8724);
	queueremoval(8801);
	queueremoval(13747);
	queueremoval(13748);
	queueremoval(7613);
	queueremoval(8042);
	queueremoval(13749);
	queueremoval(9731);
	queueremoval(10191);
	queueremoval(13750);
	queueremoval(13751);
	queueremoval(13752);
	queueremoval(13753);
	queueremoval(13754);
	queueremoval(10584);
	queueremoval(10388);
	queueremoval(13755);
	queueremoval(13756);
	queueremoval(8670);
	queueremoval(13757);
	queueremoval(7676);
	queueremoval(13758);
	queueremoval(9734);
	queueremoval(13759);
	queueremoval(13760);
	queueremoval(11332);
	queueremoval(10590);
	queueremoval(10394);
	queueremoval(13761);
	queueremoval(13762);
	queueremoval(13763);
	queueremoval(13764);
	queueremoval(13765);
	queueremoval(8715);
	queueremoval(13766);
	queueremoval(13767);
	queueremoval(13768);
	queueremoval(13769);
	queueremoval(13770);
	queueremoval(13771);
	queueremoval(8700);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17855
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11141),retrieveres(13415),retrieveres(14870),retrieveres(13416),retrieveres(10764),retrieveres(7731),retrieveres(7975),retrieveres(13417),retrieveres(8037),retrieveres(13418),retrieveres(13419),retrieveres(13420),retrieveres(13421),retrieveres(13422),retrieveres(13423),retrieveres(13424),retrieveres(11776),ghuhh,retrieveres(7685),retrieveres(10080),retrieveres(10009),retrieveres(10084),retrieveres(10626),retrieveres(10088),retrieveres(10392),retrieveres(9392),retrieveres(9394),retrieveres(10199),retrieveres(13425),retrieveres(13426),retrieveres(13427),retrieveres(13428),retrieveres(13429),retrieveres(13430),retrieveres(13431),retrieveres(7619),retrieveres(10092),retrieveres(10566),retrieveres(13432),retrieveres(13433),retrieveres(14871),retrieveres(14872),retrieveres(9396),retrieveres(9398),retrieveres(8516),retrieveres(13434),retrieveres(13435),retrieveres(13436),retrieveres(13437),retrieveres(13438),retrieveres(13439),retrieveres(14873),retrieveres(9400),retrieveres(8517),retrieveres(8518)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[10],transarray[10],transarray[10]},NULL,55),2,1,1);
	queueremoval(14870);
	queueremoval(7731);
	queueremoval(8037);
	queueremoval(11776);
	queueremoval(7619);
	queueremoval(14871);
	queueremoval(14872);
	queueremoval(8516);
	queueremoval(14873);
	queueremoval(8517);
	queueremoval(8518);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x17783
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11379),retrieveres(13384),retrieveres(7755),retrieveres(13385),retrieveres(13386),retrieveres(7664),retrieveres(7945),retrieveres(14794),retrieveres(7949),retrieveres(14795),retrieveres(14796),retrieveres(14797),retrieveres(14798),retrieveres(14799),retrieveres(14800),retrieveres(14801),retrieveres(11671),gcuhh,retrieveres(7706),retrieveres(9779),retrieveres(9667),retrieveres(9782),retrieveres(10561),retrieveres(9785),retrieveres(10390),retrieveres(8938),retrieveres(9473),retrieveres(9910),retrieveres(14802),retrieveres(14803),retrieveres(14804),retrieveres(14805),retrieveres(14806),retrieveres(14807),retrieveres(14808),retrieveres(9788),retrieveres(10356),retrieveres(14809),retrieveres(14810),retrieveres(9791),retrieveres(14811),retrieveres(9376),retrieveres(9378),retrieveres(8514),retrieveres(14812),retrieveres(14813),retrieveres(14814),retrieveres(14815),retrieveres(14816),retrieveres(14817),retrieveres(14818),retrieveres(9794),retrieveres(8617),retrieveres(8939),retrieveres(8515)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[11],transarray[11],transarray[10],transarray[10]},NULL,55),2,1,1);
	queueremoval(7755);
	queueremoval(7664);
	queueremoval(7945);
	queueremoval(14794);
	queueremoval(7949);
	queueremoval(14795);
	queueremoval(14796);
	queueremoval(14797);
	queueremoval(14798);
	queueremoval(14799);
	queueremoval(14800);
	queueremoval(14801);
	queueremoval(11671);
	queueremoval(7706);
	queueremoval(9779);
	queueremoval(9667);
	queueremoval(9782);
	queueremoval(10561);
	queueremoval(9785);
	queueremoval(10390);
	queueremoval(8938);
	queueremoval(9473);
	queueremoval(9910);
	queueremoval(14802);
	queueremoval(14803);
	queueremoval(14804);
	queueremoval(14805);
	queueremoval(14806);
	queueremoval(14807);
	queueremoval(14808);
	queueremoval(9788);
	queueremoval(10356);
	queueremoval(14809);
	queueremoval(14810);
	queueremoval(9791);
	queueremoval(14811);
	queueremoval(9376);
	queueremoval(9378);
	queueremoval(8514);
	queueremoval(14812);
	queueremoval(14813);
	queueremoval(14814);
	queueremoval(14815);
	queueremoval(14816);
	queueremoval(14817);
	queueremoval(14818);
	queueremoval(9794);
	queueremoval(8617);
	queueremoval(8939);
	queueremoval(8515);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x13756
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(7701),retrieveres(7702),retrieveres(11142),retrieveres(14334),retrieveres(7951),retrieveres(10048),retrieveres(9983),retrieveres(9573),retrieveres(10052),retrieveres(10624),retrieveres(9902),retrieveres(10056),retrieveres(14335),retrieveres(14336),retrieveres(14337),retrieveres(7940),retrieveres(10060),retrieveres(10603),retrieveres(9906),retrieveres(14338),retrieveres(14339),retrieveres(9576),retrieveres(8608),retrieveres(14340),retrieveres(14341),retrieveres(14342),retrieveres(14343),retrieveres(7650),retrieveres(10064),retrieveres(10202),retrieveres(10352),retrieveres(14344),retrieveres(14345),retrieveres(10196),retrieveres(8613),retrieveres(14346),retrieveres(14347),retrieveres(14348),retrieveres(14349),retrieveres(14350),retrieveres(14351),retrieveres(14352),retrieveres(14353),retrieveres(14354),retrieveres(14355),retrieveres(14356),retrieveres(14357),retrieveres(14358),retrieveres(14359),retrieveres(14360),retrieveres(14361),retrieveres(10365),retrieveres(14362),retrieveres(14363)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[5],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[5],NULL,transarray[5],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[1],transarray[5],transarray[5],transarray[11],transarray[10],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[1],transarray[5],transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[1],transarray[5],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[2],transarray[4],transarray[4]},NULL,55),2,1,1);
	queueremoval(7951);
	queueremoval(7940);
	queueremoval(8608);
	queueremoval(14343);
	queueremoval(8613);
	queueremoval(10365);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45903
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9190),retrieveres(16704),retrieveres(7751),retrieveres(9884),retrieveres(10187),retrieveres(8130),retrieveres(9557),retrieveres(8299),retrieveres(9559),retrieveres(8077),retrieveres(16705),retrieveres(8331),retrieveres(16706),retrieveres(8164),retrieveres(10978),retrieveres(7994),retrieveres(16707),retrieveres(7999),retrieveres(16708),retrieveres(16709),retrieveres(16710),retrieveres(16711),retrieveres(10477),retrieveres(16712),retrieveres(8572),retrieveres(7641),retrieveres(8364),retrieveres(8792),retrieveres(9627),retrieveres(8375),retrieveres(8328),retrieveres(9329),retrieveres(10170),retrieveres(10166),retrieveres(10332),retrieveres(10328),retrieveres(9707),retrieveres(7592),retrieveres(8793),retrieveres(8794),retrieveres(8474),retrieveres(10178),retrieveres(10174),retrieveres(10182),retrieveres(10338),retrieveres(8825),retrieveres(8496),retrieveres(10979),retrieveres(10270),retrieveres(8632),retrieveres(10137),retrieveres(8634)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[55],transarray[34],transarray[34],transarray[62],transarray[63],transarray[128],transarray[63],transarray[128],transarray[64],transarray[131],transarray[64],transarray[131],transarray[62],transarray[132],transarray[62],transarray[132],transarray[62],transarray[62],transarray[62],transarray[62],transarray[132],transarray[62],transarray[132],transarray[141],transarray[133],transarray[182],transarray[182],transarray[183],transarray[184],transarray[138],transarray[155],transarray[185],transarray[155],transarray[185],transarray[155],transarray[141],transarray[182],transarray[182],transarray[138],transarray[155],transarray[185],transarray[155],transarray[185],transarray[155],transarray[190],transarray[78],transarray[135],transarray[135],transarray[137],transarray[137]},NULL,52),0,0,1);
	queueremoval(9190);
	queueremoval(16704);
	queueremoval(7751);
	queueremoval(9884);
	queueremoval(10187);
	queueremoval(8130);
	queueremoval(9557);
	queueremoval(8299);
	queueremoval(9559);
	queueremoval(8077);
	queueremoval(16705);
	queueremoval(8331);
	queueremoval(16706);
	queueremoval(8164);
	queueremoval(10978);
	queueremoval(7994);
	queueremoval(16707);
	queueremoval(7999);
	queueremoval(16708);
	queueremoval(16709);
	queueremoval(16710);
	queueremoval(16711);
	queueremoval(10477);
	queueremoval(16712);
	queueremoval(8572);
	queueremoval(7641);
	queueremoval(8364);
	queueremoval(8792);
	queueremoval(9627);
	queueremoval(8375);
	queueremoval(8328);
	queueremoval(9329);
	queueremoval(10170);
	queueremoval(10166);
	queueremoval(10332);
	queueremoval(10328);
	queueremoval(9707);
	queueremoval(7592);
	queueremoval(8793);
	queueremoval(8794);
	queueremoval(8474);
	queueremoval(10178);
	queueremoval(10174);
	queueremoval(10182);
	queueremoval(10338);
	queueremoval(8825);
	queueremoval(8496);
	queueremoval(10979);
	queueremoval(10270);
	queueremoval(8632);
	queueremoval(10137);
	queueremoval(8634);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x8007
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7597),retrieveres(7598),retrieveres(13543),retrieveres(13544),retrieveres(7732),retrieveres(8014),retrieveres(10067),retrieveres(8020),retrieveres(9985),retrieveres(10072),retrieveres(13545),retrieveres(10602),retrieveres(9428),retrieveres(13546),retrieveres(13547),gcpch,retrieveres(11144),retrieveres(9998),retrieveres(10605),retrieveres(10583),retrieveres(13548),retrieveres(13549),retrieveres(13550),retrieveres(13551),retrieveres(13552),retrieveres(13553),retrieveres(13554),retrieveres(13555),retrieveres(13556),retrieveres(13557),retrieveres(9987),retrieveres(10002),retrieveres(8669),retrieveres(13558),retrieveres(13559),retrieveres(13560),retrieveres(13561),retrieveres(13562),retrieveres(13563),retrieveres(13564),retrieveres(13565),retrieveres(13566),retrieveres(7686),retrieveres(9916),retrieveres(10250),retrieveres(13567),retrieveres(13568),retrieveres(8870),retrieveres(13569),retrieveres(13570),retrieveres(13571),retrieveres(13572),retrieveres(13573)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[106],transarray[92],transarray[92],transarray[92],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[67],transarray[65],transarray[67],transarray[65],transarray[106],transarray[92],transarray[92],transarray[92],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[191],transarray[191],transarray[124],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67]},NULL,53),0,0,1);
	queueremoval(7597);
	queueremoval(7598);
	queueremoval(7732);
	queueremoval(8014);
	queueremoval(10067);
	queueremoval(8020);
	queueremoval(9985);
	queueremoval(10072);
	queueremoval(13545);
	queueremoval(10602);
	queueremoval(9428);
	queueremoval(13546);
	queueremoval(13547);
	queueremoval(9998);
	queueremoval(10605);
	queueremoval(10583);
	queueremoval(13548);
	queueremoval(13549);
	queueremoval(13550);
	queueremoval(13551);
	queueremoval(13552);
	queueremoval(13553);
	queueremoval(13554);
	queueremoval(13555);
	queueremoval(13556);
	queueremoval(9987);
	queueremoval(10002);
	queueremoval(8669);
	queueremoval(13558);
	queueremoval(13559);
	queueremoval(13560);
	queueremoval(13561);
	queueremoval(13562);
	queueremoval(13563);
	queueremoval(13564);
	queueremoval(13565);
	queueremoval(13566);
	queueremoval(7686);
	queueremoval(9916);
	queueremoval(10250);
	queueremoval(13567);
	queueremoval(13568);
	queueremoval(8870);
	queueremoval(13569);
	queueremoval(13570);
	queueremoval(13571);
	queueremoval(13572);
	queueremoval(13573);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x1828
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7836),retrieveres(7934),fcc,retrieveres(12388),retrieveres(12389),retrieveres(12390),retrieveres(12514),retrieveres(12515),retrieveres(12516),retrieveres(12517),retrieveres(12518),retrieveres(12519),retrieveres(12520),retrieveres(12521),retrieveres(12522),retrieveres(12523),retrieveres(12524),retrieveres(12525),retrieveres(12526),retrieveres(12527),retrieveres(12391),retrieveres(12528),retrieveres(12393),retrieveres(12529),retrieveres(12530),retrieveres(12531),retrieveres(12532),retrieveres(12533),retrieveres(12534),retrieveres(12535),retrieveres(12536),retrieveres(12537),retrieveres(12538),retrieveres(12539),retrieveres(12540),retrieveres(12541),retrieveres(12542),retrieveres(12394),retrieveres(12395),retrieveres(12396),retrieveres(12543),retrieveres(12544),retrieveres(12545),retrieveres(12546),retrieveres(12547),retrieveres(12548),retrieveres(12549),retrieveres(12550),retrieveres(12551),retrieveres(12552),retrieveres(12553),retrieveres(12554),retrieveres(12555)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,53),0,1,1);
	queueremoval(7836);
	queueremoval(7934);
	queueremoval(12514);
	queueremoval(12515);
	queueremoval(12516);
	queueremoval(12517);
	queueremoval(12518);
	queueremoval(12519);
	queueremoval(12520);
	queueremoval(12521);
	queueremoval(12522);
	queueremoval(12523);
	queueremoval(12524);
	queueremoval(12525);
	queueremoval(12526);
	queueremoval(12527);
	queueremoval(12528);
	queueremoval(12529);
	queueremoval(12530);
	queueremoval(12531);
	queueremoval(12532);
	queueremoval(12533);
	queueremoval(12534);
	queueremoval(12535);
	queueremoval(12536);
	queueremoval(12537);
	queueremoval(12538);
	queueremoval(12539);
	queueremoval(12540);
	queueremoval(12541);
	queueremoval(12542);
	queueremoval(12543);
	queueremoval(12544);
	queueremoval(12545);
	queueremoval(12546);
	queueremoval(12547);
	queueremoval(12548);
	queueremoval(12549);
	queueremoval(12550);
	queueremoval(12551);
	queueremoval(12552);
	queueremoval(12553);
	queueremoval(12554);
	queueremoval(12555);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x20113
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7792),retrieveres(7844),fcc,retrieveres(14394),retrieveres(14395),retrieveres(14396),retrieveres(14397),retrieveres(14398),retrieveres(14399),retrieveres(14400),retrieveres(14401),retrieveres(14402),retrieveres(14403),retrieveres(15028),retrieveres(15029),retrieveres(15030),retrieveres(15031),retrieveres(15032),retrieveres(15033),retrieveres(15034),retrieveres(14404),retrieveres(14405),retrieveres(14406),retrieveres(14407),retrieveres(14408),retrieveres(14409),retrieveres(14410),retrieveres(14411),retrieveres(14412),retrieveres(14413),retrieveres(15035),retrieveres(15036),retrieveres(15037),retrieveres(15038),retrieveres(15039),retrieveres(15040),retrieveres(15041),retrieveres(14414),retrieveres(14415),retrieveres(14416),retrieveres(15042),retrieveres(15043),retrieveres(15044),retrieveres(15045),retrieveres(15046),retrieveres(15047),retrieveres(15048),retrieveres(15049),retrieveres(15050),retrieveres(15051),retrieveres(15052),retrieveres(15053),retrieveres(15054)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,53),0,1,1);
	queueremoval(15028);
	queueremoval(15029);
	queueremoval(15030);
	queueremoval(15031);
	queueremoval(15032);
	queueremoval(15033);
	queueremoval(15034);
	queueremoval(15035);
	queueremoval(15036);
	queueremoval(15037);
	queueremoval(15038);
	queueremoval(15039);
	queueremoval(15040);
	queueremoval(15041);
	queueremoval(15042);
	queueremoval(15043);
	queueremoval(15044);
	queueremoval(15045);
	queueremoval(15046);
	queueremoval(15047);
	queueremoval(15048);
	queueremoval(15049);
	queueremoval(15050);
	queueremoval(15051);
	queueremoval(15052);
	queueremoval(15053);
	queueremoval(15054);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x20123
	leftlookupandpush(15236,t2_40,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7850),retrieveres(7926),fcc,retrieveres(13605),retrieveres(13606),retrieveres(13607),retrieveres(13608),retrieveres(13609),retrieveres(13610),retrieveres(13611),retrieveres(13612),retrieveres(13613),retrieveres(13614),retrieveres(15100),retrieveres(15101),retrieveres(15102),retrieveres(15103),retrieveres(15104),retrieveres(15105),retrieveres(15106),retrieveres(13615),retrieveres(13616),retrieveres(13617),retrieveres(13618),retrieveres(13619),retrieveres(13620),retrieveres(13621),retrieveres(13622),retrieveres(13623),retrieveres(13624),retrieveres(15107),retrieveres(15108),retrieveres(15109),retrieveres(15110),retrieveres(15111),retrieveres(15112),retrieveres(15113),retrieveres(13625),retrieveres(13626),retrieveres(13627),retrieveres(15114),retrieveres(15115),retrieveres(15116),retrieveres(15117),retrieveres(15118),retrieveres(15119),retrieveres(15120),retrieveres(15121),retrieveres(15122),retrieveres(15123),retrieveres(15124),retrieveres(15125),retrieveres(15126)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,53),0,1,1);
	queueremoval(15100);
	queueremoval(15101);
	queueremoval(15102);
	queueremoval(15103);
	queueremoval(15104);
	queueremoval(15105);
	queueremoval(15106);
	queueremoval(15107);
	queueremoval(15108);
	queueremoval(15109);
	queueremoval(15110);
	queueremoval(15111);
	queueremoval(15112);
	queueremoval(15113);
	queueremoval(15114);
	queueremoval(15115);
	queueremoval(15116);
	queueremoval(15117);
	queueremoval(15118);
	queueremoval(15119);
	queueremoval(15120);
	queueremoval(15121);
	queueremoval(15122);
	queueremoval(15123);
	queueremoval(15124);
	queueremoval(15125);
	queueremoval(15126);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x27999
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucp,retrieveres(8994),retrieveres(8995),retrieveres(7582),retrieveres(15502),retrieveres(7863),retrieveres(9290),retrieveres(9352),retrieveres(15503),retrieveres(15504),retrieveres(9660),retrieveres(10285),retrieveres(15505),retrieveres(15506),retrieveres(9337),retrieveres(15507),retrieveres(9613),retrieveres(7567),retrieveres(15508),retrieveres(7865),retrieveres(9688),retrieveres(10473),retrieveres(15509),retrieveres(15510),retrieveres(8465),retrieveres(8571),retrieveres(15511),retrieveres(15512),retrieveres(8573),retrieveres(11350),retrieveres(10019),retrieveres(9947),retrieveres(7745),retrieveres(9340),retrieveres(10653),retrieveres(15513),retrieveres(15514),retrieveres(8575),retrieveres(10456),retrieveres(15515),retrieveres(15516),retrieveres(8466),retrieveres(9293),retrieveres(10676),retrieveres(15517),retrieveres(15518),retrieveres(10408),retrieveres(15519),retrieveres(15520),retrieveres(15521),retrieveres(15522),retrieveres(15523)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[10],NULL,transarray[14],transarray[4],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,transarray[10],NULL,transarray[14],transarray[4],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,NULL,transarray[11],transarray[4],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,transarray[14],transarray[14],NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,52),2,1,1);
	queueremoval(7582);
	queueremoval(7863);
	queueremoval(15503);
	queueremoval(15504);
	queueremoval(15505);
	queueremoval(15506);
	queueremoval(9337);
	queueremoval(15507);
	queueremoval(9613);
	queueremoval(7567);
	queueremoval(7865);
	queueremoval(15509);
	queueremoval(15510);
	queueremoval(15511);
	queueremoval(15512);
	queueremoval(8573);
	queueremoval(11350);
	queueremoval(10019);
	queueremoval(9947);
	queueremoval(7745);
	queueremoval(9340);
	queueremoval(10653);
	queueremoval(15513);
	queueremoval(15514);
	queueremoval(8575);
	queueremoval(10456);
	queueremoval(15515);
	queueremoval(15516);
	queueremoval(8466);
	queueremoval(9293);
	queueremoval(10676);
	queueremoval(15517);
	queueremoval(15518);
	queueremoval(10408);
	queueremoval(15519);
	queueremoval(15520);
	queueremoval(15521);
	queueremoval(15522);
	queueremoval(15523);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x28136
	leftlookupandpush(7930,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10150),retrieveres(15809),retrieveres(15810),retrieveres(15811),retrieveres(7746),retrieveres(7895),retrieveres(15812),retrieveres(7897),retrieveres(15813),retrieveres(15814),retrieveres(15815),retrieveres(15816),gahuhc,retrieveres(7819),retrieveres(9335),retrieveres(9355),retrieveres(9690),retrieveres(9345),retrieveres(9346),retrieveres(10646),retrieveres(10376),retrieveres(10433),retrieveres(10382),retrieveres(10442),retrieveres(10469),retrieveres(10678),retrieveres(15817),retrieveres(7752),retrieveres(9686),retrieveres(9332),retrieveres(8522),retrieveres(8523),retrieveres(8589),retrieveres(10463),retrieveres(10526),retrieveres(10520),retrieveres(10532),retrieveres(10574),retrieveres(10260),retrieveres(10409),retrieveres(15818),retrieveres(9348),retrieveres(8524),retrieveres(8473),retrieveres(10032),retrieveres(9703),retrieveres(9717),retrieveres(15819),retrieveres(15820),retrieveres(15821),retrieveres(15822),retrieveres(15823)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[2],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[2],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,52),2,1,1);
	queueremoval(7746);
	queueremoval(7895);
	queueremoval(15812);
	queueremoval(7897);
	queueremoval(15813);
	queueremoval(15814);
	queueremoval(15815);
	queueremoval(15816);
	queueremoval(7819);
	queueremoval(9346);
	queueremoval(10646);
	queueremoval(10376);
	queueremoval(10433);
	queueremoval(10382);
	queueremoval(10442);
	queueremoval(10469);
	queueremoval(10678);
	queueremoval(15817);
	queueremoval(7752);
	queueremoval(8589);
	queueremoval(10463);
	queueremoval(10526);
	queueremoval(10520);
	queueremoval(10532);
	queueremoval(10574);
	queueremoval(10260);
	queueremoval(10409);
	queueremoval(15818);
	queueremoval(9348);
	queueremoval(8524);
	queueremoval(8473);
	queueremoval(10032);
	queueremoval(9703);
	queueremoval(9717);
	queueremoval(15819);
	queueremoval(15820);
	queueremoval(15821);
	queueremoval(15822);
	queueremoval(15823);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x40447
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16323),retrieveres(8205),retrieveres(8543),retrieveres(8271),retrieveres(16324),retrieveres(8484),retrieveres(10038),retrieveres(10130),retrieveres(11257),retrieveres(8360),retrieveres(8343),retrieveres(11051),retrieveres(11053),retrieveres(9542),retrieveres(16325),retrieveres(16326),retrieveres(8372),retrieveres(8317),retrieveres(8461),retrieveres(7962),retrieveres(11854),retrieveres(11767),retrieveres(10422),retrieveres(10288),retrieveres(8497),retrieveres(10920),retrieveres(10921),retrieveres(16327),retrieveres(11408),retrieveres(11244),retrieveres(11413),retrieveres(11411),retrieveres(16328),retrieveres(10922),retrieveres(9110),retrieveres(11248),retrieveres(11246),retrieveres(9519),retrieveres(9517),retrieveres(10923),retrieveres(9111),retrieveres(11232),retrieveres(10924),retrieveres(11233),retrieveres(10925),retrieveres(11234),retrieveres(10926),retrieveres(16329),retrieveres(16330),retrieveres(10927),retrieveres(9112)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[168],transarray[52],transarray[53],transarray[9],transarray[31],transarray[58],transarray[9],transarray[31],transarray[58],NULL,transarray[9],transarray[9],transarray[43],transarray[35],transarray[43],transarray[35],transarray[145],transarray[145],transarray[50],transarray[145],transarray[50],transarray[145],transarray[154],transarray[156],transarray[156],transarray[96],transarray[36],transarray[39],transarray[36],transarray[39],transarray[155],transarray[156],transarray[156],transarray[36],transarray[39],transarray[36],transarray[39],transarray[156],transarray[156],transarray[161],transarray[111],transarray[161],transarray[111],transarray[161],transarray[111],transarray[162],transarray[114],transarray[36],transarray[36]},NULL,51),4,1,1);
	queueremoval(16323);
	queueremoval(8205);
	queueremoval(8543);
	queueremoval(8271);
	queueremoval(16324);
	queueremoval(8484);
	queueremoval(10038);
	queueremoval(10130);
	queueremoval(11257);
	queueremoval(8360);
	queueremoval(8343);
	queueremoval(11051);
	queueremoval(11053);
	queueremoval(9542);
	queueremoval(16325);
	queueremoval(16326);
	queueremoval(8372);
	queueremoval(8317);
	queueremoval(8461);
	queueremoval(7962);
	queueremoval(11854);
	queueremoval(11767);
	queueremoval(10422);
	queueremoval(10288);
	queueremoval(8497);
	queueremoval(10920);
	queueremoval(10921);
	queueremoval(16327);
	queueremoval(11408);
	queueremoval(11244);
	queueremoval(11413);
	queueremoval(11411);
	queueremoval(16328);
	queueremoval(10922);
	queueremoval(9110);
	queueremoval(11248);
	queueremoval(11246);
	queueremoval(9519);
	queueremoval(9517);
	queueremoval(10923);
	queueremoval(9111);
	queueremoval(11232);
	queueremoval(10924);
	queueremoval(11233);
	queueremoval(10925);
	queueremoval(11234);
	queueremoval(10926);
	queueremoval(16329);
	queueremoval(16330);
	queueremoval(10927);
	queueremoval(9112);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x11923
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9424),retrieveres(13670),retrieveres(7626),retrieveres(13671),retrieveres(13672),retrieveres(7744),retrieveres(7976),retrieveres(13673),retrieveres(8035),retrieveres(13674),retrieveres(13675),retrieveres(13676),retrieveres(13677),retrieveres(13678),retrieveres(13679),retrieveres(13680),retrieveres(10103),ghuhc,retrieveres(7687),retrieveres(10081),retrieveres(10010),retrieveres(10085),retrieveres(10627),retrieveres(10089),retrieveres(10393),retrieveres(9761),retrieveres(10095),retrieveres(10359),retrieveres(13681),retrieveres(7662),retrieveres(10093),retrieveres(10567),retrieveres(8508),retrieveres(8509),retrieveres(14236),retrieveres(14237),retrieveres(9764),retrieveres(9767),retrieveres(10252),retrieveres(14238),retrieveres(9586),retrieveres(14239),retrieveres(14240),retrieveres(9770),retrieveres(9844),retrieveres(10364),retrieveres(13682),retrieveres(13683),retrieveres(14241),retrieveres(14242),retrieveres(14243)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,51),2,1,1);
	queueremoval(7626);
	queueremoval(7744);
	queueremoval(8035);
	queueremoval(10103);
	queueremoval(7662);
	queueremoval(8508);
	queueremoval(8509);
	queueremoval(14236);
	queueremoval(14237);
	queueremoval(10252);
	queueremoval(14238);
	queueremoval(14239);
	queueremoval(14240);
	queueremoval(9844);
	queueremoval(10364);
	queueremoval(14241);
	queueremoval(14242);
	queueremoval(14243);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x15845
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(8868),retrieveres(13481),retrieveres(7737),retrieveres(13482),retrieveres(7952),retrieveres(10047),retrieveres(9982),retrieveres(13483),retrieveres(10051),retrieveres(10622),retrieveres(13484),retrieveres(10071),retrieveres(13485),retrieveres(9425),retrieveres(7663),retrieveres(13486),retrieveres(7941),retrieveres(10059),retrieveres(10601),retrieveres(13487),retrieveres(8511),retrieveres(8512),retrieveres(13488),retrieveres(14536),retrieveres(11670),retrieveres(10203),retrieveres(10207),retrieveres(10291),retrieveres(7743),retrieveres(10063),retrieveres(10200),retrieveres(13489),retrieveres(14537),retrieveres(14538),retrieveres(13490),retrieveres(14539),retrieveres(10104),retrieveres(10358),retrieveres(10211),retrieveres(13491),retrieveres(13492),retrieveres(10253),retrieveres(14540),retrieveres(14541),retrieveres(14542),retrieveres(10366),retrieveres(13493),retrieveres(14543),retrieveres(14544)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[5],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[11],transarray[5],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],transarray[10],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[4],transarray[4],transarray[2],NULL,transarray[4],transarray[4],transarray[2],transarray[4],transarray[4],transarray[4]},NULL,50),2,1,1);
	queueremoval(7952);
	queueremoval(7663);
	queueremoval(7941);
	queueremoval(8511);
	queueremoval(8512);
	queueremoval(14536);
	queueremoval(11670);
	queueremoval(10291);
	queueremoval(14537);
	queueremoval(14538);
	queueremoval(14539);
	queueremoval(10104);
	queueremoval(10253);
	queueremoval(14540);
	queueremoval(14541);
	queueremoval(14542);
	queueremoval(10366);
	queueremoval(14543);
	queueremoval(14544);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x27998
	leftlookupandpush(16879,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(10115),retrieveres(15485),retrieveres(7740),retrieveres(15486),retrieveres(7859),retrieveres(8991),retrieveres(8833),retrieveres(15487),retrieveres(8992),retrieveres(10418),retrieveres(15488),retrieveres(9275),retrieveres(15489),retrieveres(9616),retrieveres(7666),retrieveres(15490),retrieveres(7861),retrieveres(8993),retrieveres(10447),retrieveres(15491),retrieveres(8519),retrieveres(8621),retrieveres(15492),retrieveres(8579),retrieveres(11483),retrieveres(10016),retrieveres(9706),retrieveres(9943),retrieveres(7747),retrieveres(10118),retrieveres(10276),retrieveres(15493),retrieveres(9488),retrieveres(8569),retrieveres(15494),retrieveres(8652),retrieveres(10124),retrieveres(10662),retrieveres(10468),retrieveres(15495),retrieveres(15496),retrieveres(10427),retrieveres(10259),retrieveres(15497),retrieveres(15498),retrieveres(10631),retrieveres(15499),retrieveres(15500),retrieveres(15501)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[5],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[11],transarray[5],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[2],transarray[10],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],NULL,transarray[4],transarray[4],transarray[2],NULL,transarray[4],transarray[4],transarray[2],transarray[4],transarray[4],transarray[4]},NULL,50),2,1,1);
	queueremoval(7740);
	queueremoval(7859);
	queueremoval(15487);
	queueremoval(15488);
	queueremoval(9275);
	queueremoval(15489);
	queueremoval(9616);
	queueremoval(7666);
	queueremoval(7861);
	queueremoval(15491);
	queueremoval(15492);
	queueremoval(8579);
	queueremoval(11483);
	queueremoval(10016);
	queueremoval(9706);
	queueremoval(9943);
	queueremoval(7747);
	queueremoval(10118);
	queueremoval(10276);
	queueremoval(15493);
	queueremoval(9488);
	queueremoval(8569);
	queueremoval(15494);
	queueremoval(8652);
	queueremoval(10124);
	queueremoval(10662);
	queueremoval(10468);
	queueremoval(15495);
	queueremoval(15496);
	queueremoval(10427);
	queueremoval(10259);
	queueremoval(15497);
	queueremoval(15498);
	queueremoval(10631);
	queueremoval(15499);
	queueremoval(15500);
	queueremoval(15501);
	pushres(initializeanything((size_t []) {s,s,s,u,s,c},6),NULL,(size_t []) {s,s,s,u,s,c},NULL,6,1.0,0);
	//x28123
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10322),retrieveres(15769),retrieveres(15770),retrieveres(15771),retrieveres(7748),retrieveres(7887),retrieveres(15772),retrieveres(7889),retrieveres(15773),retrieveres(15774),retrieveres(15775),retrieveres(15776),retrieveres(15777),retrieveres(15778),retrieveres(15779),retrieveres(10125),ghuhc,retrieveres(7715),retrieveres(9021),retrieveres(8836),retrieveres(9022),retrieveres(9350),retrieveres(10158),retrieveres(10273),retrieveres(9692),retrieveres(9695),retrieveres(10664),retrieveres(15780),retrieveres(7667),retrieveres(9023),retrieveres(9320),retrieveres(8520),retrieveres(8521),retrieveres(9510),retrieveres(8704),retrieveres(9870),retrieveres(9619),retrieveres(10428),retrieveres(15781),retrieveres(9287),retrieveres(8566),retrieveres(8656),retrieveres(10238),retrieveres(9940),retrieveres(10633),retrieveres(15782),retrieveres(15783),retrieveres(15784),retrieveres(15785),retrieveres(15786)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,50),2,1,1);
	queueremoval(7748);
	queueremoval(7887);
	queueremoval(15772);
	queueremoval(7889);
	queueremoval(15773);
	queueremoval(15774);
	queueremoval(15775);
	queueremoval(15776);
	queueremoval(15777);
	queueremoval(15778);
	queueremoval(15779);
	queueremoval(10125);
	queueremoval(7715);
	queueremoval(10158);
	queueremoval(10273);
	queueremoval(9692);
	queueremoval(9695);
	queueremoval(10664);
	queueremoval(15780);
	queueremoval(7667);
	queueremoval(9510);
	queueremoval(8704);
	queueremoval(9870);
	queueremoval(9619);
	queueremoval(10428);
	queueremoval(15781);
	queueremoval(9287);
	queueremoval(8566);
	queueremoval(8656);
	queueremoval(10238);
	queueremoval(9940);
	queueremoval(10633);
	queueremoval(15782);
	queueremoval(15783);
	queueremoval(15784);
	queueremoval(15785);
	queueremoval(15786);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x839
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7763),retrieveres(7764),retrieveres(7832),fch,retrieveres(12064),retrieveres(12065),retrieveres(12066),retrieveres(12067),retrieveres(12068),retrieveres(12069),retrieveres(12070),retrieveres(12071),retrieveres(12072),retrieveres(12073),retrieveres(12074),retrieveres(12075),retrieveres(12076),retrieveres(12077),retrieveres(12078),retrieveres(12079),retrieveres(12080),retrieveres(12081),retrieveres(12300),retrieveres(12083),retrieveres(12084),retrieveres(12085),retrieveres(12086),retrieveres(12087),retrieveres(12088),retrieveres(12089),retrieveres(12090),retrieveres(12091),retrieveres(12092),retrieveres(12093),retrieveres(12094),retrieveres(12095),retrieveres(12096),retrieveres(12097),retrieveres(12098),retrieveres(12099),retrieveres(12100),retrieveres(12101),retrieveres(12102),retrieveres(12103),retrieveres(12104),retrieveres(12105),retrieveres(12106),retrieveres(12107),retrieveres(12108),retrieveres(12301)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(7763);
	queueremoval(7764);
	queueremoval(7832);
	queueremoval(12300);
	queueremoval(12301);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x376
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7827),retrieveres(12002),retrieveres(12003),retrieveres(12004),retrieveres(12005),retrieveres(12006),retrieveres(12007),retrieveres(12008),retrieveres(12009),retrieveres(7830),retrieveres(12010),retrieveres(12011),retrieveres(12012),retrieveres(12013),retrieveres(12014),retrieveres(12015),retrieveres(12016),retrieveres(12017),retrieveres(12018),retrieveres(12019),retrieveres(12020),retrieveres(12021),retrieveres(12022),retrieveres(12023),retrieveres(12024),retrieveres(12025),retrieveres(7915),retrieveres(12026),retrieveres(12027),retrieveres(12028),retrieveres(12029),retrieveres(12030),retrieveres(12031),retrieveres(12032),retrieveres(12033),retrieveres(12034),retrieveres(12035),retrieveres(12036),retrieveres(12037),retrieveres(12038),retrieveres(12039),retrieveres(12040),retrieveres(12041),retrieveres(12042),retrieveres(12043),retrieveres(12044),retrieveres(12045),retrieveres(12046),retrieveres(12047)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(7827);
	queueremoval(7830);
	queueremoval(12026);
	queueremoval(12027);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1305
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7828),retrieveres(12002),retrieveres(12003),retrieveres(12004),retrieveres(12005),retrieveres(12006),retrieveres(12007),retrieveres(12008),retrieveres(12009),retrieveres(7831),retrieveres(12010),retrieveres(12011),retrieveres(12012),retrieveres(12013),retrieveres(12014),retrieveres(12015),retrieveres(12016),retrieveres(12017),retrieveres(12018),retrieveres(12019),retrieveres(12020),retrieveres(12021),retrieveres(12022),retrieveres(12023),retrieveres(12024),retrieveres(12025),retrieveres(7915),retrieveres(12368),retrieveres(12369),retrieveres(12028),retrieveres(12029),retrieveres(12030),retrieveres(12031),retrieveres(12032),retrieveres(12033),retrieveres(12034),retrieveres(12035),retrieveres(12036),retrieveres(12037),retrieveres(12038),retrieveres(12039),retrieveres(12040),retrieveres(12041),retrieveres(12042),retrieveres(12043),retrieveres(12044),retrieveres(12045),retrieveres(12046),retrieveres(12047)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(7828);
	queueremoval(12002);
	queueremoval(12003);
	queueremoval(12004);
	queueremoval(12005);
	queueremoval(12006);
	queueremoval(12007);
	queueremoval(12008);
	queueremoval(12009);
	queueremoval(7831);
	queueremoval(12010);
	queueremoval(12011);
	queueremoval(12012);
	queueremoval(12013);
	queueremoval(12014);
	queueremoval(12015);
	queueremoval(12016);
	queueremoval(12017);
	queueremoval(12018);
	queueremoval(12019);
	queueremoval(12020);
	queueremoval(12021);
	queueremoval(12022);
	queueremoval(12023);
	queueremoval(12024);
	queueremoval(12025);
	queueremoval(7915);
	queueremoval(12368);
	queueremoval(12369);
	queueremoval(12028);
	queueremoval(12029);
	queueremoval(12030);
	queueremoval(12031);
	queueremoval(12032);
	queueremoval(12033);
	queueremoval(12034);
	queueremoval(12035);
	queueremoval(12036);
	queueremoval(12037);
	queueremoval(12038);
	queueremoval(12039);
	queueremoval(12040);
	queueremoval(12041);
	queueremoval(12042);
	queueremoval(12043);
	queueremoval(12044);
	queueremoval(12045);
	queueremoval(12046);
	queueremoval(12047);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x870
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7761),retrieveres(7762),retrieveres(7916),fhh,retrieveres(12145),retrieveres(12146),retrieveres(12147),retrieveres(12148),retrieveres(12149),retrieveres(12150),retrieveres(12151),retrieveres(12152),retrieveres(12153),retrieveres(12154),retrieveres(12155),retrieveres(12156),retrieveres(12157),retrieveres(12158),retrieveres(12159),retrieveres(12160),retrieveres(12161),retrieveres(12162),retrieveres(12163),retrieveres(12164),retrieveres(12165),retrieveres(12166),retrieveres(12167),retrieveres(12168),retrieveres(12169),retrieveres(12170),retrieveres(12171),retrieveres(12172),retrieveres(12173),retrieveres(12174),retrieveres(12175),retrieveres(12176),retrieveres(12177),retrieveres(12178),retrieveres(12179),retrieveres(12180),retrieveres(12181),retrieveres(12182),retrieveres(12183),retrieveres(12184),retrieveres(12185),retrieveres(12186),retrieveres(12187),retrieveres(12188),retrieveres(12189),retrieveres(12190)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(7916);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1858
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7767),retrieveres(7768),retrieveres(7917),fhc,retrieveres(12412),retrieveres(12413),retrieveres(12414),retrieveres(12415),retrieveres(12416),retrieveres(12417),retrieveres(12418),retrieveres(12419),retrieveres(12420),retrieveres(12421),retrieveres(12422),retrieveres(12423),retrieveres(12424),retrieveres(12425),retrieveres(12426),retrieveres(12427),retrieveres(12428),retrieveres(12429),retrieveres(12430),retrieveres(12431),retrieveres(12432),retrieveres(12433),retrieveres(12434),retrieveres(12435),retrieveres(12436),retrieveres(12437),retrieveres(12438),retrieveres(12439),retrieveres(12440),retrieveres(12441),retrieveres(12442),retrieveres(12443),retrieveres(12444),retrieveres(12445),retrieveres(12446),retrieveres(12447),retrieveres(12448),retrieveres(12449),retrieveres(12450),retrieveres(12451),retrieveres(12452),retrieveres(12453),retrieveres(12454),retrieveres(12455),retrieveres(12456),retrieveres(12575)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(7917);
	queueremoval(12575);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x22023
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(7701),retrieveres(7702),retrieveres(11142),retrieveres(14334),retrieveres(8012),retrieveres(10048),retrieveres(9983),retrieveres(9573),retrieveres(10052),retrieveres(10624),retrieveres(9902),retrieveres(10056),retrieveres(14335),retrieveres(14336),retrieveres(14337),retrieveres(10060),retrieveres(10603),retrieveres(9906),retrieveres(14338),retrieveres(14339),retrieveres(9576),retrieveres(14340),retrieveres(14341),retrieveres(14342),retrieveres(7650),retrieveres(10064),retrieveres(10202),retrieveres(10352),retrieveres(14344),retrieveres(14345),retrieveres(10196),retrieveres(14346),retrieveres(14347),retrieveres(14348),retrieveres(14349),retrieveres(14350),retrieveres(14351),retrieveres(14352),retrieveres(14353),retrieveres(14354),retrieveres(14355),retrieveres(14356),retrieveres(14357),retrieveres(14358),retrieveres(14359),retrieveres(14360),retrieveres(14361),retrieveres(14362),retrieveres(14363)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[5],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[5],NULL,transarray[5],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[1],transarray[5],transarray[5],transarray[10],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[1],transarray[5],transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[1],transarray[5],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[4]},NULL,50),2,1,1);
	queueremoval(7701);
	queueremoval(7702);
	queueremoval(11142);
	queueremoval(14334);
	queueremoval(8012);
	queueremoval(10048);
	queueremoval(9983);
	queueremoval(9573);
	queueremoval(10052);
	queueremoval(10624);
	queueremoval(9902);
	queueremoval(10056);
	queueremoval(14335);
	queueremoval(14336);
	queueremoval(14337);
	queueremoval(10060);
	queueremoval(10603);
	queueremoval(9906);
	queueremoval(14338);
	queueremoval(14339);
	queueremoval(9576);
	queueremoval(14340);
	queueremoval(14341);
	queueremoval(14342);
	queueremoval(7650);
	queueremoval(10064);
	queueremoval(10202);
	queueremoval(10352);
	queueremoval(14344);
	queueremoval(14345);
	queueremoval(10196);
	queueremoval(14346);
	queueremoval(14347);
	queueremoval(14348);
	queueremoval(14349);
	queueremoval(14350);
	queueremoval(14351);
	queueremoval(14352);
	queueremoval(14353);
	queueremoval(14354);
	queueremoval(14355);
	queueremoval(14356);
	queueremoval(14357);
	queueremoval(14358);
	queueremoval(14359);
	queueremoval(14360);
	queueremoval(14361);
	queueremoval(14362);
	queueremoval(14363);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3928
	leftlookupandpush(16894,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7775),retrieveres(12729),retrieveres(12730),retrieveres(12731),retrieveres(12732),retrieveres(12733),retrieveres(12734),retrieveres(12735),retrieveres(12736),retrieveres(7776),retrieveres(12737),retrieveres(12738),retrieveres(12739),retrieveres(12740),retrieveres(12741),retrieveres(12742),retrieveres(12743),retrieveres(12744),retrieveres(12745),retrieveres(12746),retrieveres(12747),retrieveres(12748),retrieveres(12749),retrieveres(12750),retrieveres(12751),retrieveres(12752),retrieveres(7921),retrieveres(12753),retrieveres(12754),retrieveres(12755),retrieveres(12756),retrieveres(12757),retrieveres(12758),retrieveres(12759),retrieveres(12760),retrieveres(12761),retrieveres(12762),retrieveres(12763),retrieveres(12764),retrieveres(12765),retrieveres(12766),retrieveres(12767),retrieveres(12768),retrieveres(12769),retrieveres(12770),retrieveres(12771),retrieveres(12772),retrieveres(12773),retrieveres(12774)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(12732);
	queueremoval(12733);
	queueremoval(12734);
	queueremoval(12735);
	queueremoval(12736);
	queueremoval(12740);
	queueremoval(12741);
	queueremoval(12742);
	queueremoval(12743);
	queueremoval(12744);
	queueremoval(12745);
	queueremoval(12746);
	queueremoval(12747);
	queueremoval(12748);
	queueremoval(12749);
	queueremoval(12750);
	queueremoval(12751);
	queueremoval(12752);
	queueremoval(12756);
	queueremoval(12757);
	queueremoval(12758);
	queueremoval(12759);
	queueremoval(12760);
	queueremoval(12761);
	queueremoval(12762);
	queueremoval(12763);
	queueremoval(12764);
	queueremoval(12765);
	queueremoval(12766);
	queueremoval(12767);
	queueremoval(12768);
	queueremoval(12769);
	queueremoval(12770);
	queueremoval(12771);
	queueremoval(12772);
	queueremoval(12773);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3929
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7777),retrieveres(12775),retrieveres(12776),retrieveres(12777),retrieveres(12778),retrieveres(12779),retrieveres(12780),retrieveres(12781),retrieveres(12782),retrieveres(7778),retrieveres(12783),retrieveres(12784),retrieveres(12785),retrieveres(12786),retrieveres(12787),retrieveres(12788),retrieveres(12789),retrieveres(12790),retrieveres(12791),retrieveres(12792),retrieveres(12793),retrieveres(12794),retrieveres(12795),retrieveres(12796),retrieveres(12797),retrieveres(12798),retrieveres(7954),retrieveres(12799),retrieveres(12800),retrieveres(12801),retrieveres(12802),retrieveres(12803),retrieveres(12804),retrieveres(12805),retrieveres(12806),retrieveres(12807),retrieveres(12808),retrieveres(12809),retrieveres(12810),retrieveres(12811),retrieveres(12812),retrieveres(12813),retrieveres(12814),retrieveres(12815),retrieveres(12816),retrieveres(12817),retrieveres(12818),retrieveres(12819),retrieveres(12820)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(12778);
	queueremoval(12779);
	queueremoval(12780);
	queueremoval(12781);
	queueremoval(12782);
	queueremoval(12786);
	queueremoval(12787);
	queueremoval(12788);
	queueremoval(12789);
	queueremoval(12790);
	queueremoval(12791);
	queueremoval(12792);
	queueremoval(12793);
	queueremoval(12794);
	queueremoval(12795);
	queueremoval(12796);
	queueremoval(12797);
	queueremoval(12798);
	queueremoval(12802);
	queueremoval(12803);
	queueremoval(12804);
	queueremoval(12805);
	queueremoval(12806);
	queueremoval(12807);
	queueremoval(12808);
	queueremoval(12809);
	queueremoval(12810);
	queueremoval(12811);
	queueremoval(12812);
	queueremoval(12813);
	queueremoval(12814);
	queueremoval(12815);
	queueremoval(12816);
	queueremoval(12817);
	queueremoval(12818);
	queueremoval(12819);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4167
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7785),retrieveres(7786),retrieveres(7846),fhh,retrieveres(13053),retrieveres(13054),retrieveres(13055),retrieveres(13056),retrieveres(13057),retrieveres(13058),retrieveres(13059),retrieveres(13060),retrieveres(13061),retrieveres(13062),retrieveres(13063),retrieveres(13064),retrieveres(13065),retrieveres(13066),retrieveres(13067),retrieveres(13068),retrieveres(13069),retrieveres(13070),retrieveres(13071),retrieveres(13072),retrieveres(13073),retrieveres(13074),retrieveres(13075),retrieveres(13076),retrieveres(13077),retrieveres(13078),retrieveres(13079),retrieveres(13080),retrieveres(13081),retrieveres(13082),retrieveres(13083),retrieveres(13084),retrieveres(13085),retrieveres(13086),retrieveres(13087),retrieveres(13088),retrieveres(13089),retrieveres(13090),retrieveres(13091),retrieveres(13092),retrieveres(13093),retrieveres(13094),retrieveres(13095),retrieveres(13096),retrieveres(13097),retrieveres(13098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(13056);
	queueremoval(13057);
	queueremoval(13058);
	queueremoval(13059);
	queueremoval(13060);
	queueremoval(13061);
	queueremoval(13062);
	queueremoval(13063);
	queueremoval(13064);
	queueremoval(13065);
	queueremoval(13066);
	queueremoval(13067);
	queueremoval(13068);
	queueremoval(13069);
	queueremoval(13073);
	queueremoval(13074);
	queueremoval(13075);
	queueremoval(13076);
	queueremoval(13077);
	queueremoval(13078);
	queueremoval(13079);
	queueremoval(13080);
	queueremoval(13081);
	queueremoval(13082);
	queueremoval(13083);
	queueremoval(13084);
	queueremoval(13085);
	queueremoval(13086);
	queueremoval(13090);
	queueremoval(13091);
	queueremoval(13092);
	queueremoval(13093);
	queueremoval(13094);
	queueremoval(13095);
	queueremoval(13096);
	queueremoval(13097);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4174
	leftlookupandpush(16890,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7787),retrieveres(7788),retrieveres(7928),fhh,retrieveres(13113),retrieveres(13114),retrieveres(13115),retrieveres(13116),retrieveres(13117),retrieveres(13118),retrieveres(13119),retrieveres(13120),retrieveres(13121),retrieveres(13122),retrieveres(13123),retrieveres(13124),retrieveres(13125),retrieveres(13126),retrieveres(13127),retrieveres(13128),retrieveres(13129),retrieveres(13130),retrieveres(13131),retrieveres(13132),retrieveres(13133),retrieveres(13134),retrieveres(13135),retrieveres(13136),retrieveres(13137),retrieveres(13138),retrieveres(13139),retrieveres(13140),retrieveres(13141),retrieveres(13142),retrieveres(13143),retrieveres(13144),retrieveres(13145),retrieveres(13146),retrieveres(13147),retrieveres(13148),retrieveres(13149),retrieveres(13150),retrieveres(13151),retrieveres(13152),retrieveres(13153),retrieveres(13154),retrieveres(13155),retrieveres(13156),retrieveres(13157),retrieveres(13158)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(13116);
	queueremoval(13117);
	queueremoval(13118);
	queueremoval(13119);
	queueremoval(13120);
	queueremoval(13121);
	queueremoval(13122);
	queueremoval(13123);
	queueremoval(13124);
	queueremoval(13125);
	queueremoval(13126);
	queueremoval(13127);
	queueremoval(13128);
	queueremoval(13129);
	queueremoval(13133);
	queueremoval(13134);
	queueremoval(13135);
	queueremoval(13136);
	queueremoval(13137);
	queueremoval(13138);
	queueremoval(13139);
	queueremoval(13140);
	queueremoval(13141);
	queueremoval(13142);
	queueremoval(13143);
	queueremoval(13144);
	queueremoval(13145);
	queueremoval(13146);
	queueremoval(13150);
	queueremoval(13151);
	queueremoval(13152);
	queueremoval(13153);
	queueremoval(13154);
	queueremoval(13155);
	queueremoval(13156);
	queueremoval(13157);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11883
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7781),retrieveres(7782),retrieveres(7840),fch,retrieveres(12898),retrieveres(12899),retrieveres(12900),retrieveres(14126),retrieveres(14127),retrieveres(14128),retrieveres(14129),retrieveres(14130),retrieveres(14131),retrieveres(14132),retrieveres(14133),retrieveres(14134),retrieveres(14135),retrieveres(14136),retrieveres(14137),retrieveres(14138),retrieveres(14139),retrieveres(12901),retrieveres(12902),retrieveres(12903),retrieveres(14140),retrieveres(14141),retrieveres(14142),retrieveres(14143),retrieveres(14144),retrieveres(14145),retrieveres(14146),retrieveres(14147),retrieveres(14148),retrieveres(14149),retrieveres(14150),retrieveres(14151),retrieveres(14152),retrieveres(14153),retrieveres(12904),retrieveres(12905),retrieveres(12906),retrieveres(14154),retrieveres(14155),retrieveres(14156),retrieveres(14157),retrieveres(14158),retrieveres(14159),retrieveres(14160),retrieveres(14161),retrieveres(12907)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(14126);
	queueremoval(14127);
	queueremoval(14128);
	queueremoval(14129);
	queueremoval(14130);
	queueremoval(14131);
	queueremoval(14132);
	queueremoval(14133);
	queueremoval(14134);
	queueremoval(14135);
	queueremoval(14136);
	queueremoval(14137);
	queueremoval(14138);
	queueremoval(14139);
	queueremoval(14140);
	queueremoval(14141);
	queueremoval(14142);
	queueremoval(14143);
	queueremoval(14144);
	queueremoval(14145);
	queueremoval(14146);
	queueremoval(14147);
	queueremoval(14148);
	queueremoval(14149);
	queueremoval(14150);
	queueremoval(14151);
	queueremoval(14152);
	queueremoval(14153);
	queueremoval(14154);
	queueremoval(14155);
	queueremoval(14156);
	queueremoval(14157);
	queueremoval(14158);
	queueremoval(14159);
	queueremoval(14160);
	queueremoval(14161);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15849
	leftlookupandpush(16846,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7771),retrieveres(12702),retrieveres(12703),retrieveres(12704),retrieveres(14554),retrieveres(14555),retrieveres(14556),retrieveres(14557),retrieveres(14558),retrieveres(7772),retrieveres(12705),retrieveres(12706),retrieveres(12707),retrieveres(14559),retrieveres(14560),retrieveres(14561),retrieveres(14562),retrieveres(14563),retrieveres(14564),retrieveres(14565),retrieveres(14566),retrieveres(14567),retrieveres(14568),retrieveres(14569),retrieveres(14570),retrieveres(14571),retrieveres(8033),retrieveres(12708),retrieveres(12709),retrieveres(12710),retrieveres(14572),retrieveres(14573),retrieveres(14574),retrieveres(14575),retrieveres(14576),retrieveres(14577),retrieveres(14578),retrieveres(14579),retrieveres(14580),retrieveres(14581),retrieveres(14582),retrieveres(14583),retrieveres(14584),retrieveres(14585),retrieveres(14586),retrieveres(14587),retrieveres(14588),retrieveres(14589),retrieveres(12711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(14554);
	queueremoval(14555);
	queueremoval(14556);
	queueremoval(14557);
	queueremoval(14558);
	queueremoval(14559);
	queueremoval(14560);
	queueremoval(14561);
	queueremoval(14562);
	queueremoval(14563);
	queueremoval(14564);
	queueremoval(14565);
	queueremoval(14566);
	queueremoval(14567);
	queueremoval(14568);
	queueremoval(14569);
	queueremoval(14570);
	queueremoval(14571);
	queueremoval(14572);
	queueremoval(14573);
	queueremoval(14574);
	queueremoval(14575);
	queueremoval(14576);
	queueremoval(14577);
	queueremoval(14578);
	queueremoval(14579);
	queueremoval(14580);
	queueremoval(14581);
	queueremoval(14582);
	queueremoval(14583);
	queueremoval(14584);
	queueremoval(14585);
	queueremoval(14586);
	queueremoval(14587);
	queueremoval(14588);
	queueremoval(14589);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x22122
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7692),retrieveres(7693),retrieveres(13939),retrieveres(13940),retrieveres(7977),retrieveres(9753),retrieveres(8034),retrieveres(9584),retrieveres(9440),retrieveres(10076),retrieveres(10351),retrieveres(8893),retrieveres(10195),retrieveres(8894),ghphc,retrieveres(11146),retrieveres(10082),retrieveres(10011),retrieveres(10086),retrieveres(10628),retrieveres(10090),retrieveres(13941),retrieveres(13942),retrieveres(13943),retrieveres(13944),retrieveres(13945),retrieveres(13946),retrieveres(13947),retrieveres(13948),retrieveres(10094),retrieveres(10568),retrieveres(13949),retrieveres(13950),retrieveres(13952),retrieveres(13953),retrieveres(13954),retrieveres(13955),retrieveres(13956),retrieveres(13957),retrieveres(13958),retrieveres(9587),retrieveres(13960),retrieveres(13961),retrieveres(13962),retrieveres(13963),retrieveres(13964),retrieveres(13965),retrieveres(13966),retrieveres(13967),retrieveres(13968)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66],transarray[67],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[65],transarray[2],NULL,transarray[2],NULL,transarray[67],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[65],transarray[2],NULL,transarray[2],NULL,transarray[11],transarray[11],transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,50),2,1,1);
	queueremoval(7692);
	queueremoval(7693);
	queueremoval(13939);
	queueremoval(13940);
	queueremoval(7977);
	queueremoval(9753);
	queueremoval(8034);
	queueremoval(9584);
	queueremoval(9440);
	queueremoval(10076);
	queueremoval(10351);
	queueremoval(8893);
	queueremoval(10195);
	queueremoval(8894);
	queueremoval(11146);
	queueremoval(10082);
	queueremoval(10011);
	queueremoval(10086);
	queueremoval(10628);
	queueremoval(10090);
	queueremoval(13941);
	queueremoval(13942);
	queueremoval(13943);
	queueremoval(13944);
	queueremoval(13945);
	queueremoval(13946);
	queueremoval(13947);
	queueremoval(13948);
	queueremoval(10094);
	queueremoval(10568);
	queueremoval(13949);
	queueremoval(13950);
	queueremoval(13952);
	queueremoval(13953);
	queueremoval(13954);
	queueremoval(13955);
	queueremoval(13956);
	queueremoval(13957);
	queueremoval(13958);
	queueremoval(9587);
	queueremoval(13960);
	queueremoval(13961);
	queueremoval(13962);
	queueremoval(13963);
	queueremoval(13964);
	queueremoval(13965);
	queueremoval(13966);
	queueremoval(13967);
	queueremoval(13968);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13849
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8477),retrieveres(14429),retrieveres(8919),retrieveres(14430),retrieveres(7971),retrieveres(9748),retrieveres(8029),retrieveres(14431),retrieveres(14432),retrieveres(11289),retrieveres(11291),retrieveres(11293),retrieveres(14433),retrieveres(14434),retrieveres(14435),retrieveres(14436),retrieveres(11698),retrieveres(11595),retrieveres(11700),retrieveres(14437),retrieveres(14438),retrieveres(14439),retrieveres(11724),retrieveres(14440),retrieveres(11702),retrieveres(14441),ghpcc,retrieveres(14442),retrieveres(9230),retrieveres(9919),retrieveres(9922),retrieveres(9797),retrieveres(9800),retrieveres(9803),retrieveres(10217),retrieveres(9806),retrieveres(14443),retrieveres(9455),retrieveres(9594),retrieveres(9809),retrieveres(9812),retrieveres(14444),retrieveres(14445),retrieveres(7735),retrieveres(9228),retrieveres(9591),retrieveres(9457),retrieveres(14446),retrieveres(14447),retrieveres(14448)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3],transarray[104],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[104],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[124],transarray[124],transarray[65],transarray[65]},NULL,50),0,0,1);
	queueremoval(8477);
	queueremoval(14429);
	queueremoval(8919);
	queueremoval(14430);
	queueremoval(7971);
	queueremoval(9748);
	queueremoval(8029);
	queueremoval(14431);
	queueremoval(14432);
	queueremoval(11289);
	queueremoval(11291);
	queueremoval(11293);
	queueremoval(14433);
	queueremoval(14434);
	queueremoval(14435);
	queueremoval(14436);
	queueremoval(11698);
	queueremoval(11595);
	queueremoval(11700);
	queueremoval(14437);
	queueremoval(14438);
	queueremoval(14439);
	queueremoval(11724);
	queueremoval(14440);
	queueremoval(11702);
	queueremoval(14441);
	queueremoval(14442);
	queueremoval(9230);
	queueremoval(9919);
	queueremoval(9922);
	queueremoval(9797);
	queueremoval(9800);
	queueremoval(9803);
	queueremoval(10217);
	queueremoval(9806);
	queueremoval(14443);
	queueremoval(9455);
	queueremoval(9594);
	queueremoval(9809);
	queueremoval(9812);
	queueremoval(14444);
	queueremoval(14445);
	queueremoval(7735);
	queueremoval(9228);
	queueremoval(9591);
	queueremoval(9457);
	queueremoval(14446);
	queueremoval(14447);
	queueremoval(14448);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x28025
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7749),retrieveres(7595),retrieveres(10040),retrieveres(8354),retrieveres(10036),retrieveres(10128),retrieveres(8358),retrieveres(8341),retrieveres(15588),retrieveres(15589),retrieveres(10572),retrieveres(10508),retrieveres(8455),retrieveres(11603),retrieveres(11020),retrieveres(7959),retrieveres(11799),retrieveres(11315),retrieveres(11336),retrieveres(10369),retrieveres(9607),retrieveres(11849),retrieveres(11765),retrieveres(10419),retrieveres(10286),retrieveres(9362),retrieveres(11398),retrieveres(11653),retrieveres(11755),retrieveres(15590),retrieveres(11065),retrieveres(11341),retrieveres(11069),retrieveres(11344),retrieveres(9492),retrieveres(11067),retrieveres(9310),retrieveres(8996),retrieveres(10699),retrieveres(11022),retrieveres(8739),retrieveres(9247),retrieveres(15591),retrieveres(15592),retrieveres(11399),retrieveres(9856),retrieveres(11231),retrieveres(9494)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[108],transarray[193],transarray[193],transarray[168],transarray[194],transarray[168],transarray[194],transarray[53],transarray[195],transarray[196],transarray[195],transarray[68],transarray[45],transarray[68],transarray[68],transarray[45],transarray[45],transarray[68],transarray[45],transarray[68],transarray[45],transarray[68],transarray[45],transarray[68],transarray[109],transarray[197],transarray[161],transarray[161],transarray[78],transarray[156],transarray[165],transarray[156],transarray[165],transarray[197],transarray[161],transarray[161],transarray[78],transarray[156],transarray[165],transarray[156],transarray[165],transarray[195],transarray[53],transarray[161],transarray[161],transarray[156],transarray[156]},NULL,48),4,1,1);
	queueremoval(7749);
	queueremoval(7595);
	queueremoval(10040);
	queueremoval(8354);
	queueremoval(10036);
	queueremoval(10128);
	queueremoval(8358);
	queueremoval(8341);
	queueremoval(15588);
	queueremoval(15589);
	queueremoval(10572);
	queueremoval(10508);
	queueremoval(8455);
	queueremoval(11603);
	queueremoval(11020);
	queueremoval(7959);
	queueremoval(11799);
	queueremoval(11315);
	queueremoval(11336);
	queueremoval(10369);
	queueremoval(9607);
	queueremoval(11849);
	queueremoval(11765);
	queueremoval(10419);
	queueremoval(10286);
	queueremoval(9362);
	queueremoval(11398);
	queueremoval(11653);
	queueremoval(11755);
	queueremoval(15590);
	queueremoval(11065);
	queueremoval(11341);
	queueremoval(11069);
	queueremoval(11344);
	queueremoval(9492);
	queueremoval(11067);
	queueremoval(9310);
	queueremoval(8996);
	queueremoval(10699);
	queueremoval(11022);
	queueremoval(8739);
	queueremoval(9247);
	queueremoval(15591);
	queueremoval(15592);
	queueremoval(11399);
	queueremoval(9856);
	queueremoval(11231);
	queueremoval(9494);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x8045
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7624),retrieveres(7625),retrieveres(7654),retrieveres(13644),retrieveres(13645),retrieveres(13646),retrieveres(7969),retrieveres(9747),retrieveres(8026),retrieveres(9583),retrieveres(9755),retrieveres(13647),retrieveres(7956),retrieveres(10201),retrieveres(8872),retrieveres(13648),retrieveres(13649),retrieveres(13650),ghpch,retrieveres(11145),retrieveres(10005),retrieveres(10610),retrieveres(10589),retrieveres(13651),retrieveres(13652),retrieveres(13653),retrieveres(13654),retrieveres(13655),retrieveres(13656),retrieveres(13657),retrieveres(13658),retrieveres(13659),retrieveres(13660),retrieveres(10396),retrieveres(10563),retrieveres(8714),retrieveres(13661),retrieveres(13662),retrieveres(13663),retrieveres(13664),retrieveres(13665),retrieveres(13666),retrieveres(13667),retrieveres(13668),retrieveres(13669),retrieveres(7733),retrieveres(9912),retrieveres(10247),retrieveres(8699)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[106],transarray[92],transarray[92],transarray[92],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[67],transarray[65],transarray[67],transarray[65],transarray[106],transarray[92],transarray[92],transarray[92],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92]},NULL,49),0,0,1);
	queueremoval(7654);
	queueremoval(7956);
	queueremoval(13650);
	queueremoval(8714);
	queueremoval(8699);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x1304
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7825),retrieveres(11960),retrieveres(11961),retrieveres(11962),retrieveres(11963),retrieveres(11964),retrieveres(11965),retrieveres(11966),retrieveres(11967),retrieveres(7766),retrieveres(11968),retrieveres(12361),retrieveres(12362),retrieveres(11971),retrieveres(11972),retrieveres(11973),retrieveres(11974),retrieveres(11975),retrieveres(11976),retrieveres(11977),retrieveres(11978),retrieveres(11979),retrieveres(11980),retrieveres(11981),retrieveres(11982),retrieveres(12363),retrieveres(12364),retrieveres(11984),retrieveres(11985),retrieveres(11986),retrieveres(11987),retrieveres(11988),retrieveres(11989),retrieveres(11990),retrieveres(11991),retrieveres(11992),retrieveres(11993),retrieveres(11994),retrieveres(11995),retrieveres(11996),retrieveres(11997),retrieveres(11998),retrieveres(11999),retrieveres(12365),retrieveres(12366),retrieveres(12000),retrieveres(12001),retrieveres(12367)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(7825);
	queueremoval(7766);
	queueremoval(12361);
	queueremoval(12362);
	queueremoval(12363);
	queueremoval(12364);
	queueremoval(12365);
	queueremoval(12366);
	queueremoval(12367);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1814
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7833),retrieveres(12241),retrieveres(12242),retrieveres(12243),retrieveres(12244),retrieveres(12245),retrieveres(12246),retrieveres(12247),retrieveres(12248),retrieveres(7835),retrieveres(12249),retrieveres(12250),retrieveres(12251),retrieveres(12252),retrieveres(12253),retrieveres(12254),retrieveres(12255),retrieveres(12256),retrieveres(12257),retrieveres(12258),retrieveres(12259),retrieveres(12260),retrieveres(12261),retrieveres(12262),retrieveres(12263),retrieveres(12490),retrieveres(12491),retrieveres(12492),retrieveres(12266),retrieveres(12267),retrieveres(12268),retrieveres(12269),retrieveres(12270),retrieveres(12271),retrieveres(12272),retrieveres(12273),retrieveres(12274),retrieveres(12275),retrieveres(12276),retrieveres(12277),retrieveres(12278),retrieveres(12279),retrieveres(12280),retrieveres(12493),retrieveres(12494),retrieveres(12281),retrieveres(12282),retrieveres(12495)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(7833);
	queueremoval(7835);
	queueremoval(12490);
	queueremoval(12491);
	queueremoval(12492);
	queueremoval(12493);
	queueremoval(12494);
	queueremoval(12495);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x13850
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8478),retrieveres(14449),retrieveres(8920),retrieveres(14450),retrieveres(7978),retrieveres(9754),retrieveres(8036),retrieveres(14451),retrieveres(14452),retrieveres(11007),retrieveres(11295),retrieveres(11009),retrieveres(11297),retrieveres(10077),retrieveres(14453),retrieveres(14454),retrieveres(11299),retrieveres(11704),retrieveres(14455),retrieveres(11706),retrieveres(14456),retrieveres(14457),retrieveres(14458),retrieveres(11628),retrieveres(14459),retrieveres(11591),ghpcc,retrieveres(14460),retrieveres(9459),retrieveres(9232),retrieveres(9461),retrieveres(9925),retrieveres(9463),retrieveres(9762),retrieveres(10096),retrieveres(10361),retrieveres(14461),retrieveres(9465),retrieveres(9596),retrieveres(14462),retrieveres(14463),retrieveres(9765),retrieveres(9768),retrieveres(9847),retrieveres(14464),retrieveres(9771),retrieveres(9845),retrieveres(14465),retrieveres(14466)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],NULL,transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[66],transarray[191],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[191],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[11],transarray[11],transarray[10],transarray[10],transarray[2],transarray[2]},NULL,49),2,1,1);
	queueremoval(8478);
	queueremoval(14449);
	queueremoval(8920);
	queueremoval(14450);
	queueremoval(7978);
	queueremoval(9754);
	queueremoval(8036);
	queueremoval(14451);
	queueremoval(14452);
	queueremoval(11007);
	queueremoval(11295);
	queueremoval(11009);
	queueremoval(11297);
	queueremoval(10077);
	queueremoval(14453);
	queueremoval(14454);
	queueremoval(11299);
	queueremoval(11704);
	queueremoval(14455);
	queueremoval(11706);
	queueremoval(14456);
	queueremoval(14457);
	queueremoval(14458);
	queueremoval(11628);
	queueremoval(14459);
	queueremoval(11591);
	queueremoval(14460);
	queueremoval(9459);
	queueremoval(9232);
	queueremoval(9461);
	queueremoval(9925);
	queueremoval(9463);
	queueremoval(9762);
	queueremoval(10096);
	queueremoval(10361);
	queueremoval(14461);
	queueremoval(9465);
	queueremoval(9596);
	queueremoval(14462);
	queueremoval(14463);
	queueremoval(9765);
	queueremoval(9768);
	queueremoval(9847);
	queueremoval(14464);
	queueremoval(9771);
	queueremoval(9845);
	queueremoval(14465);
	queueremoval(14466);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x6041
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7789),retrieveres(13268),retrieveres(13269),retrieveres(13270),retrieveres(13271),retrieveres(13272),retrieveres(13273),retrieveres(13274),retrieveres(13275),retrieveres(7842),retrieveres(13276),retrieveres(13277),retrieveres(13278),retrieveres(13279),retrieveres(13280),retrieveres(13281),retrieveres(13282),retrieveres(13283),retrieveres(13284),retrieveres(13285),retrieveres(13286),retrieveres(13287),retrieveres(13288),retrieveres(13289),retrieveres(13290),retrieveres(13291),retrieveres(13292),retrieveres(13293),retrieveres(13294),retrieveres(13295),retrieveres(13296),retrieveres(13297),retrieveres(13298),retrieveres(13299),retrieveres(13300),retrieveres(13301),retrieveres(13302),retrieveres(13303),retrieveres(13304),retrieveres(13305),retrieveres(13306),retrieveres(13307),retrieveres(13308),retrieveres(13309),retrieveres(13310),retrieveres(13311),retrieveres(13312),retrieveres(13313)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(13275);
	queueremoval(13285);
	queueremoval(13286);
	queueremoval(13291);
	queueremoval(13295);
	queueremoval(13296);
	queueremoval(13297);
	queueremoval(13298);
	queueremoval(13299);
	queueremoval(13300);
	queueremoval(13301);
	queueremoval(13302);
	queueremoval(13303);
	queueremoval(13304);
	queueremoval(13305);
	queueremoval(13306);
	queueremoval(13307);
	queueremoval(13308);
	queueremoval(13309);
	queueremoval(13310);
	queueremoval(13311);
	queueremoval(13312);
	queueremoval(13313);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x22132
	leftlookupandpush(16905,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7790),retrieveres(7848),fhc,retrieveres(13684),retrieveres(13685),retrieveres(13686),retrieveres(13687),retrieveres(13688),retrieveres(13689),retrieveres(13690),retrieveres(13691),retrieveres(13692),retrieveres(13693),retrieveres(15358),retrieveres(15359),retrieveres(15360),retrieveres(15361),retrieveres(15362),retrieveres(15363),retrieveres(15364),retrieveres(13694),retrieveres(13695),retrieveres(13696),retrieveres(13697),retrieveres(13698),retrieveres(13699),retrieveres(13700),retrieveres(13701),retrieveres(13702),retrieveres(13703),retrieveres(15365),retrieveres(15366),retrieveres(15367),retrieveres(15368),retrieveres(15369),retrieveres(15370),retrieveres(15371),retrieveres(13704),retrieveres(13705),retrieveres(13706),retrieveres(15372),retrieveres(15373),retrieveres(15374),retrieveres(15375),retrieveres(15376),retrieveres(15377),retrieveres(15378),retrieveres(15379),retrieveres(15380)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(15358);
	queueremoval(15359);
	queueremoval(15360);
	queueremoval(15361);
	queueremoval(15362);
	queueremoval(15363);
	queueremoval(15364);
	queueremoval(15365);
	queueremoval(15366);
	queueremoval(15367);
	queueremoval(15368);
	queueremoval(15369);
	queueremoval(15370);
	queueremoval(15371);
	queueremoval(15372);
	queueremoval(15373);
	queueremoval(15374);
	queueremoval(15375);
	queueremoval(15376);
	queueremoval(15377);
	queueremoval(15378);
	queueremoval(15379);
	queueremoval(15380);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x402
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7761),retrieveres(7762),fhh,retrieveres(12145),retrieveres(12146),retrieveres(12147),retrieveres(12148),retrieveres(12149),retrieveres(12150),retrieveres(12151),retrieveres(12152),retrieveres(12153),retrieveres(12154),retrieveres(12155),retrieveres(12156),retrieveres(12157),retrieveres(12158),retrieveres(12159),retrieveres(12160),retrieveres(12161),retrieveres(12162),retrieveres(12163),retrieveres(12164),retrieveres(12165),retrieveres(12166),retrieveres(12167),retrieveres(12168),retrieveres(12169),retrieveres(12170),retrieveres(12171),retrieveres(12172),retrieveres(12173),retrieveres(12174),retrieveres(12175),retrieveres(12176),retrieveres(12177),retrieveres(12178),retrieveres(12179),retrieveres(12180),retrieveres(12181),retrieveres(12182),retrieveres(12183),retrieveres(12184),retrieveres(12185),retrieveres(12186),retrieveres(12187),retrieveres(12188),retrieveres(12189),retrieveres(12190)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(7761);
	queueremoval(7762);
	queueremoval(12145);
	queueremoval(12146);
	queueremoval(12147);
	queueremoval(12148);
	queueremoval(12149);
	queueremoval(12150);
	queueremoval(12151);
	queueremoval(12152);
	queueremoval(12153);
	queueremoval(12154);
	queueremoval(12155);
	queueremoval(12156);
	queueremoval(12157);
	queueremoval(12158);
	queueremoval(12159);
	queueremoval(12160);
	queueremoval(12161);
	queueremoval(12162);
	queueremoval(12163);
	queueremoval(12164);
	queueremoval(12165);
	queueremoval(12166);
	queueremoval(12167);
	queueremoval(12168);
	queueremoval(12169);
	queueremoval(12170);
	queueremoval(12171);
	queueremoval(12172);
	queueremoval(12173);
	queueremoval(12174);
	queueremoval(12175);
	queueremoval(12176);
	queueremoval(12177);
	queueremoval(12178);
	queueremoval(12179);
	queueremoval(12180);
	queueremoval(12181);
	queueremoval(12182);
	queueremoval(12183);
	queueremoval(12184);
	queueremoval(12185);
	queueremoval(12186);
	queueremoval(12187);
	queueremoval(12188);
	queueremoval(12189);
	queueremoval(12190);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x383
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7759),retrieveres(7760),fch,retrieveres(12064),retrieveres(12065),retrieveres(12066),retrieveres(12067),retrieveres(12068),retrieveres(12069),retrieveres(12070),retrieveres(12071),retrieveres(12072),retrieveres(12073),retrieveres(12074),retrieveres(12075),retrieveres(12076),retrieveres(12077),retrieveres(12078),retrieveres(12079),retrieveres(12080),retrieveres(12081),retrieveres(12082),retrieveres(12083),retrieveres(12084),retrieveres(12085),retrieveres(12086),retrieveres(12087),retrieveres(12088),retrieveres(12089),retrieveres(12090),retrieveres(12091),retrieveres(12092),retrieveres(12093),retrieveres(12094),retrieveres(12095),retrieveres(12096),retrieveres(12097),retrieveres(12098),retrieveres(12099),retrieveres(12100),retrieveres(12101),retrieveres(12102),retrieveres(12103),retrieveres(12104),retrieveres(12105),retrieveres(12106),retrieveres(12107),retrieveres(12108)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,48),0,1,1);
	queueremoval(7759);
	queueremoval(7760);
	queueremoval(12064);
	queueremoval(12065);
	queueremoval(12066);
	queueremoval(12067);
	queueremoval(12068);
	queueremoval(12069);
	queueremoval(12070);
	queueremoval(12071);
	queueremoval(12072);
	queueremoval(12073);
	queueremoval(12074);
	queueremoval(12075);
	queueremoval(12076);
	queueremoval(12077);
	queueremoval(12078);
	queueremoval(12079);
	queueremoval(12080);
	queueremoval(12081);
	queueremoval(12082);
	queueremoval(12083);
	queueremoval(12084);
	queueremoval(12085);
	queueremoval(12086);
	queueremoval(12087);
	queueremoval(12088);
	queueremoval(12089);
	queueremoval(12090);
	queueremoval(12091);
	queueremoval(12092);
	queueremoval(12093);
	queueremoval(12094);
	queueremoval(12095);
	queueremoval(12096);
	queueremoval(12097);
	queueremoval(12098);
	queueremoval(12099);
	queueremoval(12100);
	queueremoval(12101);
	queueremoval(12102);
	queueremoval(12103);
	queueremoval(12104);
	queueremoval(12105);
	queueremoval(12106);
	queueremoval(12107);
	queueremoval(12108);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1355
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7767),retrieveres(7768),fhc,retrieveres(12412),retrieveres(12413),retrieveres(12414),retrieveres(12415),retrieveres(12416),retrieveres(12417),retrieveres(12418),retrieveres(12419),retrieveres(12420),retrieveres(12421),retrieveres(12422),retrieveres(12423),retrieveres(12424),retrieveres(12425),retrieveres(12426),retrieveres(12427),retrieveres(12428),retrieveres(12429),retrieveres(12430),retrieveres(12431),retrieveres(12432),retrieveres(12433),retrieveres(12434),retrieveres(12435),retrieveres(12436),retrieveres(12437),retrieveres(12438),retrieveres(12439),retrieveres(12440),retrieveres(12441),retrieveres(12442),retrieveres(12443),retrieveres(12444),retrieveres(12445),retrieveres(12446),retrieveres(12447),retrieveres(12448),retrieveres(12449),retrieveres(12450),retrieveres(12451),retrieveres(12452),retrieveres(12453),retrieveres(12454),retrieveres(12455),retrieveres(12456)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,48),0,1,1);
	queueremoval(7767);
	queueremoval(7768);
	queueremoval(12412);
	queueremoval(12413);
	queueremoval(12414);
	queueremoval(12415);
	queueremoval(12416);
	queueremoval(12417);
	queueremoval(12418);
	queueremoval(12419);
	queueremoval(12420);
	queueremoval(12421);
	queueremoval(12422);
	queueremoval(12423);
	queueremoval(12424);
	queueremoval(12425);
	queueremoval(12426);
	queueremoval(12427);
	queueremoval(12428);
	queueremoval(12429);
	queueremoval(12430);
	queueremoval(12431);
	queueremoval(12432);
	queueremoval(12433);
	queueremoval(12434);
	queueremoval(12435);
	queueremoval(12436);
	queueremoval(12437);
	queueremoval(12438);
	queueremoval(12439);
	queueremoval(12440);
	queueremoval(12441);
	queueremoval(12442);
	queueremoval(12443);
	queueremoval(12444);
	queueremoval(12445);
	queueremoval(12446);
	queueremoval(12447);
	queueremoval(12448);
	queueremoval(12449);
	queueremoval(12450);
	queueremoval(12451);
	queueremoval(12452);
	queueremoval(12453);
	queueremoval(12454);
	queueremoval(12455);
	queueremoval(12456);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x7966
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(13204),retrieveres(13205),retrieveres(7849),retrieveres(7623),retrieveres(11135),retrieveres(8048),retrieveres(9977),retrieveres(13206),retrieveres(13207),retrieveres(10340),retrieveres(13208),retrieveres(13209),retrieveres(9896),retrieveres(9569),retrieveres(7610),retrieveres(13210),retrieveres(8041),retrieveres(10552),retrieveres(13211),retrieveres(13212),retrieveres(10556),retrieveres(13213),retrieveres(13214),retrieveres(8649),retrieveres(10387),retrieveres(10581),retrieveres(13477),retrieveres(13215),retrieveres(10344),retrieveres(13216),retrieveres(8605),retrieveres(13217),retrieveres(8681),retrieveres(10391),retrieveres(10588),retrieveres(13218),retrieveres(13219),retrieveres(13220),retrieveres(13221),retrieveres(13478),retrieveres(8713),retrieveres(13222),retrieveres(13223),retrieveres(13224),retrieveres(13225),retrieveres(13479)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[11],transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],transarray[14],transarray[4],transarray[14],transarray[4],NULL,transarray[2],transarray[14],transarray[4],transarray[14],transarray[4],NULL},NULL,47),2,1,1);
	queueremoval(8048);
	queueremoval(7610);
	queueremoval(8041);
	queueremoval(8649);
	queueremoval(13477);
	queueremoval(8605);
	queueremoval(8681);
	queueremoval(13478);
	queueremoval(8713);
	queueremoval(13479);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x11882
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9760),retrieveres(14110),retrieveres(13574),retrieveres(13575),retrieveres(7734),retrieveres(7944),retrieveres(14111),retrieveres(7948),retrieveres(14112),retrieveres(14113),retrieveres(14114),retrieveres(14115),retrieveres(14116),retrieveres(14117),retrieveres(14118),gcuhc,retrieveres(7696),retrieveres(9778),retrieveres(9666),retrieveres(9781),retrieveres(10559),retrieveres(9784),retrieveres(10389),retrieveres(9442),retrieveres(9841),retrieveres(10205),retrieveres(14119),retrieveres(9787),retrieveres(10355),retrieveres(8505),retrieveres(8506),retrieveres(9790),retrieveres(14120),retrieveres(9444),retrieveres(9446),retrieveres(10290),retrieveres(14121),retrieveres(9793),retrieveres(9223),retrieveres(8616),retrieveres(8611),retrieveres(9448),retrieveres(9450),retrieveres(14122),retrieveres(14123),retrieveres(14124),retrieveres(14125)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,47),2,1,1);
	queueremoval(9760);
	queueremoval(14110);
	queueremoval(7734);
	queueremoval(7944);
	queueremoval(14111);
	queueremoval(7948);
	queueremoval(14112);
	queueremoval(14113);
	queueremoval(14114);
	queueremoval(14115);
	queueremoval(14116);
	queueremoval(14117);
	queueremoval(14118);
	queueremoval(7696);
	queueremoval(9778);
	queueremoval(9666);
	queueremoval(9781);
	queueremoval(10559);
	queueremoval(9784);
	queueremoval(10389);
	queueremoval(9442);
	queueremoval(9841);
	queueremoval(10205);
	queueremoval(14119);
	queueremoval(9787);
	queueremoval(10355);
	queueremoval(8505);
	queueremoval(8506);
	queueremoval(9790);
	queueremoval(14120);
	queueremoval(9444);
	queueremoval(9446);
	queueremoval(10290);
	queueremoval(14121);
	queueremoval(9793);
	queueremoval(9223);
	queueremoval(8616);
	queueremoval(8611);
	queueremoval(9448);
	queueremoval(9450);
	queueremoval(14122);
	queueremoval(14123);
	queueremoval(14124);
	queueremoval(14125);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x20080
	leftlookupandpush(16907,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7853),retrieveres(13794),retrieveres(13795),retrieveres(13796),retrieveres(14019),retrieveres(14020),retrieveres(14021),retrieveres(14022),retrieveres(14928),retrieveres(14929),retrieveres(13797),retrieveres(13798),retrieveres(13799),retrieveres(14023),retrieveres(14024),retrieveres(14025),retrieveres(14026),retrieveres(14027),retrieveres(14028),retrieveres(14930),retrieveres(14931),retrieveres(14932),retrieveres(14029),retrieveres(14030),retrieveres(14031),retrieveres(14032),retrieveres(13800),retrieveres(13801),retrieveres(13802),retrieveres(14933),retrieveres(14934),retrieveres(14935),retrieveres(14936),retrieveres(14937),retrieveres(14938),retrieveres(14939),retrieveres(14940),retrieveres(14941),retrieveres(14942),retrieveres(14943),retrieveres(14944),retrieveres(14945),retrieveres(14946),retrieveres(14947),retrieveres(14948),retrieveres(14949)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,47),0,1,1);
	queueremoval(14928);
	queueremoval(14929);
	queueremoval(14930);
	queueremoval(14931);
	queueremoval(14932);
	queueremoval(14933);
	queueremoval(14934);
	queueremoval(14935);
	queueremoval(14936);
	queueremoval(14937);
	queueremoval(14938);
	queueremoval(14939);
	queueremoval(14940);
	queueremoval(14941);
	queueremoval(14942);
	queueremoval(14943);
	queueremoval(14944);
	queueremoval(14945);
	queueremoval(14946);
	queueremoval(14947);
	queueremoval(14948);
	queueremoval(14949);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x20081
	pushlhs(t2_40,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7937),retrieveres(13257),retrieveres(13258),retrieveres(13259),retrieveres(14033),retrieveres(14034),retrieveres(14035),retrieveres(14036),retrieveres(14950),retrieveres(14951),retrieveres(13260),retrieveres(13261),retrieveres(13262),retrieveres(14037),retrieveres(14038),retrieveres(14039),retrieveres(14040),retrieveres(14041),retrieveres(14042),retrieveres(14952),retrieveres(14953),retrieveres(14954),retrieveres(14043),retrieveres(14044),retrieveres(14045),retrieveres(14046),retrieveres(13263),retrieveres(13264),retrieveres(13265),retrieveres(14955),retrieveres(14956),retrieveres(14957),retrieveres(14958),retrieveres(14959),retrieveres(14960),retrieveres(14961),retrieveres(14962),retrieveres(14963),retrieveres(14964),retrieveres(14965),retrieveres(14966),retrieveres(14967),retrieveres(14968),retrieveres(14969),retrieveres(14970),retrieveres(14971)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,47),0,1,1);
	queueremoval(14950);
	queueremoval(14951);
	queueremoval(14952);
	queueremoval(14953);
	queueremoval(14954);
	queueremoval(14955);
	queueremoval(14956);
	queueremoval(14957);
	queueremoval(14958);
	queueremoval(14959);
	queueremoval(14960);
	queueremoval(14961);
	queueremoval(14962);
	queueremoval(14963);
	queueremoval(14964);
	queueremoval(14965);
	queueremoval(14966);
	queueremoval(14967);
	queueremoval(14968);
	queueremoval(14969);
	queueremoval(14970);
	queueremoval(14971);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x20152
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10836),retrieveres(15171),retrieveres(7573),retrieveres(15172),retrieveres(15173),retrieveres(7665),retrieveres(7973),retrieveres(15174),retrieveres(8031),retrieveres(15175),retrieveres(15176),retrieveres(15177),retrieveres(15178),retrieveres(15179),retrieveres(15180),retrieveres(15181),retrieveres(15182),ghucc,retrieveres(7712),retrieveres(9231),retrieveres(9920),retrieveres(9924),retrieveres(9798),retrieveres(9801),retrieveres(9804),retrieveres(10218),retrieveres(9807),retrieveres(10214),retrieveres(7713),retrieveres(9456),retrieveres(9595),retrieveres(9933),retrieveres(9810),retrieveres(9813),retrieveres(15183),retrieveres(15184),retrieveres(15185),retrieveres(15186),retrieveres(7611),retrieveres(9229),retrieveres(9593),retrieveres(9272),retrieveres(9458),retrieveres(15187),retrieveres(15188),retrieveres(15189)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[65]},NULL,46),0,0,1);
	queueremoval(10836);
	queueremoval(15171);
	queueremoval(7573);
	queueremoval(15172);
	queueremoval(15173);
	queueremoval(7665);
	queueremoval(7973);
	queueremoval(15174);
	queueremoval(8031);
	queueremoval(15175);
	queueremoval(15176);
	queueremoval(15177);
	queueremoval(15178);
	queueremoval(15179);
	queueremoval(15180);
	queueremoval(15181);
	queueremoval(15182);
	queueremoval(7712);
	queueremoval(9231);
	queueremoval(9920);
	queueremoval(9924);
	queueremoval(9798);
	queueremoval(9801);
	queueremoval(9804);
	queueremoval(10218);
	queueremoval(9807);
	queueremoval(10214);
	queueremoval(7713);
	queueremoval(9456);
	queueremoval(9595);
	queueremoval(9933);
	queueremoval(9810);
	queueremoval(9813);
	queueremoval(15183);
	queueremoval(15184);
	queueremoval(15185);
	queueremoval(15186);
	queueremoval(7611);
	queueremoval(9229);
	queueremoval(9593);
	queueremoval(9272);
	queueremoval(9458);
	queueremoval(15187);
	queueremoval(15188);
	queueremoval(15189);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20153
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10813),retrieveres(14716),retrieveres(7629),retrieveres(14717),retrieveres(14718),retrieveres(7580),retrieveres(7979),retrieveres(14719),retrieveres(8038),retrieveres(14720),retrieveres(14721),retrieveres(14722),retrieveres(14723),retrieveres(14724),retrieveres(14725),retrieveres(14726),retrieveres(10106),ghucc,retrieveres(7704),retrieveres(9460),retrieveres(9233),retrieveres(9462),retrieveres(9926),retrieveres(9464),retrieveres(9599),retrieveres(9763),retrieveres(10097),retrieveres(10362),retrieveres(7714),retrieveres(9466),retrieveres(9597),retrieveres(15190),retrieveres(15191),retrieveres(8958),retrieveres(15192),retrieveres(9766),retrieveres(9769),retrieveres(10254),retrieveres(9848),retrieveres(15193),retrieveres(15194),retrieveres(9772),retrieveres(9846),retrieveres(10368),retrieveres(15195)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2]},NULL,45),2,1,1);
	queueremoval(7629);
	queueremoval(7580);
	queueremoval(8038);
	queueremoval(10106);
	queueremoval(7714);
	queueremoval(15190);
	queueremoval(15191);
	queueremoval(8958);
	queueremoval(15192);
	queueremoval(9769);
	queueremoval(10254);
	queueremoval(15193);
	queueremoval(15194);
	queueremoval(9846);
	queueremoval(10368);
	queueremoval(15195);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x11922
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9439),retrieveres(13923),retrieveres(7614),retrieveres(13924),retrieveres(13925),retrieveres(13926),retrieveres(7970),retrieveres(13927),retrieveres(8028),retrieveres(13928),retrieveres(13929),retrieveres(13930),retrieveres(13931),retrieveres(13932),retrieveres(13933),retrieveres(13934),retrieveres(14232),ghuch,retrieveres(7691),retrieveres(10006),retrieveres(10611),retrieveres(10591),retrieveres(9796),retrieveres(9799),retrieveres(9802),retrieveres(10215),retrieveres(9805),retrieveres(10213),retrieveres(13935),retrieveres(7661),retrieveres(10397),retrieveres(8507),retrieveres(8716),retrieveres(9808),retrieveres(9811),retrieveres(13936),retrieveres(13937),retrieveres(14233),retrieveres(14234),retrieveres(14235),retrieveres(7615),retrieveres(9913),retrieveres(8618),retrieveres(8701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92]},NULL,44),0,0,1);
	queueremoval(7614);
	queueremoval(8028);
	queueremoval(14232);
	queueremoval(7661);
	queueremoval(8507);
	queueremoval(8716);
	queueremoval(14233);
	queueremoval(14234);
	queueremoval(14235);
	queueremoval(7615);
	queueremoval(8618);
	queueremoval(8701);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x11881
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9774),retrieveres(14095),retrieveres(13863),retrieveres(13864),retrieveres(8068),retrieveres(8015),retrieveres(14096),retrieveres(8021),retrieveres(14097),retrieveres(14098),retrieveres(14099),retrieveres(14100),retrieveres(14101),retrieveres(14102),retrieveres(14103),gcuch,retrieveres(7695),retrieveres(9999),retrieveres(10606),retrieveres(10585),retrieveres(9814),retrieveres(9817),retrieveres(9820),retrieveres(10099),retrieveres(9823),retrieveres(10209),retrieveres(14104),retrieveres(7660),retrieveres(9988),retrieveres(8504),retrieveres(8671),retrieveres(9826),retrieveres(9829),retrieveres(9832),retrieveres(9588),retrieveres(14105),retrieveres(14106),retrieveres(14107),retrieveres(9917),retrieveres(8614),retrieveres(9835),retrieveres(9838),retrieveres(14108),retrieveres(14109)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[92],transarray[92],transarray[124],transarray[124],transarray[67],transarray[67]},NULL,44),0,0,1);
	queueremoval(9774);
	queueremoval(14095);
	queueremoval(8068);
	queueremoval(8015);
	queueremoval(14096);
	queueremoval(8021);
	queueremoval(14097);
	queueremoval(14098);
	queueremoval(14099);
	queueremoval(14100);
	queueremoval(14101);
	queueremoval(14102);
	queueremoval(14103);
	queueremoval(7695);
	queueremoval(9999);
	queueremoval(10606);
	queueremoval(10585);
	queueremoval(9814);
	queueremoval(9817);
	queueremoval(9820);
	queueremoval(10099);
	queueremoval(9823);
	queueremoval(10209);
	queueremoval(14104);
	queueremoval(7660);
	queueremoval(9988);
	queueremoval(8504);
	queueremoval(8671);
	queueremoval(9826);
	queueremoval(9829);
	queueremoval(9832);
	queueremoval(9588);
	queueremoval(14105);
	queueremoval(14106);
	queueremoval(14107);
	queueremoval(9917);
	queueremoval(8614);
	queueremoval(9835);
	queueremoval(9838);
	queueremoval(14108);
	queueremoval(14109);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x375
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7824),retrieveres(11960),retrieveres(11961),retrieveres(11962),retrieveres(11963),retrieveres(11964),retrieveres(11965),retrieveres(11966),retrieveres(11967),retrieveres(11968),retrieveres(11969),retrieveres(11970),retrieveres(11971),retrieveres(11972),retrieveres(11973),retrieveres(11974),retrieveres(11975),retrieveres(11976),retrieveres(11977),retrieveres(11978),retrieveres(11979),retrieveres(11980),retrieveres(11981),retrieveres(11982),retrieveres(11983),retrieveres(11984),retrieveres(11985),retrieveres(11986),retrieveres(11987),retrieveres(11988),retrieveres(11989),retrieveres(11990),retrieveres(11991),retrieveres(11992),retrieveres(11993),retrieveres(11994),retrieveres(11995),retrieveres(11996),retrieveres(11997),retrieveres(11998),retrieveres(11999),retrieveres(12000),retrieveres(12001)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,44),0,1,1);
	queueremoval(7824);
	queueremoval(11960);
	queueremoval(11961);
	queueremoval(11962);
	queueremoval(11963);
	queueremoval(11964);
	queueremoval(11965);
	queueremoval(11966);
	queueremoval(11967);
	queueremoval(11968);
	queueremoval(11969);
	queueremoval(11970);
	queueremoval(11971);
	queueremoval(11972);
	queueremoval(11973);
	queueremoval(11974);
	queueremoval(11975);
	queueremoval(11976);
	queueremoval(11977);
	queueremoval(11978);
	queueremoval(11979);
	queueremoval(11980);
	queueremoval(11981);
	queueremoval(11982);
	queueremoval(11983);
	queueremoval(11984);
	queueremoval(11985);
	queueremoval(11986);
	queueremoval(11987);
	queueremoval(11988);
	queueremoval(11989);
	queueremoval(11990);
	queueremoval(11991);
	queueremoval(11992);
	queueremoval(11993);
	queueremoval(11994);
	queueremoval(11995);
	queueremoval(11996);
	queueremoval(11997);
	queueremoval(11998);
	queueremoval(11999);
	queueremoval(12000);
	queueremoval(12001);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x825
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7829),retrieveres(12241),retrieveres(12242),retrieveres(12243),retrieveres(12244),retrieveres(12245),retrieveres(12246),retrieveres(12247),retrieveres(12248),retrieveres(12249),retrieveres(12250),retrieveres(12251),retrieveres(12252),retrieveres(12253),retrieveres(12254),retrieveres(12255),retrieveres(12256),retrieveres(12257),retrieveres(12258),retrieveres(12259),retrieveres(12260),retrieveres(12261),retrieveres(12262),retrieveres(12263),retrieveres(12264),retrieveres(12265),retrieveres(12266),retrieveres(12267),retrieveres(12268),retrieveres(12269),retrieveres(12270),retrieveres(12271),retrieveres(12272),retrieveres(12273),retrieveres(12274),retrieveres(12275),retrieveres(12276),retrieveres(12277),retrieveres(12278),retrieveres(12279),retrieveres(12280),retrieveres(12281),retrieveres(12282)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,44),0,1,1);
	queueremoval(7829);
	queueremoval(12241);
	queueremoval(12242);
	queueremoval(12243);
	queueremoval(12244);
	queueremoval(12245);
	queueremoval(12246);
	queueremoval(12247);
	queueremoval(12248);
	queueremoval(12249);
	queueremoval(12250);
	queueremoval(12251);
	queueremoval(12252);
	queueremoval(12253);
	queueremoval(12254);
	queueremoval(12255);
	queueremoval(12256);
	queueremoval(12257);
	queueremoval(12258);
	queueremoval(12259);
	queueremoval(12260);
	queueremoval(12261);
	queueremoval(12262);
	queueremoval(12263);
	queueremoval(12264);
	queueremoval(12265);
	queueremoval(12266);
	queueremoval(12267);
	queueremoval(12268);
	queueremoval(12269);
	queueremoval(12270);
	queueremoval(12271);
	queueremoval(12272);
	queueremoval(12273);
	queueremoval(12274);
	queueremoval(12275);
	queueremoval(12276);
	queueremoval(12277);
	queueremoval(12278);
	queueremoval(12279);
	queueremoval(12280);
	queueremoval(12281);
	queueremoval(12282);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x22121
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7624),retrieveres(7625),retrieveres(13644),retrieveres(13645),retrieveres(13646),retrieveres(7969),retrieveres(9747),retrieveres(8026),retrieveres(9583),retrieveres(9755),retrieveres(13647),retrieveres(10201),retrieveres(8872),retrieveres(13648),retrieveres(13649),ghpch,retrieveres(11145),retrieveres(10005),retrieveres(10610),retrieveres(10589),retrieveres(13651),retrieveres(13652),retrieveres(13653),retrieveres(13654),retrieveres(13655),retrieveres(13656),retrieveres(13657),retrieveres(13658),retrieveres(13659),retrieveres(13660),retrieveres(10396),retrieveres(10563),retrieveres(13661),retrieveres(13662),retrieveres(13663),retrieveres(13664),retrieveres(13665),retrieveres(13666),retrieveres(13667),retrieveres(13668),retrieveres(13669),retrieveres(7733),retrieveres(9912),retrieveres(10247)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[106],transarray[92],transarray[92],transarray[92],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[67],transarray[65],transarray[67],transarray[65],transarray[106],transarray[92],transarray[92],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[67],transarray[65],transarray[67],transarray[65],transarray[82],transarray[92],transarray[92]},NULL,44),0,0,1);
	queueremoval(7624);
	queueremoval(7625);
	queueremoval(13644);
	queueremoval(13645);
	queueremoval(13646);
	queueremoval(7969);
	queueremoval(9747);
	queueremoval(8026);
	queueremoval(9583);
	queueremoval(9755);
	queueremoval(13647);
	queueremoval(10201);
	queueremoval(8872);
	queueremoval(13648);
	queueremoval(13649);
	queueremoval(11145);
	queueremoval(10005);
	queueremoval(10610);
	queueremoval(10589);
	queueremoval(13651);
	queueremoval(13652);
	queueremoval(13653);
	queueremoval(13654);
	queueremoval(13655);
	queueremoval(13656);
	queueremoval(13657);
	queueremoval(13658);
	queueremoval(13659);
	queueremoval(13660);
	queueremoval(10396);
	queueremoval(10563);
	queueremoval(13661);
	queueremoval(13662);
	queueremoval(13663);
	queueremoval(13664);
	queueremoval(13665);
	queueremoval(13666);
	queueremoval(13667);
	queueremoval(13668);
	queueremoval(13669);
	queueremoval(7733);
	queueremoval(9912);
	queueremoval(10247);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6150
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11141),retrieveres(13415),retrieveres(13416),retrieveres(10764),retrieveres(7975),retrieveres(13417),retrieveres(13418),retrieveres(13419),retrieveres(13420),retrieveres(13421),retrieveres(13422),retrieveres(13423),retrieveres(13424),ghuhh,retrieveres(7685),retrieveres(10080),retrieveres(10009),retrieveres(10084),retrieveres(10626),retrieveres(10088),retrieveres(10392),retrieveres(9392),retrieveres(9394),retrieveres(10199),retrieveres(13425),retrieveres(13426),retrieveres(13427),retrieveres(13428),retrieveres(13429),retrieveres(13430),retrieveres(13431),retrieveres(10092),retrieveres(10566),retrieveres(13432),retrieveres(13433),retrieveres(9396),retrieveres(9398),retrieveres(13434),retrieveres(13435),retrieveres(13436),retrieveres(13437),retrieveres(13438),retrieveres(13439),retrieveres(9400)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[10]},NULL,44),2,1,1);
	queueremoval(11141);
	queueremoval(13415);
	queueremoval(13416);
	queueremoval(10764);
	queueremoval(7975);
	queueremoval(13417);
	queueremoval(13418);
	queueremoval(13419);
	queueremoval(13420);
	queueremoval(13421);
	queueremoval(13422);
	queueremoval(13423);
	queueremoval(13424);
	queueremoval(7685);
	queueremoval(10080);
	queueremoval(10009);
	queueremoval(10084);
	queueremoval(10626);
	queueremoval(10088);
	queueremoval(10392);
	queueremoval(9392);
	queueremoval(9394);
	queueremoval(10199);
	queueremoval(13425);
	queueremoval(13426);
	queueremoval(13427);
	queueremoval(13428);
	queueremoval(13429);
	queueremoval(13430);
	queueremoval(13431);
	queueremoval(10092);
	queueremoval(10566);
	queueremoval(13432);
	queueremoval(13433);
	queueremoval(9396);
	queueremoval(9398);
	queueremoval(13434);
	queueremoval(13435);
	queueremoval(13436);
	queueremoval(13437);
	queueremoval(13438);
	queueremoval(13439);
	queueremoval(9400);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x15842
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucp,retrieveres(8928),retrieveres(14515),retrieveres(7627),retrieveres(7601),retrieveres(14516),retrieveres(8052),retrieveres(9979),retrieveres(14517),retrieveres(14518),retrieveres(10342),retrieveres(14519),retrieveres(14520),retrieveres(9898),retrieveres(9467),retrieveres(7578),retrieveres(14521),retrieveres(8045),retrieveres(10554),retrieveres(14522),retrieveres(14523),retrieveres(8510),retrieveres(14524),retrieveres(14525),retrieveres(8651),retrieveres(9603),retrieveres(9928),retrieveres(9849),retrieveres(8069),retrieveres(10346),retrieveres(14526),retrieveres(14527),retrieveres(8606),retrieveres(14528),retrieveres(14529),retrieveres(8683),retrieveres(9598),retrieveres(9923),retrieveres(14530),retrieveres(9931),retrieveres(14531),retrieveres(14532),retrieveres(14533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],NULL,transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[10],NULL,transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[11],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],NULL,transarray[4],transarray[4]},NULL,43),2,1,1);
	queueremoval(8928);
	queueremoval(14515);
	queueremoval(7627);
	queueremoval(7601);
	queueremoval(14516);
	queueremoval(8052);
	queueremoval(9979);
	queueremoval(14517);
	queueremoval(14518);
	queueremoval(10342);
	queueremoval(14519);
	queueremoval(14520);
	queueremoval(9898);
	queueremoval(9467);
	queueremoval(7578);
	queueremoval(14521);
	queueremoval(8045);
	queueremoval(10554);
	queueremoval(14522);
	queueremoval(14523);
	queueremoval(8510);
	queueremoval(14524);
	queueremoval(14525);
	queueremoval(8651);
	queueremoval(9603);
	queueremoval(9928);
	queueremoval(9849);
	queueremoval(8069);
	queueremoval(10346);
	queueremoval(14526);
	queueremoval(14527);
	queueremoval(8606);
	queueremoval(14528);
	queueremoval(14529);
	queueremoval(8683);
	queueremoval(9598);
	queueremoval(9923);
	queueremoval(14530);
	queueremoval(9931);
	queueremoval(14531);
	queueremoval(14532);
	queueremoval(14533);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x6031
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(13227),retrieveres(13228),retrieveres(7684),retrieveres(11138),retrieveres(8007),retrieveres(10046),retrieveres(9981),retrieveres(13229),retrieveres(10050),retrieveres(10621),retrieveres(13230),retrieveres(10069),retrieveres(13231),retrieveres(9737),retrieveres(13232),retrieveres(13233),retrieveres(10058),retrieveres(10600),retrieveres(13234),retrieveres(13235),retrieveres(13236),retrieveres(13237),retrieveres(13238),retrieveres(9909),retrieveres(9907),retrieveres(13239),retrieveres(13240),retrieveres(7730),retrieveres(10062),retrieveres(13241),retrieveres(13242),retrieveres(10198),retrieveres(9974),retrieveres(13243),retrieveres(13244),retrieveres(13245),retrieveres(13246),retrieveres(13247),retrieveres(13248),retrieveres(13249),retrieveres(13250),retrieveres(13251)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[4],transarray[10],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],transarray[2],NULL,transarray[4],transarray[4],transarray[10],transarray[14],transarray[4],transarray[4],transarray[2],NULL,transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[4],transarray[14],transarray[4],transarray[14]},NULL,43),2,1,1);
	queueremoval(13227);
	queueremoval(13228);
	queueremoval(7684);
	queueremoval(11138);
	queueremoval(8007);
	queueremoval(10046);
	queueremoval(9981);
	queueremoval(13229);
	queueremoval(10050);
	queueremoval(10621);
	queueremoval(13230);
	queueremoval(10069);
	queueremoval(13231);
	queueremoval(9737);
	queueremoval(13232);
	queueremoval(13233);
	queueremoval(10058);
	queueremoval(10600);
	queueremoval(13234);
	queueremoval(13235);
	queueremoval(13236);
	queueremoval(13237);
	queueremoval(13238);
	queueremoval(9909);
	queueremoval(9907);
	queueremoval(13239);
	queueremoval(13240);
	queueremoval(7730);
	queueremoval(10062);
	queueremoval(13241);
	queueremoval(13242);
	queueremoval(10198);
	queueremoval(9974);
	queueremoval(13243);
	queueremoval(13244);
	queueremoval(13245);
	queueremoval(13246);
	queueremoval(13247);
	queueremoval(13248);
	queueremoval(13249);
	queueremoval(13250);
	queueremoval(13251);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x40525
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11264),retrieveres(16516),retrieveres(16517),retrieveres(16518),retrieveres(7888),retrieveres(16519),retrieveres(7890),retrieveres(16520),retrieveres(16521),retrieveres(16522),retrieveres(16523),retrieveres(16524),retrieveres(16525),retrieveres(16526),retrieveres(10126),ghucc,retrieveres(7724),retrieveres(9166),retrieveres(8788),retrieveres(9167),retrieveres(8821),retrieveres(9880),retrieveres(9699),retrieveres(9693),retrieveres(9696),retrieveres(10671),retrieveres(7725),retrieveres(9168),retrieveres(8789),retrieveres(9169),retrieveres(8790),retrieveres(9170),retrieveres(9298),retrieveres(9871),retrieveres(9620),retrieveres(10430),retrieveres(9266),retrieveres(9625),retrieveres(9622),retrieveres(10241),retrieveres(9942),retrieveres(10636),retrieveres(16527)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2]},NULL,43),2,1,1);
	queueremoval(11264);
	queueremoval(16516);
	queueremoval(16517);
	queueremoval(16518);
	queueremoval(7888);
	queueremoval(16519);
	queueremoval(7890);
	queueremoval(16520);
	queueremoval(16521);
	queueremoval(16522);
	queueremoval(16523);
	queueremoval(16524);
	queueremoval(16525);
	queueremoval(16526);
	queueremoval(10126);
	queueremoval(7724);
	queueremoval(9166);
	queueremoval(8788);
	queueremoval(9167);
	queueremoval(8821);
	queueremoval(9880);
	queueremoval(9699);
	queueremoval(9693);
	queueremoval(9696);
	queueremoval(10671);
	queueremoval(7725);
	queueremoval(9168);
	queueremoval(8789);
	queueremoval(9169);
	queueremoval(8790);
	queueremoval(9170);
	queueremoval(9298);
	queueremoval(9871);
	queueremoval(9620);
	queueremoval(10430);
	queueremoval(9266);
	queueremoval(9625);
	queueremoval(9622);
	queueremoval(10241);
	queueremoval(9942);
	queueremoval(10636);
	queueremoval(16527);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x27975
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8977),retrieveres(8978),retrieveres(8083),retrieveres(8378),retrieveres(10487),retrieveres(10491),retrieveres(10304),retrieveres(15421),retrieveres(7566),retrieveres(8382),retrieveres(8386),retrieveres(10570),retrieveres(8979),retrieveres(8732),retrieveres(8980),retrieveres(8733),retrieveres(8290),retrieveres(15422),retrieveres(7796),retrieveres(15423),retrieveres(15424),retrieveres(15425),retrieveres(15426),retrieveres(10023),retrieveres(9612),retrieveres(8981),retrieveres(8741),retrieveres(15427),retrieveres(15428),retrieveres(15429),retrieveres(15430),retrieveres(15431),retrieveres(10018),retrieveres(8066),retrieveres(15432),retrieveres(8838),retrieveres(10652),retrieveres(15433),retrieveres(15434),retrieveres(10272),retrieveres(8982),retrieveres(10675)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[163],transarray[161],transarray[44],transarray[9],transarray[44],transarray[9],transarray[22],transarray[109],transarray[85],transarray[30],transarray[20],transarray[20],transarray[20],transarray[20],transarray[95],transarray[6],transarray[9],transarray[9],transarray[31],transarray[9],transarray[31],transarray[44],transarray[6],transarray[20],transarray[20],transarray[6],transarray[9],transarray[31],transarray[9],transarray[31],transarray[6],transarray[158],transarray[68],transarray[44],transarray[28],transarray[9],transarray[9],transarray[165],transarray[165],transarray[6]},NULL,42),4,1,1);
	queueremoval(8977);
	queueremoval(8978);
	queueremoval(8083);
	queueremoval(8378);
	queueremoval(10487);
	queueremoval(10491);
	queueremoval(10304);
	queueremoval(15421);
	queueremoval(7566);
	queueremoval(8382);
	queueremoval(8386);
	queueremoval(10570);
	queueremoval(8979);
	queueremoval(8732);
	queueremoval(8980);
	queueremoval(8733);
	queueremoval(8290);
	queueremoval(15422);
	queueremoval(7796);
	queueremoval(15423);
	queueremoval(15424);
	queueremoval(15425);
	queueremoval(15426);
	queueremoval(10023);
	queueremoval(9612);
	queueremoval(8981);
	queueremoval(8741);
	queueremoval(15427);
	queueremoval(15428);
	queueremoval(15429);
	queueremoval(15430);
	queueremoval(15431);
	queueremoval(10018);
	queueremoval(8066);
	queueremoval(15432);
	queueremoval(8838);
	queueremoval(10652);
	queueremoval(15433);
	queueremoval(15434);
	queueremoval(10272);
	queueremoval(8982);
	queueremoval(10675);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x22019
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8962),retrieveres(15284),retrieveres(10690),retrieveres(15285),retrieveres(15286),retrieveres(11216),retrieveres(10838),retrieveres(15287),retrieveres(10839),retrieveres(10840),retrieveres(15288),retrieveres(8252),retrieveres(8609),retrieveres(7851),retrieveres(11064),retrieveres(15289),retrieveres(15290),retrieveres(9217),retrieveres(8963),retrieveres(9219),retrieveres(8964),retrieveres(8965),retrieveres(11798),retrieveres(15291),retrieveres(10357),retrieveres(15292),retrieveres(15293),retrieveres(11013),retrieveres(15294),retrieveres(9221),retrieveres(8966),retrieveres(11795),retrieveres(15295),retrieveres(11839),retrieveres(11848),retrieveres(11728),retrieveres(15296),retrieveres(15297),retrieveres(15298),retrieveres(15299),retrieveres(15300)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[4],transarray[2],transarray[14],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[10],transarray[4],transarray[4],transarray[11],NULL,NULL,transarray[11],NULL,transarray[11],transarray[10],transarray[4],transarray[10],transarray[4],transarray[10],transarray[4],transarray[10],transarray[4],transarray[11],NULL},NULL,41),2,1,1);
	queueremoval(8962);
	queueremoval(15284);
	queueremoval(10690);
	queueremoval(15285);
	queueremoval(15286);
	queueremoval(11216);
	queueremoval(10838);
	queueremoval(15287);
	queueremoval(10839);
	queueremoval(10840);
	queueremoval(15288);
	queueremoval(8252);
	queueremoval(8609);
	queueremoval(7851);
	queueremoval(11064);
	queueremoval(15289);
	queueremoval(15290);
	queueremoval(9217);
	queueremoval(8963);
	queueremoval(9219);
	queueremoval(8964);
	queueremoval(8965);
	queueremoval(11798);
	queueremoval(15291);
	queueremoval(10357);
	queueremoval(15292);
	queueremoval(15293);
	queueremoval(11013);
	queueremoval(15294);
	queueremoval(9221);
	queueremoval(8966);
	queueremoval(11795);
	queueremoval(15295);
	queueremoval(11839);
	queueremoval(11848);
	queueremoval(11728);
	queueremoval(15296);
	queueremoval(15297);
	queueremoval(15298);
	queueremoval(15299);
	queueremoval(15300);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x31582
	leftlookupandpush(16052,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9481),retrieveres(8457),retrieveres(11519),retrieveres(11609),retrieveres(11040),retrieveres(11335),retrieveres(11488),retrieveres(10843),retrieveres(10844),retrieveres(10845),retrieveres(11489),retrieveres(8389),retrieveres(8665),retrieveres(7903),retrieveres(11659),retrieveres(11717),retrieveres(11042),retrieveres(9677),retrieveres(9960),retrieveres(8808),retrieveres(9031),retrieveres(9032),retrieveres(11947),retrieveres(11742),retrieveres(9990),retrieveres(15844),retrieveres(15845),retrieveres(10748),retrieveres(11038),retrieveres(8816),retrieveres(8764),retrieveres(11081),retrieveres(11541),retrieveres(11088),retrieveres(11083),retrieveres(11082),retrieveres(11072),retrieveres(15846),retrieveres(15847),retrieveres(15848),retrieveres(15849)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[4],transarray[2],transarray[14],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],transarray[10],transarray[4],transarray[4],transarray[11],NULL,NULL,transarray[11],NULL,transarray[11],transarray[10],transarray[4],transarray[10],transarray[4],transarray[10],transarray[4],transarray[10],transarray[4],transarray[11],NULL},NULL,41),2,1,1);
	queueremoval(8457);
	queueremoval(11519);
	queueremoval(11609);
	queueremoval(11040);
	queueremoval(11335);
	queueremoval(11488);
	queueremoval(10843);
	queueremoval(10844);
	queueremoval(10845);
	queueremoval(11489);
	queueremoval(7903);
	queueremoval(11659);
	queueremoval(11717);
	queueremoval(11042);
	queueremoval(9677);
	queueremoval(9960);
	queueremoval(8808);
	queueremoval(9031);
	queueremoval(9032);
	queueremoval(11947);
	queueremoval(11742);
	queueremoval(9990);
	queueremoval(15844);
	queueremoval(15845);
	queueremoval(10748);
	queueremoval(11038);
	queueremoval(8816);
	queueremoval(8764);
	queueremoval(11081);
	queueremoval(11541);
	queueremoval(11088);
	queueremoval(11083);
	queueremoval(11082);
	queueremoval(11072);
	queueremoval(15846);
	queueremoval(15847);
	queueremoval(15848);
	queueremoval(15849);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x35134
	leftlookupandpush(10649,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8709),retrieveres(10480),retrieveres(8460),retrieveres(11604),retrieveres(7906),retrieveres(11824),retrieveres(11801),retrieveres(10371),retrieveres(11091),retrieveres(11853),retrieveres(16135),retrieveres(16136),retrieveres(11099),retrieveres(11763),retrieveres(11092),retrieveres(11745),retrieveres(11655),retrieveres(11758),retrieveres(10754),retrieveres(11637),retrieveres(11342),retrieveres(11642),retrieveres(11345),retrieveres(11044),retrieveres(8213),retrieveres(11068),retrieveres(9311),retrieveres(8805),retrieveres(11024),retrieveres(11023),retrieveres(9250),retrieveres(9248),retrieveres(8730),retrieveres(16137),retrieveres(16138),retrieveres(16139),retrieveres(16140),retrieveres(11401),retrieveres(9858),retrieveres(10879),retrieveres(9082)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[92],transarray[92],transarray[124],transarray[124]},NULL,41),0,0,1);
	queueremoval(8460);
	queueremoval(11604);
	queueremoval(7906);
	queueremoval(11824);
	queueremoval(11801);
	queueremoval(10371);
	queueremoval(11091);
	queueremoval(11853);
	queueremoval(16135);
	queueremoval(16136);
	queueremoval(11099);
	queueremoval(11763);
	queueremoval(11092);
	queueremoval(11745);
	queueremoval(11655);
	queueremoval(11758);
	queueremoval(10754);
	queueremoval(11637);
	queueremoval(11342);
	queueremoval(11642);
	queueremoval(11345);
	queueremoval(11044);
	queueremoval(11068);
	queueremoval(9311);
	queueremoval(8805);
	queueremoval(11024);
	queueremoval(11023);
	queueremoval(9250);
	queueremoval(9248);
	queueremoval(8730);
	queueremoval(16137);
	queueremoval(16138);
	queueremoval(16139);
	queueremoval(16140);
	queueremoval(11401);
	queueremoval(9858);
	queueremoval(10879);
	queueremoval(9082);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x40416
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9483),retrieveres(8408),retrieveres(10917),retrieveres(11605),retrieveres(11806),retrieveres(10918),retrieveres(11316),retrieveres(11487),retrieveres(10919),retrieveres(11253),retrieveres(11861),retrieveres(8398),retrieveres(8666),retrieveres(7909),retrieveres(11690),retrieveres(11730),retrieveres(11881),retrieveres(10141),retrieveres(9638),retrieveres(9957),retrieveres(9107),retrieveres(9533),retrieveres(11736),retrieveres(11903),retrieveres(10220),retrieveres(16285),retrieveres(16286),retrieveres(11255),retrieveres(11313),retrieveres(9535),retrieveres(8753),retrieveres(11538),retrieveres(11362),retrieveres(11355),retrieveres(11073),retrieveres(11356),retrieveres(11074),retrieveres(16287),retrieveres(16288),retrieveres(16289),retrieveres(16290)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[11],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],NULL,transarray[10],transarray[14],transarray[2],transarray[11],transarray[11],transarray[11],NULL,transarray[11],transarray[11],NULL,transarray[11],NULL,transarray[4],transarray[10],transarray[10],transarray[11],NULL,transarray[11],NULL,transarray[11],NULL,transarray[4],transarray[10],transarray[4],transarray[10],transarray[4],transarray[10],transarray[67],transarray[65],NULL,transarray[11]},NULL,41),2,1,1);
	queueremoval(8408);
	queueremoval(10917);
	queueremoval(11605);
	queueremoval(11806);
	queueremoval(10918);
	queueremoval(11316);
	queueremoval(11487);
	queueremoval(10919);
	queueremoval(11253);
	queueremoval(11861);
	queueremoval(7909);
	queueremoval(11690);
	queueremoval(11730);
	queueremoval(11881);
	queueremoval(10141);
	queueremoval(9638);
	queueremoval(9957);
	queueremoval(9107);
	queueremoval(9533);
	queueremoval(11736);
	queueremoval(11903);
	queueremoval(10220);
	queueremoval(16285);
	queueremoval(16286);
	queueremoval(11255);
	queueremoval(11313);
	queueremoval(9535);
	queueremoval(8753);
	queueremoval(11538);
	queueremoval(11362);
	queueremoval(11355);
	queueremoval(11073);
	queueremoval(11356);
	queueremoval(11074);
	queueremoval(16287);
	queueremoval(16288);
	queueremoval(16289);
	queueremoval(16290);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x45867
	leftlookupandpush(15252,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8668),retrieveres(9859),retrieveres(8411),retrieveres(11809),retrieveres(7912),retrieveres(11618),retrieveres(11938),retrieveres(10544),retrieveres(11526),retrieveres(11517),retrieveres(16677),retrieveres(16678),retrieveres(11347),retrieveres(11514),retrieveres(11339),retrieveres(11478),retrieveres(11680),retrieveres(11490),retrieveres(11685),retrieveres(11527),retrieveres(11280),retrieveres(11863),retrieveres(11869),retrieveres(11317),retrieveres(8211),retrieveres(11235),retrieveres(11026),retrieveres(9496),retrieveres(9284),retrieveres(9498),retrieveres(11033),retrieveres(9258),retrieveres(8736),retrieveres(16679),retrieveres(16680),retrieveres(16681),retrieveres(16682),retrieveres(10975),retrieveres(9188),retrieveres(11268),retrieveres(9554)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],transarray[5],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],NULL,transarray[2],transarray[2],NULL,transarray[11],transarray[11],transarray[10],transarray[10]},NULL,41),2,1,1);
	queueremoval(8411);
	queueremoval(11809);
	queueremoval(7912);
	queueremoval(11618);
	queueremoval(11938);
	queueremoval(10544);
	queueremoval(11526);
	queueremoval(11517);
	queueremoval(16677);
	queueremoval(16678);
	queueremoval(11347);
	queueremoval(11514);
	queueremoval(11339);
	queueremoval(11478);
	queueremoval(11680);
	queueremoval(11490);
	queueremoval(11685);
	queueremoval(11527);
	queueremoval(11280);
	queueremoval(11863);
	queueremoval(11869);
	queueremoval(11317);
	queueremoval(11235);
	queueremoval(11026);
	queueremoval(9496);
	queueremoval(9284);
	queueremoval(9498);
	queueremoval(11033);
	queueremoval(9258);
	queueremoval(8736);
	queueremoval(16679);
	queueremoval(16680);
	queueremoval(16681);
	queueremoval(16682);
	queueremoval(10975);
	queueremoval(9188);
	queueremoval(11268);
	queueremoval(9554);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x6051
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8664),retrieveres(9365),retrieveres(13321),retrieveres(13322),retrieveres(7935),retrieveres(11459),retrieveres(13323),retrieveres(10482),retrieveres(11790),retrieveres(13324),retrieveres(13325),retrieveres(13326),retrieveres(11829),retrieveres(11910),retrieveres(11695),retrieveres(13327),retrieveres(11301),retrieveres(11329),retrieveres(11462),retrieveres(13328),retrieveres(13329),retrieveres(13330),retrieveres(13331),retrieveres(13332),retrieveres(8210),retrieveres(11004),retrieveres(9269),retrieveres(8723),retrieveres(10762),retrieveres(13333),retrieveres(8861),retrieveres(9215),retrieveres(8862),retrieveres(13334),retrieveres(13335),retrieveres(13336),retrieveres(13337),retrieveres(11139),retrieveres(9409),retrieveres(10763),retrieveres(8863)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[67],transarray[65],transarray[67],transarray[65],transarray[92],transarray[92],transarray[124],transarray[124]},NULL,41),0,0,1);
	queueremoval(8664);
	queueremoval(9365);
	queueremoval(13321);
	queueremoval(13322);
	queueremoval(7935);
	queueremoval(11459);
	queueremoval(13323);
	queueremoval(10482);
	queueremoval(11790);
	queueremoval(13324);
	queueremoval(13325);
	queueremoval(13326);
	queueremoval(11829);
	queueremoval(11910);
	queueremoval(11695);
	queueremoval(13327);
	queueremoval(11301);
	queueremoval(11329);
	queueremoval(11462);
	queueremoval(13328);
	queueremoval(13329);
	queueremoval(13330);
	queueremoval(13331);
	queueremoval(13332);
	queueremoval(8210);
	queueremoval(11004);
	queueremoval(9269);
	queueremoval(8723);
	queueremoval(10762);
	queueremoval(13333);
	queueremoval(8861);
	queueremoval(9215);
	queueremoval(8862);
	queueremoval(13334);
	queueremoval(13335);
	queueremoval(13336);
	queueremoval(13337);
	queueremoval(11139);
	queueremoval(9409);
	queueremoval(10763);
	queueremoval(8863);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x15865
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14590),retrieveres(8217),retrieveres(14591),retrieveres(8493),retrieveres(14592),retrieveres(14593),retrieveres(7938),retrieveres(11461),retrieveres(14594),retrieveres(10485),retrieveres(11791),retrieveres(14595),retrieveres(14596),retrieveres(14597),retrieveres(11830),retrieveres(11911),retrieveres(11696),retrieveres(14598),retrieveres(11217),retrieveres(11014),retrieveres(11016),retrieveres(10805),retrieveres(11211),retrieveres(10806),retrieveres(11213),retrieveres(14599),retrieveres(14600),retrieveres(10807),retrieveres(8930),retrieveres(10808),retrieveres(10809),retrieveres(8931),retrieveres(8932),retrieveres(10810),retrieveres(8933),retrieveres(10811),retrieveres(14601),retrieveres(8934),retrieveres(8935),retrieveres(14602),retrieveres(14603)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[124],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[10],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[10],transarray[2],NULL},NULL,41),2,1,1);
	queueremoval(14590);
	queueremoval(8217);
	queueremoval(14591);
	queueremoval(8493);
	queueremoval(14592);
	queueremoval(14593);
	queueremoval(7938);
	queueremoval(11461);
	queueremoval(14594);
	queueremoval(10485);
	queueremoval(11791);
	queueremoval(14595);
	queueremoval(14596);
	queueremoval(14597);
	queueremoval(11830);
	queueremoval(11911);
	queueremoval(11696);
	queueremoval(14598);
	queueremoval(11217);
	queueremoval(11014);
	queueremoval(11016);
	queueremoval(10805);
	queueremoval(11211);
	queueremoval(10806);
	queueremoval(11213);
	queueremoval(14599);
	queueremoval(14600);
	queueremoval(10807);
	queueremoval(8930);
	queueremoval(10808);
	queueremoval(10809);
	queueremoval(8931);
	queueremoval(8932);
	queueremoval(10810);
	queueremoval(8933);
	queueremoval(10811);
	queueremoval(14601);
	queueremoval(8934);
	queueremoval(8935);
	queueremoval(14602);
	queueremoval(14603);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x28117
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9009),retrieveres(9010),retrieveres(8413),retrieveres(15732),retrieveres(8417),retrieveres(10149),retrieveres(15733),retrieveres(8425),retrieveres(15734),retrieveres(15735),retrieveres(7964),retrieveres(15736),retrieveres(15737),retrieveres(15738),retrieveres(10278),retrieveres(9011),retrieveres(15739),retrieveres(15740),retrieveres(7741),retrieveres(8421),retrieveres(9012),retrieveres(8750),retrieveres(9013),retrieveres(8751),retrieveres(8430),retrieveres(8839),retrieveres(8435),retrieveres(10645),retrieveres(10432),retrieveres(10375),retrieveres(10441),retrieveres(10381),retrieveres(10677),retrieveres(9014),retrieveres(8759),retrieveres(10519),retrieveres(10525),retrieveres(10573),retrieveres(10531),retrieveres(8167),retrieveres(10029)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[144],transarray[145],transarray[58],transarray[29],transarray[29],transarray[35],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[145],transarray[145],transarray[50],transarray[50],transarray[22],transarray[146],transarray[20],transarray[20],transarray[20],transarray[20],transarray[147],transarray[148],transarray[149],transarray[44],transarray[6],transarray[34],transarray[6],transarray[34],transarray[6],transarray[20],transarray[20],transarray[6],transarray[34],transarray[6],transarray[34],transarray[151],transarray[148]},NULL,41),4,1,1);
	queueremoval(9009);
	queueremoval(9010);
	queueremoval(8413);
	queueremoval(15732);
	queueremoval(8417);
	queueremoval(10149);
	queueremoval(15733);
	queueremoval(8425);
	queueremoval(15734);
	queueremoval(15735);
	queueremoval(7964);
	queueremoval(15736);
	queueremoval(15737);
	queueremoval(15738);
	queueremoval(10278);
	queueremoval(9011);
	queueremoval(15739);
	queueremoval(15740);
	queueremoval(7741);
	queueremoval(8421);
	queueremoval(9012);
	queueremoval(8750);
	queueremoval(9013);
	queueremoval(8751);
	queueremoval(8430);
	queueremoval(8839);
	queueremoval(8435);
	queueremoval(10645);
	queueremoval(10432);
	queueremoval(10375);
	queueremoval(10441);
	queueremoval(10381);
	queueremoval(10677);
	queueremoval(9014);
	queueremoval(8759);
	queueremoval(10519);
	queueremoval(10525);
	queueremoval(10573);
	queueremoval(10531);
	queueremoval(8167);
	queueremoval(10029);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x20111
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10833),retrieveres(15002),retrieveres(15003),retrieveres(15004),retrieveres(8018),retrieveres(15005),retrieveres(8024),retrieveres(15006),retrieveres(15007),retrieveres(15008),retrieveres(15009),retrieveres(15010),retrieveres(15011),retrieveres(15012),gcucc,retrieveres(7709),retrieveres(9237),retrieveres(9935),retrieveres(9930),retrieveres(9816),retrieveres(9819),retrieveres(9822),retrieveres(10102),retrieveres(9825),retrieveres(10210),retrieveres(7710),retrieveres(9239),retrieveres(9241),retrieveres(9243),retrieveres(9828),retrieveres(9831),retrieveres(9834),retrieveres(9590),retrieveres(15013),retrieveres(15014),retrieveres(9235),retrieveres(9602),retrieveres(9837),retrieveres(9470),retrieveres(9840),retrieveres(15015)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124]},NULL,41),0,0,1);
	queueremoval(10833);
	queueremoval(15002);
	queueremoval(15003);
	queueremoval(15004);
	queueremoval(8018);
	queueremoval(15005);
	queueremoval(8024);
	queueremoval(15006);
	queueremoval(15007);
	queueremoval(15008);
	queueremoval(15009);
	queueremoval(15010);
	queueremoval(15011);
	queueremoval(15012);
	queueremoval(7709);
	queueremoval(9237);
	queueremoval(9935);
	queueremoval(9930);
	queueremoval(9816);
	queueremoval(9819);
	queueremoval(9822);
	queueremoval(10102);
	queueremoval(9825);
	queueremoval(10210);
	queueremoval(7710);
	queueremoval(9239);
	queueremoval(9241);
	queueremoval(9243);
	queueremoval(9828);
	queueremoval(9831);
	queueremoval(9834);
	queueremoval(9590);
	queueremoval(15013);
	queueremoval(15014);
	queueremoval(9235);
	queueremoval(9602);
	queueremoval(9837);
	queueremoval(9470);
	queueremoval(9840);
	queueremoval(15015);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20112
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10834),retrieveres(15016),retrieveres(15017),retrieveres(15018),retrieveres(7946),retrieveres(15019),retrieveres(7950),retrieveres(15020),retrieveres(15021),retrieveres(15022),retrieveres(15023),retrieveres(15024),retrieveres(15025),retrieveres(15026),gcucc,retrieveres(7711),retrieveres(8946),retrieveres(8728),retrieveres(8947),retrieveres(9605),retrieveres(8948),retrieveres(9604),retrieveres(9443),retrieveres(9843),retrieveres(10206),retrieveres(8949),retrieveres(8950),retrieveres(8951),retrieveres(9472),retrieveres(8952),retrieveres(9851),retrieveres(9445),retrieveres(9447),retrieveres(10293),retrieveres(8953),retrieveres(8954),retrieveres(8955),retrieveres(15027),retrieveres(9449),retrieveres(9451)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10]},NULL,40),2,1,1);
	queueremoval(10834);
	queueremoval(15016);
	queueremoval(15017);
	queueremoval(15018);
	queueremoval(7946);
	queueremoval(15019);
	queueremoval(7950);
	queueremoval(15020);
	queueremoval(15021);
	queueremoval(15022);
	queueremoval(15023);
	queueremoval(15024);
	queueremoval(15025);
	queueremoval(15026);
	queueremoval(7711);
	queueremoval(8946);
	queueremoval(8728);
	queueremoval(8947);
	queueremoval(9605);
	queueremoval(8948);
	queueremoval(9604);
	queueremoval(9443);
	queueremoval(9843);
	queueremoval(10206);
	queueremoval(8949);
	queueremoval(8950);
	queueremoval(8951);
	queueremoval(9472);
	queueremoval(8952);
	queueremoval(9851);
	queueremoval(9445);
	queueremoval(9447);
	queueremoval(10293);
	queueremoval(8953);
	queueremoval(8954);
	queueremoval(8955);
	queueremoval(15027);
	queueremoval(9449);
	queueremoval(9451);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x31659
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8481),retrieveres(8204),retrieveres(7563),retrieveres(8414),retrieveres(9059),retrieveres(8441),retrieveres(8763),retrieveres(9060),retrieveres(8108),retrieveres(8426),retrieveres(8332),retrieveres(15993),retrieveres(15994),retrieveres(8102),retrieveres(15995),retrieveres(7965),retrieveres(8002),retrieveres(10279),retrieveres(10656),retrieveres(10264),retrieveres(10459),retrieveres(8431),retrieveres(15996),retrieveres(10434),retrieveres(10377),retrieveres(10443),retrieveres(10383),retrieveres(8119),retrieveres(15997),retrieveres(10521),retrieveres(10527),retrieveres(10575),retrieveres(10533),retrieveres(8120),retrieveres(8086),retrieveres(10030),retrieveres(10027)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[182],transarray[182],transarray[198],transarray[182],transarray[198],transarray[182],transarray[182],transarray[135],transarray[35],transarray[36],transarray[35],transarray[36],transarray[35],transarray[36],transarray[199],transarray[199],transarray[135],transarray[199],transarray[135],transarray[199],transarray[37],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[40],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[137],transarray[40],transarray[200],transarray[200]},NULL,37),0,0,1);
	queueremoval(8481);
	queueremoval(8204);
	queueremoval(7563);
	queueremoval(8414);
	queueremoval(9059);
	queueremoval(8441);
	queueremoval(8763);
	queueremoval(9060);
	queueremoval(8108);
	queueremoval(8426);
	queueremoval(8332);
	queueremoval(15993);
	queueremoval(15994);
	queueremoval(8102);
	queueremoval(15995);
	queueremoval(7965);
	queueremoval(8002);
	queueremoval(10279);
	queueremoval(10656);
	queueremoval(10264);
	queueremoval(10459);
	queueremoval(8431);
	queueremoval(15996);
	queueremoval(10434);
	queueremoval(10377);
	queueremoval(10443);
	queueremoval(10383);
	queueremoval(8119);
	queueremoval(15997);
	queueremoval(10521);
	queueremoval(10527);
	queueremoval(10575);
	queueremoval(10533);
	queueremoval(8120);
	queueremoval(8086);
	queueremoval(10030);
	queueremoval(10027);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x6029
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(13204),retrieveres(13205),retrieveres(7849),retrieveres(7623),retrieveres(11135),retrieveres(7919),retrieveres(9977),retrieveres(13206),retrieveres(13207),retrieveres(10340),retrieveres(13208),retrieveres(13209),retrieveres(9896),retrieveres(9569),retrieveres(13210),retrieveres(10552),retrieveres(13211),retrieveres(13212),retrieveres(10556),retrieveres(13213),retrieveres(13214),retrieveres(10387),retrieveres(10581),retrieveres(13215),retrieveres(10344),retrieveres(13216),retrieveres(13217),retrieveres(10391),retrieveres(10588),retrieveres(13218),retrieveres(13219),retrieveres(13220),retrieveres(13221),retrieveres(13222),retrieveres(13223),retrieveres(13224),retrieveres(13225)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[11],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],NULL,transarray[2],transarray[11],transarray[4],transarray[14],transarray[14],NULL,transarray[2],transarray[14],transarray[4],transarray[14],transarray[4],transarray[14],transarray[4],transarray[14],transarray[4]},NULL,38),2,1,1);
	queueremoval(13204);
	queueremoval(13205);
	queueremoval(7849);
	queueremoval(7623);
	queueremoval(11135);
	queueremoval(7919);
	queueremoval(9977);
	queueremoval(13206);
	queueremoval(13207);
	queueremoval(10340);
	queueremoval(13208);
	queueremoval(13209);
	queueremoval(9896);
	queueremoval(9569);
	queueremoval(13210);
	queueremoval(10552);
	queueremoval(13211);
	queueremoval(13212);
	queueremoval(10556);
	queueremoval(13213);
	queueremoval(13214);
	queueremoval(10387);
	queueremoval(10581);
	queueremoval(13215);
	queueremoval(10344);
	queueremoval(13216);
	queueremoval(13217);
	queueremoval(10391);
	queueremoval(10588);
	queueremoval(13218);
	queueremoval(13219);
	queueremoval(13220);
	queueremoval(13221);
	queueremoval(13222);
	queueremoval(13223);
	queueremoval(13224);
	queueremoval(13225);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x31630
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8480),retrieveres(8227),retrieveres(8392),retrieveres(9044),retrieveres(8397),retrieveres(8762),retrieveres(9045),retrieveres(8107),retrieveres(8319),retrieveres(8329),retrieveres(15928),retrieveres(15929),retrieveres(7991),retrieveres(7996),retrieveres(10449),retrieveres(10475),retrieveres(10439),retrieveres(10454),retrieveres(8373),retrieveres(15930),retrieveres(10163),retrieveres(10167),retrieveres(10324),retrieveres(10329),retrieveres(8117),retrieveres(15931),retrieveres(10171),retrieveres(10175),retrieveres(10334),retrieveres(10179),retrieveres(8207),retrieveres(8118),retrieveres(10267),retrieveres(10282),retrieveres(9046),retrieveres(9047),retrieveres(9048)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[182],transarray[198],transarray[182],transarray[198],transarray[182],transarray[182],transarray[135],transarray[35],transarray[36],transarray[35],transarray[36],transarray[199],transarray[199],transarray[135],transarray[199],transarray[135],transarray[199],transarray[37],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[40],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[41],transarray[137],transarray[200],transarray[200],transarray[201],transarray[36],transarray[36]},NULL,37),0,0,1);
	queueremoval(8480);
	queueremoval(8227);
	queueremoval(8392);
	queueremoval(9044);
	queueremoval(8397);
	queueremoval(8762);
	queueremoval(9045);
	queueremoval(8107);
	queueremoval(8319);
	queueremoval(8329);
	queueremoval(15928);
	queueremoval(15929);
	queueremoval(7991);
	queueremoval(7996);
	queueremoval(10449);
	queueremoval(10475);
	queueremoval(10439);
	queueremoval(10454);
	queueremoval(8373);
	queueremoval(15930);
	queueremoval(10163);
	queueremoval(10167);
	queueremoval(10324);
	queueremoval(10329);
	queueremoval(8117);
	queueremoval(15931);
	queueremoval(10171);
	queueremoval(10175);
	queueremoval(10334);
	queueremoval(10179);
	queueremoval(8207);
	queueremoval(8118);
	queueremoval(10267);
	queueremoval(10282);
	queueremoval(9046);
	queueremoval(9047);
	queueremoval(9048);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x28118
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9015),retrieveres(9016),retrieveres(8309),retrieveres(10321),retrieveres(15741),retrieveres(8311),retrieveres(10152),retrieveres(15742),retrieveres(8313),retrieveres(15743),retrieveres(15744),retrieveres(7816),retrieveres(15745),retrieveres(15746),retrieveres(15747),retrieveres(15748),retrieveres(9305),retrieveres(9017),retrieveres(15749),retrieveres(15750),retrieveres(7634),retrieveres(8368),retrieveres(9018),retrieveres(8754),retrieveres(9019),retrieveres(8755),retrieveres(8449),retrieveres(10157),retrieveres(9307),retrieveres(9691),retrieveres(9694),retrieveres(10663),retrieveres(9020),retrieveres(8760),retrieveres(9869),retrieveres(9618),retrieveres(9295)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[58],transarray[29],transarray[29],transarray[144],transarray[52],transarray[52],transarray[176],transarray[53],transarray[53],transarray[45],transarray[51],transarray[51],transarray[51],transarray[51],transarray[175],transarray[175],transarray[51],transarray[51],transarray[22],transarray[109],transarray[20],transarray[20],transarray[20],transarray[20],transarray[149],transarray[44],transarray[148],transarray[36],transarray[36],transarray[36],transarray[20],transarray[20],transarray[36],transarray[36],transarray[148]},NULL,37),4,1,1);
	queueremoval(9015);
	queueremoval(9016);
	queueremoval(8309);
	queueremoval(10321);
	queueremoval(15741);
	queueremoval(8311);
	queueremoval(10152);
	queueremoval(15742);
	queueremoval(8313);
	queueremoval(15743);
	queueremoval(15744);
	queueremoval(7816);
	queueremoval(15745);
	queueremoval(15746);
	queueremoval(15747);
	queueremoval(15748);
	queueremoval(9305);
	queueremoval(9017);
	queueremoval(15749);
	queueremoval(15750);
	queueremoval(7634);
	queueremoval(8368);
	queueremoval(9018);
	queueremoval(8754);
	queueremoval(9019);
	queueremoval(8755);
	queueremoval(8449);
	queueremoval(10157);
	queueremoval(9307);
	queueremoval(9691);
	queueremoval(9694);
	queueremoval(10663);
	queueremoval(9020);
	queueremoval(8760);
	queueremoval(9869);
	queueremoval(9618);
	queueremoval(9295);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x27981
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8983),retrieveres(8984),retrieveres(8293),retrieveres(10114),retrieveres(15442),retrieveres(7657),retrieveres(8339),retrieveres(8295),retrieveres(10307),retrieveres(8985),retrieveres(8734),retrieveres(8986),retrieveres(8735),retrieveres(8443),retrieveres(8346),retrieveres(15443),retrieveres(7797),retrieveres(15444),retrieveres(15445),retrieveres(9291),retrieveres(9615),retrieveres(8987),retrieveres(8744),retrieveres(15446),retrieveres(15447),retrieveres(15448),retrieveres(10015),retrieveres(8988),retrieveres(8132),retrieveres(10117),retrieveres(9304),retrieveres(15449),retrieveres(15450),retrieveres(9306),retrieveres(8989),retrieveres(10661)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[161],transarray[9],transarray[9],transarray[22],transarray[59],transarray[171],transarray[49],transarray[20],transarray[20],transarray[20],transarray[20],transarray[95],transarray[96],transarray[53],transarray[29],transarray[29],transarray[29],transarray[44],transarray[7],transarray[20],transarray[20],transarray[53],transarray[29],transarray[29],transarray[7],transarray[7],transarray[158],transarray[28],transarray[44],transarray[29],transarray[29],transarray[180],transarray[180],transarray[7]},NULL,36),4,1,1);
	queueremoval(8983);
	queueremoval(8984);
	queueremoval(8293);
	queueremoval(10114);
	queueremoval(15442);
	queueremoval(7657);
	queueremoval(8339);
	queueremoval(8295);
	queueremoval(10307);
	queueremoval(8985);
	queueremoval(8734);
	queueremoval(8986);
	queueremoval(8735);
	queueremoval(8443);
	queueremoval(8346);
	queueremoval(15443);
	queueremoval(7797);
	queueremoval(15444);
	queueremoval(15445);
	queueremoval(9291);
	queueremoval(9615);
	queueremoval(8987);
	queueremoval(8744);
	queueremoval(15446);
	queueremoval(15447);
	queueremoval(15448);
	queueremoval(10015);
	queueremoval(8988);
	queueremoval(8132);
	queueremoval(10117);
	queueremoval(9304);
	queueremoval(15449);
	queueremoval(15450);
	queueremoval(9306);
	queueremoval(8989);
	queueremoval(10661);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x17737
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(13984),retrieveres(13985),retrieveres(8092),retrieveres(8502),retrieveres(9407),retrieveres(7920),retrieveres(11158),retrieveres(11160),retrieveres(11162),retrieveres(11164),retrieveres(11166),retrieveres(11168),retrieveres(11010),retrieveres(11170),retrieveres(9570),retrieveres(11172),retrieveres(11174),retrieveres(11176),retrieveres(11178),retrieveres(13986),retrieveres(13987),retrieveres(11887),retrieveres(11722),retrieveres(11875),retrieveres(13989),retrieveres(13990),retrieveres(13991),retrieveres(11180),retrieveres(11182),retrieveres(11889),retrieveres(11726),retrieveres(11877),retrieveres(13994),retrieveres(13995),retrieveres(13996),retrieveres(13997)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],NULL,transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[4],transarray[14],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[4]},NULL,37),2,1,1);
	queueremoval(13984);
	queueremoval(13985);
	queueremoval(8092);
	queueremoval(8502);
	queueremoval(9407);
	queueremoval(7920);
	queueremoval(11158);
	queueremoval(11160);
	queueremoval(11162);
	queueremoval(11164);
	queueremoval(11166);
	queueremoval(11168);
	queueremoval(11010);
	queueremoval(11170);
	queueremoval(9570);
	queueremoval(11172);
	queueremoval(11174);
	queueremoval(11176);
	queueremoval(11178);
	queueremoval(13986);
	queueremoval(13987);
	queueremoval(11887);
	queueremoval(11722);
	queueremoval(11875);
	queueremoval(13989);
	queueremoval(13990);
	queueremoval(13991);
	queueremoval(11180);
	queueremoval(11182);
	queueremoval(11889);
	queueremoval(11726);
	queueremoval(11877);
	queueremoval(13994);
	queueremoval(13995);
	queueremoval(13996);
	queueremoval(13997);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17739
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(14732),retrieveres(14733),retrieveres(8491),retrieveres(9408),retrieveres(8011),retrieveres(11187),retrieveres(11189),retrieveres(11191),retrieveres(11193),retrieveres(11195),retrieveres(11197),retrieveres(11387),retrieveres(11199),retrieveres(9738),retrieveres(11201),retrieveres(11203),retrieveres(11205),retrieveres(14734),retrieveres(14735),retrieveres(11221),retrieveres(11494),retrieveres(11496),retrieveres(11456),retrieveres(11458),retrieveres(14736),retrieveres(14737),retrieveres(11207),retrieveres(11209),retrieveres(11504),retrieveres(11630),retrieveres(14738),retrieveres(11593),retrieveres(14739),retrieveres(14740),retrieveres(14741)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[4]},NULL,36),2,1,1);
	queueremoval(14732);
	queueremoval(14733);
	queueremoval(8491);
	queueremoval(9408);
	queueremoval(8011);
	queueremoval(11187);
	queueremoval(11189);
	queueremoval(11191);
	queueremoval(11193);
	queueremoval(11195);
	queueremoval(11197);
	queueremoval(11387);
	queueremoval(11199);
	queueremoval(9738);
	queueremoval(11201);
	queueremoval(11203);
	queueremoval(11205);
	queueremoval(14734);
	queueremoval(14735);
	queueremoval(11221);
	queueremoval(11494);
	queueremoval(11496);
	queueremoval(11456);
	queueremoval(11458);
	queueremoval(14736);
	queueremoval(14737);
	queueremoval(11207);
	queueremoval(11209);
	queueremoval(11504);
	queueremoval(11630);
	queueremoval(14738);
	queueremoval(11593);
	queueremoval(14739);
	queueremoval(14740);
	queueremoval(14741);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x9832
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13836),retrieveres(7689),retrieveres(10769),retrieveres(13837),retrieveres(11148),retrieveres(7852),retrieveres(11150),retrieveres(11152),retrieveres(9431),retrieveres(11588),retrieveres(10770),retrieveres(9901),retrieveres(8875),retrieveres(13838),retrieveres(13839),retrieveres(13840),retrieveres(13841),retrieveres(10771),retrieveres(8876),retrieveres(10772),retrieveres(13842),retrieveres(8877),retrieveres(8721),retrieveres(13843),retrieveres(13844),retrieveres(13845),retrieveres(13846),retrieveres(10773),retrieveres(13847),retrieveres(8878),retrieveres(8879),retrieveres(13848),retrieveres(13849),retrieveres(13850)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[5],transarray[2],transarray[2],transarray[5],transarray[5],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[67],transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[65],transarray[2],NULL,transarray[11],transarray[11],transarray[11],transarray[11],transarray[65],transarray[2],transarray[2]},NULL,34),2,1,1);
	queueremoval(13836);
	queueremoval(7689);
	queueremoval(10769);
	queueremoval(13837);
	queueremoval(11148);
	queueremoval(7852);
	queueremoval(11150);
	queueremoval(11152);
	queueremoval(9431);
	queueremoval(11588);
	queueremoval(10770);
	queueremoval(9901);
	queueremoval(8875);
	queueremoval(13838);
	queueremoval(13839);
	queueremoval(13840);
	queueremoval(13841);
	queueremoval(10771);
	queueremoval(8876);
	queueremoval(10772);
	queueremoval(13842);
	queueremoval(8877);
	queueremoval(8721);
	queueremoval(13843);
	queueremoval(13844);
	queueremoval(13845);
	queueremoval(13846);
	queueremoval(10773);
	queueremoval(13847);
	queueremoval(8878);
	queueremoval(8879);
	queueremoval(13848);
	queueremoval(13849);
	queueremoval(13850);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x35104
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8208),retrieveres(8625),retrieveres(16057),retrieveres(8169),retrieveres(16058),retrieveres(8482),retrieveres(8383),retrieveres(8694),retrieveres(8661),retrieveres(7982),retrieveres(11415),retrieveres(11418),retrieveres(11421),retrieveres(11424),retrieveres(10024),retrieveres(9075),retrieveres(7570),retrieveres(8152),retrieveres(8186),retrieveres(8324),retrieveres(7987),retrieveres(11427),retrieveres(11430),retrieveres(11433),retrieveres(11436),retrieveres(8687),retrieveres(8770),retrieveres(9076),retrieveres(8529),retrieveres(10274),retrieveres(10648),retrieveres(8706),retrieveres(10464)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[17],NULL,transarray[17],transarray[84],transarray[12],transarray[95],transarray[85],transarray[17],transarray[17],transarray[28],transarray[17],transarray[28],NULL,transarray[202],transarray[46],transarray[12],transarray[95],transarray[85],transarray[17],transarray[17],transarray[28],transarray[17],transarray[28],NULL,transarray[202],transarray[202],transarray[186],transarray[89],transarray[189],transarray[89],transarray[189]},redarray[4],33),3,1,1);
	queueremoval(8208);
	queueremoval(8625);
	queueremoval(16057);
	queueremoval(8169);
	queueremoval(16058);
	queueremoval(8482);
	queueremoval(8383);
	queueremoval(8694);
	queueremoval(8661);
	queueremoval(7982);
	queueremoval(11415);
	queueremoval(11418);
	queueremoval(11421);
	queueremoval(11424);
	queueremoval(10024);
	queueremoval(9075);
	queueremoval(7570);
	queueremoval(8152);
	queueremoval(8186);
	queueremoval(8324);
	queueremoval(7987);
	queueremoval(11427);
	queueremoval(11430);
	queueremoval(11433);
	queueremoval(11436);
	queueremoval(8687);
	queueremoval(8770);
	queueremoval(9076);
	queueremoval(8529);
	queueremoval(10274);
	queueremoval(10648);
	queueremoval(8706);
	queueremoval(10464);
	pushres(initializeanything((size_t []) {c,s,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {c,s,s,u,u,s},redarray[6],6,1.0,0);
	//x11847
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(14005),retrieveres(14006),retrieveres(8503),retrieveres(8902),retrieveres(8010),retrieveres(11186),retrieveres(11188),retrieveres(11190),retrieveres(11192),retrieveres(11194),retrieveres(11196),retrieveres(11385),retrieveres(11198),retrieveres(9426),retrieveres(11200),retrieveres(11202),retrieveres(11204),retrieveres(11598),retrieveres(11596),retrieveres(14007),retrieveres(11597),retrieveres(14008),retrieveres(14009),retrieveres(11206),retrieveres(10779),retrieveres(11208),retrieveres(11599),retrieveres(11708),retrieveres(14010),retrieveres(11709),retrieveres(14011),retrieveres(14012)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[14],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[14],transarray[14],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5]},NULL,33),2,1,1);
	queueremoval(14005);
	queueremoval(14006);
	queueremoval(8503);
	queueremoval(8902);
	queueremoval(8010);
	queueremoval(11186);
	queueremoval(11188);
	queueremoval(11190);
	queueremoval(11192);
	queueremoval(11194);
	queueremoval(11196);
	queueremoval(11385);
	queueremoval(11198);
	queueremoval(9426);
	queueremoval(11200);
	queueremoval(11202);
	queueremoval(11204);
	queueremoval(11598);
	queueremoval(11596);
	queueremoval(14007);
	queueremoval(11597);
	queueremoval(14008);
	queueremoval(14009);
	queueremoval(11206);
	queueremoval(10779);
	queueremoval(11208);
	queueremoval(11599);
	queueremoval(11708);
	queueremoval(14010);
	queueremoval(11709);
	queueremoval(14011);
	queueremoval(14012);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x8046
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9424),retrieveres(13670),retrieveres(13671),retrieveres(13672),retrieveres(7976),retrieveres(13673),retrieveres(13674),retrieveres(13675),retrieveres(13676),retrieveres(13677),retrieveres(13678),retrieveres(13679),retrieveres(13680),ghuhc,retrieveres(7687),retrieveres(10081),retrieveres(10010),retrieveres(10085),retrieveres(10627),retrieveres(10089),retrieveres(10393),retrieveres(9761),retrieveres(10095),retrieveres(10359),retrieveres(13681),retrieveres(10093),retrieveres(10567),retrieveres(9764),retrieveres(9767),retrieveres(9586),retrieveres(9770),retrieveres(13682),retrieveres(13683)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[2],transarray[11],transarray[11],transarray[10],transarray[10],transarray[11],transarray[10],transarray[2],transarray[2]},NULL,33),2,1,1);
	queueremoval(9424);
	queueremoval(13670);
	queueremoval(13671);
	queueremoval(13672);
	queueremoval(7976);
	queueremoval(13673);
	queueremoval(13674);
	queueremoval(13675);
	queueremoval(13676);
	queueremoval(13677);
	queueremoval(13678);
	queueremoval(13679);
	queueremoval(13680);
	queueremoval(7687);
	queueremoval(10081);
	queueremoval(10010);
	queueremoval(10085);
	queueremoval(10627);
	queueremoval(10089);
	queueremoval(10393);
	queueremoval(9761);
	queueremoval(10095);
	queueremoval(10359);
	queueremoval(13681);
	queueremoval(10093);
	queueremoval(10567);
	queueremoval(9764);
	queueremoval(9767);
	queueremoval(9586);
	queueremoval(9770);
	queueremoval(13682);
	queueremoval(13683);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x31609
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15898),retrieveres(8203),retrieveres(10042),retrieveres(10853),retrieveres(8356),retrieveres(10704),retrieveres(9038),retrieveres(15899),retrieveres(15900),retrieveres(8370),retrieveres(8316),retrieveres(8458),retrieveres(7960),retrieveres(11851),retrieveres(11766),retrieveres(10420),retrieveres(10287),retrieveres(8603),retrieveres(11243),retrieveres(11407),retrieveres(11410),retrieveres(11412),retrieveres(15901),retrieveres(11245),retrieveres(11247),retrieveres(9516),retrieveres(9518),retrieveres(11400),retrieveres(9857),retrieveres(10854),retrieveres(9039)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[182],transarray[198],transarray[182],transarray[198],transarray[182],transarray[182],transarray[34],transarray[36],transarray[35],transarray[36],transarray[199],transarray[199],transarray[135],transarray[199],transarray[135],transarray[199],transarray[37],transarray[203],transarray[204],transarray[203],transarray[204],transarray[38],transarray[203],transarray[204],transarray[36],transarray[39],transarray[200],transarray[200],transarray[203],transarray[36]},NULL,31),0,0,1);
	queueremoval(15898);
	queueremoval(8203);
	queueremoval(10042);
	queueremoval(10853);
	queueremoval(8356);
	queueremoval(10704);
	queueremoval(9038);
	queueremoval(15899);
	queueremoval(15900);
	queueremoval(8370);
	queueremoval(8316);
	queueremoval(8458);
	queueremoval(7960);
	queueremoval(11851);
	queueremoval(11766);
	queueremoval(10420);
	queueremoval(10287);
	queueremoval(8603);
	queueremoval(11243);
	queueremoval(11407);
	queueremoval(11410);
	queueremoval(11412);
	queueremoval(15901);
	queueremoval(11245);
	queueremoval(11247);
	queueremoval(9516);
	queueremoval(9518);
	queueremoval(11400);
	queueremoval(9857);
	queueremoval(10854);
	queueremoval(9039);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x7968
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(8868),retrieveres(13481),retrieveres(7737),retrieveres(13482),retrieveres(8008),retrieveres(10047),retrieveres(9982),retrieveres(13483),retrieveres(10051),retrieveres(10622),retrieveres(13484),retrieveres(10071),retrieveres(13485),retrieveres(9425),retrieveres(13486),retrieveres(10059),retrieveres(10601),retrieveres(13487),retrieveres(13488),retrieveres(10203),retrieveres(10207),retrieveres(7743),retrieveres(10063),retrieveres(10200),retrieveres(13489),retrieveres(13490),retrieveres(10358),retrieveres(10211),retrieveres(13491),retrieveres(13492),retrieveres(13493)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[5],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[14],transarray[4],transarray[2],transarray[5],transarray[14],transarray[14],transarray[4],transarray[4],transarray[2],NULL,transarray[10],transarray[14],transarray[14],transarray[4],transarray[4],transarray[2],NULL,transarray[4],transarray[4],transarray[4]},NULL,32),2,1,1);
	queueremoval(8868);
	queueremoval(13481);
	queueremoval(7737);
	queueremoval(13482);
	queueremoval(8008);
	queueremoval(10047);
	queueremoval(9982);
	queueremoval(13483);
	queueremoval(10051);
	queueremoval(10622);
	queueremoval(13484);
	queueremoval(10071);
	queueremoval(13485);
	queueremoval(9425);
	queueremoval(13486);
	queueremoval(10059);
	queueremoval(10601);
	queueremoval(13487);
	queueremoval(13488);
	queueremoval(10203);
	queueremoval(10207);
	queueremoval(7743);
	queueremoval(10063);
	queueremoval(10200);
	queueremoval(13489);
	queueremoval(13490);
	queueremoval(10358);
	queueremoval(10211);
	queueremoval(13491);
	queueremoval(13492);
	queueremoval(13493);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9897
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9439),retrieveres(13923),retrieveres(13924),retrieveres(13925),retrieveres(13926),retrieveres(7970),retrieveres(13927),retrieveres(13928),retrieveres(13929),retrieveres(13930),retrieveres(13931),retrieveres(13932),retrieveres(13933),retrieveres(13934),ghuch,retrieveres(7691),retrieveres(10006),retrieveres(10611),retrieveres(10591),retrieveres(9796),retrieveres(9799),retrieveres(9802),retrieveres(10215),retrieveres(9805),retrieveres(10213),retrieveres(13935),retrieveres(10397),retrieveres(9808),retrieveres(9811),retrieveres(13936),retrieveres(13937),retrieveres(9913)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[124],transarray[65],transarray[92],transarray[124],transarray[124],transarray[124],transarray[124],transarray[92]},NULL,32),0,0,1);
	queueremoval(9439);
	queueremoval(13923);
	queueremoval(13924);
	queueremoval(13925);
	queueremoval(13926);
	queueremoval(7970);
	queueremoval(13927);
	queueremoval(13928);
	queueremoval(13929);
	queueremoval(13930);
	queueremoval(13931);
	queueremoval(13932);
	queueremoval(13933);
	queueremoval(13934);
	queueremoval(7691);
	queueremoval(10006);
	queueremoval(10611);
	queueremoval(10591);
	queueremoval(9796);
	queueremoval(9799);
	queueremoval(9802);
	queueremoval(10215);
	queueremoval(9805);
	queueremoval(10213);
	queueremoval(13935);
	queueremoval(10397);
	queueremoval(9808);
	queueremoval(9811);
	queueremoval(13936);
	queueremoval(13937);
	queueremoval(9913);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7984
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8114),retrieveres(7596),retrieveres(11381),retrieveres(13499),retrieveres(13500),retrieveres(7936),retrieveres(13501),retrieveres(13502),retrieveres(10483),retrieveres(13503),retrieveres(13504),retrieveres(10623),retrieveres(9427),retrieveres(11302),retrieveres(11330),retrieveres(11463),retrieveres(8869),retrieveres(11005),retrieveres(9270),retrieveres(13505),retrieveres(13506),retrieveres(13507),retrieveres(13508),retrieveres(13509),retrieveres(11140),retrieveres(9410),retrieveres(13510),retrieveres(13511),retrieveres(13512)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[92],transarray[92],transarray[92],transarray[106],transarray[92],transarray[92],transarray[191],transarray[191],transarray[191],transarray[67],transarray[65],transarray[92],transarray[92],transarray[191],transarray[67],transarray[67]},NULL,29),0,0,1);
	queueremoval(8114);
	queueremoval(7596);
	queueremoval(11381);
	queueremoval(13499);
	queueremoval(13500);
	queueremoval(7936);
	queueremoval(13501);
	queueremoval(13502);
	queueremoval(10483);
	queueremoval(13503);
	queueremoval(13504);
	queueremoval(10623);
	queueremoval(9427);
	queueremoval(11302);
	queueremoval(11330);
	queueremoval(11463);
	queueremoval(8869);
	queueremoval(11005);
	queueremoval(9270);
	queueremoval(13505);
	queueremoval(13506);
	queueremoval(13507);
	queueremoval(13508);
	queueremoval(13509);
	queueremoval(11140);
	queueremoval(9410);
	queueremoval(13510);
	queueremoval(13511);
	queueremoval(13512);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x9816
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucp,retrieveres(8874),retrieveres(13773),retrieveres(13774),retrieveres(7599),retrieveres(8009),retrieveres(13775),retrieveres(13776),retrieveres(9572),retrieveres(13777),retrieveres(13778),retrieveres(9900),retrieveres(10054),retrieveres(8725),retrieveres(13779),retrieveres(13780),retrieveres(13781),retrieveres(9904),retrieveres(13782),retrieveres(13783),retrieveres(10208),retrieveres(10204),retrieveres(13784),retrieveres(13785),retrieveres(10350),retrieveres(13786),retrieveres(13787),retrieveres(10212),retrieveres(10360),retrieveres(13788)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[10],transarray[14],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],transarray[4],transarray[4],NULL,NULL,transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],NULL,transarray[2],transarray[14],transarray[14],transarray[4],transarray[14],transarray[14],NULL,transarray[2],transarray[4]},NULL,30),2,1,1);
	queueremoval(8874);
	queueremoval(13773);
	queueremoval(13774);
	queueremoval(7599);
	queueremoval(8009);
	queueremoval(13775);
	queueremoval(13776);
	queueremoval(9572);
	queueremoval(13777);
	queueremoval(13778);
	queueremoval(9900);
	queueremoval(10054);
	queueremoval(8725);
	queueremoval(13779);
	queueremoval(13780);
	queueremoval(13781);
	queueremoval(9904);
	queueremoval(13782);
	queueremoval(13783);
	queueremoval(10208);
	queueremoval(10204);
	queueremoval(13784);
	queueremoval(13785);
	queueremoval(10350);
	queueremoval(13786);
	queueremoval(13787);
	queueremoval(10212);
	queueremoval(10360);
	queueremoval(13788);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x40407
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7722),retrieveres(10489),retrieveres(10493),retrieveres(10306),retrieveres(16262),retrieveres(7750),retrieveres(8267),retrieveres(8269),retrieveres(9103),retrieveres(10908),retrieveres(10909),retrieveres(10910),retrieveres(10911),retrieveres(8291),retrieveres(10185),retrieveres(10912),retrieveres(10913),retrieveres(10914),retrieveres(10915),retrieveres(10916),retrieveres(8082),retrieveres(16263),retrieveres(16264),retrieveres(16265),retrieveres(16266),retrieveres(16267),retrieveres(9698),retrieveres(9104),retrieveres(10686)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],transarray[161],transarray[31],transarray[161],transarray[46],transarray[30],transarray[59],transarray[109],transarray[205],transarray[205],transarray[205],transarray[205],transarray[60],transarray[96],transarray[50],transarray[50],transarray[205],transarray[205],transarray[50],transarray[69],transarray[22],transarray[161],transarray[111],transarray[161],transarray[111],transarray[146],transarray[146],transarray[37]},NULL,29),4,1,1);
	queueremoval(7722);
	queueremoval(10489);
	queueremoval(10493);
	queueremoval(10306);
	queueremoval(16262);
	queueremoval(7750);
	queueremoval(8267);
	queueremoval(8269);
	queueremoval(9103);
	queueremoval(10908);
	queueremoval(10909);
	queueremoval(10910);
	queueremoval(10911);
	queueremoval(8291);
	queueremoval(10185);
	queueremoval(10912);
	queueremoval(10913);
	queueremoval(10914);
	queueremoval(10915);
	queueremoval(10916);
	queueremoval(8082);
	queueremoval(16263);
	queueremoval(16264);
	queueremoval(16265);
	queueremoval(16266);
	queueremoval(16267);
	queueremoval(9698);
	queueremoval(9104);
	queueremoval(10686);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x45824
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8548),retrieveres(8642),retrieveres(16568),retrieveres(8644),retrieveres(16569),retrieveres(8488),retrieveres(9177),retrieveres(8602),retrieveres(7726),retrieveres(8697),retrieveres(10943),retrieveres(10944),retrieveres(10945),retrieveres(10946),retrieveres(8292),retrieveres(8660),retrieveres(11076),retrieveres(11368),retrieveres(9178),retrieveres(10947),retrieveres(10948),retrieveres(10735),retrieveres(10739),retrieveres(10736),retrieveres(10740),retrieveres(8165),retrieveres(10752),retrieveres(11651),retrieveres(10688)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],NULL,transarray[17],NULL,transarray[69],transarray[22],transarray[12],transarray[149],transarray[95],transarray[164],transarray[164],transarray[164],transarray[164],transarray[171],transarray[85],NULL,transarray[28],transarray[206],transarray[164],transarray[164],transarray[116],transarray[206],transarray[116],transarray[206],transarray[46],NULL,transarray[17],transarray[189]},NULL,29),4,1,1);
	queueremoval(8548);
	queueremoval(8642);
	queueremoval(16568);
	queueremoval(8644);
	queueremoval(16569);
	queueremoval(8488);
	queueremoval(9177);
	queueremoval(8602);
	queueremoval(7726);
	queueremoval(8697);
	queueremoval(10943);
	queueremoval(10944);
	queueremoval(10945);
	queueremoval(10946);
	queueremoval(8292);
	queueremoval(8660);
	queueremoval(11076);
	queueremoval(11368);
	queueremoval(9178);
	queueremoval(10947);
	queueremoval(10948);
	queueremoval(10735);
	queueremoval(10739);
	queueremoval(10736);
	queueremoval(10740);
	queueremoval(8165);
	queueremoval(10752);
	queueremoval(11651);
	queueremoval(10688);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x45830
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8550),retrieveres(16577),retrieveres(16578),retrieveres(8490),retrieveres(9179),retrieveres(8598),retrieveres(7640),retrieveres(8628),retrieveres(10951),retrieveres(10952),retrieveres(10953),retrieveres(10954),retrieveres(10955),retrieveres(10956),retrieveres(8596),retrieveres(8348),retrieveres(8630),retrieveres(9180),retrieveres(10957),retrieveres(10958),retrieveres(10959),retrieveres(10737),retrieveres(10741),retrieveres(10738),retrieveres(10742),retrieveres(11448),retrieveres(11624),retrieveres(10673)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[83],transarray[83],transarray[84],transarray[122],transarray[60],transarray[12],transarray[96],transarray[145],transarray[145],transarray[164],transarray[145],transarray[145],transarray[164],transarray[85],transarray[49],transarray[171],transarray[207],transarray[145],transarray[145],transarray[164],transarray[202],transarray[207],transarray[202],transarray[207],transarray[17],transarray[111],transarray[150]},NULL,28),4,1,1);
	queueremoval(8550);
	queueremoval(16577);
	queueremoval(16578);
	queueremoval(8490);
	queueremoval(9179);
	queueremoval(8598);
	queueremoval(7640);
	queueremoval(8628);
	queueremoval(10951);
	queueremoval(10952);
	queueremoval(10953);
	queueremoval(10954);
	queueremoval(10955);
	queueremoval(10956);
	queueremoval(8596);
	queueremoval(8348);
	queueremoval(8630);
	queueremoval(9180);
	queueremoval(10957);
	queueremoval(10958);
	queueremoval(10959);
	queueremoval(10737);
	queueremoval(10741);
	queueremoval(10738);
	queueremoval(10742);
	queueremoval(11448);
	queueremoval(11624);
	queueremoval(10673);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x15925
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10813),retrieveres(14716),retrieveres(14717),retrieveres(14718),retrieveres(7979),retrieveres(14719),retrieveres(14720),retrieveres(14721),retrieveres(14722),retrieveres(14723),retrieveres(14724),retrieveres(14725),retrieveres(14726),ghucc,retrieveres(7704),retrieveres(9460),retrieveres(9233),retrieveres(9462),retrieveres(9926),retrieveres(9464),retrieveres(9599),retrieveres(9763),retrieveres(10097),retrieveres(10362),retrieveres(9466),retrieveres(9597),retrieveres(9766),retrieveres(9848),retrieveres(9772)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[10],transarray[10],transarray[11],transarray[11],transarray[10],transarray[11],transarray[10]},NULL,29),2,1,1);
	queueremoval(10813);
	queueremoval(14716);
	queueremoval(14717);
	queueremoval(14718);
	queueremoval(7979);
	queueremoval(14719);
	queueremoval(14720);
	queueremoval(14721);
	queueremoval(14722);
	queueremoval(14723);
	queueremoval(14724);
	queueremoval(14725);
	queueremoval(14726);
	queueremoval(7704);
	queueremoval(9460);
	queueremoval(9233);
	queueremoval(9462);
	queueremoval(9926);
	queueremoval(9464);
	queueremoval(9599);
	queueremoval(9763);
	queueremoval(10097);
	queueremoval(10362);
	queueremoval(9466);
	queueremoval(9597);
	queueremoval(9766);
	queueremoval(9848);
	queueremoval(9772);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x35120
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauucp,retrieveres(16086),retrieveres(16087),retrieveres(8659),retrieveres(7864),retrieveres(11419),retrieveres(11416),retrieveres(11425),retrieveres(11422),retrieveres(11366),retrieveres(9614),retrieveres(7571),retrieveres(7866),retrieveres(11431),retrieveres(11428),retrieveres(11437),retrieveres(11434),retrieveres(11351),retrieveres(10020),retrieveres(9949),retrieveres(10750),retrieveres(11649),retrieveres(10706),retrieveres(10713),retrieveres(9294),retrieveres(10684),retrieveres(10412),retrieveres(16088)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[11],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,transarray[11],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,transarray[14]},redarray[0],28),1,1,1);
	queueremoval(16086);
	queueremoval(16087);
	queueremoval(8659);
	queueremoval(7864);
	queueremoval(11419);
	queueremoval(11416);
	queueremoval(11425);
	queueremoval(11422);
	queueremoval(11366);
	queueremoval(9614);
	queueremoval(7571);
	queueremoval(7866);
	queueremoval(11431);
	queueremoval(11428);
	queueremoval(11437);
	queueremoval(11434);
	queueremoval(11351);
	queueremoval(10020);
	queueremoval(9949);
	queueremoval(10750);
	queueremoval(11649);
	queueremoval(10706);
	queueremoval(10713);
	queueremoval(9294);
	queueremoval(10684);
	queueremoval(10412);
	queueremoval(16088);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[13],(size_t []) {s,s,s,u,u,c},redarray[6],6,1.0,0);
	//x45985
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8558),retrieveres(16826),retrieveres(8559),retrieveres(8560),retrieveres(8561),retrieveres(8562),retrieveres(11060),retrieveres(10993),retrieveres(11652),retrieveres(7728),retrieveres(10994),retrieveres(10995),retrieveres(10996),retrieveres(10997),retrieveres(10998),retrieveres(10999),retrieveres(8434),retrieveres(8439),retrieveres(11954),retrieveres(11770),retrieveres(11955),retrieveres(11772),retrieveres(16827),retrieveres(16828),retrieveres(11000),retrieveres(11001),retrieveres(11002)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[80],transarray[57],transarray[208],transarray[79],transarray[209],transarray[80],transarray[80],transarray[210],transarray[211],transarray[212],transarray[212],transarray[213],transarray[212],transarray[212],transarray[213],transarray[214],transarray[215],transarray[216],transarray[217],transarray[216],transarray[217],transarray[218],transarray[219],transarray[212],transarray[212],transarray[213]},NULL,27),0,0,1);
	queueremoval(8558);
	queueremoval(16826);
	queueremoval(8559);
	queueremoval(8560);
	queueremoval(8561);
	queueremoval(8562);
	queueremoval(11060);
	queueremoval(10993);
	queueremoval(11652);
	queueremoval(7728);
	queueremoval(10994);
	queueremoval(10995);
	queueremoval(10996);
	queueremoval(10997);
	queueremoval(10998);
	queueremoval(10999);
	queueremoval(8434);
	queueremoval(8439);
	queueremoval(11954);
	queueremoval(11770);
	queueremoval(11955);
	queueremoval(11772);
	queueremoval(16827);
	queueremoval(16828);
	queueremoval(11000);
	queueremoval(11001);
	queueremoval(11002);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x31671
	leftlookupandpush(16916,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11577),retrieveres(16018),retrieveres(7896),retrieveres(16019),retrieveres(7898),retrieveres(16020),retrieveres(16021),retrieveres(16022),retrieveres(16023),gahucc,retrieveres(8079),retrieveres(10378),retrieveres(10435),retrieveres(10384),retrieveres(10444),retrieveres(10470),retrieveres(10681),retrieveres(8080),retrieveres(10528),retrieveres(10522),retrieveres(10534),retrieveres(10576),retrieveres(10261),retrieveres(10411),retrieveres(10033),retrieveres(9704),retrieveres(9718),retrieveres(16024)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[92],transarray[92],transarray[92],transarray[92],transarray[92],transarray[92],transarray[92],transarray[92],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[92]},NULL,28),0,0,1);
	queueremoval(11577);
	queueremoval(16018);
	queueremoval(7896);
	queueremoval(16019);
	queueremoval(7898);
	queueremoval(16020);
	queueremoval(16021);
	queueremoval(16022);
	queueremoval(16023);
	queueremoval(8079);
	queueremoval(10378);
	queueremoval(10435);
	queueremoval(10384);
	queueremoval(10444);
	queueremoval(10470);
	queueremoval(10681);
	queueremoval(8080);
	queueremoval(10528);
	queueremoval(10522);
	queueremoval(10534);
	queueremoval(10576);
	queueremoval(10261);
	queueremoval(10411);
	queueremoval(10033);
	queueremoval(9704);
	queueremoval(9718);
	queueremoval(16024);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x45854
	pushlhs(arraytranspose(t3_0,transarray[72],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7872),retrieveres(16643),retrieveres(16644),retrieveres(16645),retrieveres(16646),retrieveres(16647),retrieveres(16648),retrieveres(16649),retrieveres(7873),retrieveres(16650),retrieveres(16651),retrieveres(16652),retrieveres(16653),retrieveres(16654),retrieveres(16655),retrieveres(16656),retrieveres(16657),retrieveres(16658),retrieveres(16659),retrieveres(16660),retrieveres(16661),retrieveres(16662),retrieveres(7875),retrieveres(16663),retrieveres(16664),retrieveres(16665)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	queueremoval(7872);
	queueremoval(16643);
	queueremoval(16644);
	queueremoval(16645);
	queueremoval(16646);
	queueremoval(16647);
	queueremoval(16648);
	queueremoval(16649);
	queueremoval(7873);
	queueremoval(16650);
	queueremoval(16651);
	queueremoval(16652);
	queueremoval(16653);
	queueremoval(16654);
	queueremoval(16655);
	queueremoval(16656);
	queueremoval(16657);
	queueremoval(16658);
	queueremoval(16659);
	queueremoval(16660);
	queueremoval(16661);
	queueremoval(16662);
	queueremoval(7875);
	queueremoval(16663);
	queueremoval(16664);
	queueremoval(16665);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x35126
	pushlhs(arraytranspose(t3_0,transarray[108],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(16105),retrieveres(16106),retrieveres(16107),retrieveres(16108),retrieveres(16109),retrieveres(16110),retrieveres(16111),retrieveres(16112),retrieveres(16113),retrieveres(7876),retrieveres(16114),retrieveres(16115),retrieveres(16116),retrieveres(16117),retrieveres(7877),retrieveres(16118),retrieveres(16119),retrieveres(16120),retrieveres(16121),retrieveres(16122),retrieveres(16123),retrieveres(16124),retrieveres(16125),retrieveres(16126),retrieveres(16127),retrieveres(7879)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	queueremoval(16105);
	queueremoval(16106);
	queueremoval(16107);
	queueremoval(16108);
	queueremoval(16109);
	queueremoval(16110);
	queueremoval(16111);
	queueremoval(16112);
	queueremoval(16113);
	queueremoval(7876);
	queueremoval(16114);
	queueremoval(16115);
	queueremoval(16116);
	queueremoval(16117);
	queueremoval(7877);
	queueremoval(16118);
	queueremoval(16119);
	queueremoval(16120);
	queueremoval(16121);
	queueremoval(16122);
	queueremoval(16123);
	queueremoval(16124);
	queueremoval(16125);
	queueremoval(16126);
	queueremoval(16127);
	queueremoval(7879);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),permarray[18],(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x40528
	pushlhs(t3_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7891),retrieveres(7892),retrieveres(7894),fhc,retrieveres(16530),retrieveres(16531),retrieveres(16532),retrieveres(16533),retrieveres(16534),retrieveres(16535),retrieveres(16536),retrieveres(16537),retrieveres(16538),retrieveres(16539),retrieveres(16540),retrieveres(16541),retrieveres(16542),retrieveres(16543),retrieveres(16544),retrieveres(16545),retrieveres(16546),retrieveres(16547),retrieveres(16548),retrieveres(16549),retrieveres(16550),retrieveres(16551),retrieveres(16552)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	queueremoval(7891);
	queueremoval(7892);
	queueremoval(7894);
	queueremoval(16530);
	queueremoval(16531);
	queueremoval(16532);
	queueremoval(16533);
	queueremoval(16534);
	queueremoval(16535);
	queueremoval(16536);
	queueremoval(16537);
	queueremoval(16538);
	queueremoval(16539);
	queueremoval(16540);
	queueremoval(16541);
	queueremoval(16542);
	queueremoval(16543);
	queueremoval(16544);
	queueremoval(16545);
	queueremoval(16546);
	queueremoval(16547);
	queueremoval(16548);
	queueremoval(16549);
	queueremoval(16550);
	queueremoval(16551);
	queueremoval(16552);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x31674
	pushlhs(arraytranspose(t3_0,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhc,retrieveres(16027),retrieveres(16028),retrieveres(16029),retrieveres(16030),retrieveres(16031),retrieveres(16032),retrieveres(16033),retrieveres(16034),retrieveres(16035),retrieveres(7899),retrieveres(7900),retrieveres(7902),retrieveres(16036),retrieveres(16037),retrieveres(16038),retrieveres(16039),retrieveres(16040),retrieveres(16041),retrieveres(16042),retrieveres(16043),retrieveres(16044),retrieveres(16045),retrieveres(16046),retrieveres(16047),retrieveres(16048),retrieveres(16049)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192]},NULL,27),0,0,1);
	queueremoval(16027);
	queueremoval(16028);
	queueremoval(16029);
	queueremoval(16030);
	queueremoval(16031);
	queueremoval(16032);
	queueremoval(16033);
	queueremoval(16034);
	queueremoval(16035);
	queueremoval(7899);
	queueremoval(7900);
	queueremoval(7902);
	queueremoval(16036);
	queueremoval(16037);
	queueremoval(16038);
	queueremoval(16039);
	queueremoval(16040);
	queueremoval(16041);
	queueremoval(16042);
	queueremoval(16043);
	queueremoval(16044);
	queueremoval(16045);
	queueremoval(16046);
	queueremoval(16047);
	queueremoval(16048);
	queueremoval(16049);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x13851
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7793),retrieveres(7845),retrieveres(7847),fhc,retrieveres(14467),retrieveres(14468),retrieveres(14469),retrieveres(14470),retrieveres(14471),retrieveres(14472),retrieveres(14473),retrieveres(14474),retrieveres(14475),retrieveres(14476),retrieveres(14477),retrieveres(14478),retrieveres(14479),retrieveres(14480),retrieveres(14481),retrieveres(14482),retrieveres(14483),retrieveres(14484),retrieveres(14485),retrieveres(14486),retrieveres(14487),retrieveres(14488),retrieveres(14489)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15926
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7793),retrieveres(7845),retrieveres(7847),fhc,retrieveres(14467),retrieveres(14468),retrieveres(14469),retrieveres(14470),retrieveres(14471),retrieveres(14472),retrieveres(14473),retrieveres(14474),retrieveres(14475),retrieveres(14476),retrieveres(14477),retrieveres(14478),retrieveres(14479),retrieveres(14480),retrieveres(14481),retrieveres(14482),retrieveres(14483),retrieveres(14484),retrieveres(14485),retrieveres(14486),retrieveres(14487),retrieveres(14488),retrieveres(14489)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x20154
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7793),retrieveres(7845),retrieveres(7847),fhc,retrieveres(14467),retrieveres(14468),retrieveres(14469),retrieveres(14470),retrieveres(14471),retrieveres(14472),retrieveres(14473),retrieveres(14474),retrieveres(14475),retrieveres(14476),retrieveres(14477),retrieveres(14478),retrieveres(14479),retrieveres(14480),retrieveres(14481),retrieveres(14482),retrieveres(14483),retrieveres(14484),retrieveres(14485),retrieveres(14486),retrieveres(14487),retrieveres(14488),retrieveres(14489)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	queueremoval(7793);
	queueremoval(7845);
	queueremoval(7847);
	queueremoval(14467);
	queueremoval(14468);
	queueremoval(14469);
	queueremoval(14470);
	queueremoval(14471);
	queueremoval(14472);
	queueremoval(14473);
	queueremoval(14474);
	queueremoval(14475);
	queueremoval(14476);
	queueremoval(14477);
	queueremoval(14478);
	queueremoval(14479);
	queueremoval(14480);
	queueremoval(14481);
	queueremoval(14482);
	queueremoval(14483);
	queueremoval(14484);
	queueremoval(14485);
	queueremoval(14486);
	queueremoval(14487);
	queueremoval(14488);
	queueremoval(14489);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x11853
	pushlhs(arraytranspose(t2_10,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7791),retrieveres(13807),retrieveres(13808),retrieveres(13809),retrieveres(13810),retrieveres(13811),retrieveres(13812),retrieveres(13813),retrieveres(7841),retrieveres(13814),retrieveres(13815),retrieveres(13816),retrieveres(13817),retrieveres(13818),retrieveres(13819),retrieveres(13820),retrieveres(13821),retrieveres(13822),retrieveres(13823),retrieveres(13824),retrieveres(13825),retrieveres(13826),retrieveres(7923),retrieveres(13827),retrieveres(13828),retrieveres(13829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x17745
	pushlhs(arraytranspose(t2_1,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7791),retrieveres(13807),retrieveres(13808),retrieveres(13809),retrieveres(13810),retrieveres(13811),retrieveres(13812),retrieveres(13813),retrieveres(7841),retrieveres(13814),retrieveres(13815),retrieveres(13816),retrieveres(13817),retrieveres(13818),retrieveres(13819),retrieveres(13820),retrieveres(13821),retrieveres(13822),retrieveres(13823),retrieveres(13824),retrieveres(13825),retrieveres(13826),retrieveres(7923),retrieveres(13827),retrieveres(13828),retrieveres(13829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x20083
	pushlhs(arraytranspose(t2_37,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7791),retrieveres(13807),retrieveres(13808),retrieveres(13809),retrieveres(13810),retrieveres(13811),retrieveres(13812),retrieveres(13813),retrieveres(7841),retrieveres(13814),retrieveres(13815),retrieveres(13816),retrieveres(13817),retrieveres(13818),retrieveres(13819),retrieveres(13820),retrieveres(13821),retrieveres(13822),retrieveres(13823),retrieveres(13824),retrieveres(13825),retrieveres(13826),retrieveres(7923),retrieveres(13827),retrieveres(13828),retrieveres(13829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	queueremoval(7923);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x11854
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7789),retrieveres(13268),retrieveres(13269),retrieveres(13270),retrieveres(13271),retrieveres(13272),retrieveres(13273),retrieveres(13274),retrieveres(7842),retrieveres(13276),retrieveres(13277),retrieveres(13278),retrieveres(13279),retrieveres(13280),retrieveres(13281),retrieveres(13282),retrieveres(13283),retrieveres(13284),retrieveres(13287),retrieveres(13288),retrieveres(13289),retrieveres(13290),retrieveres(7957),retrieveres(13292),retrieveres(13293),retrieveres(13294)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x17746
	leftlookupandpush(16977,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7789),retrieveres(13268),retrieveres(13269),retrieveres(13270),retrieveres(13271),retrieveres(13272),retrieveres(13273),retrieveres(13274),retrieveres(7842),retrieveres(13276),retrieveres(13277),retrieveres(13278),retrieveres(13279),retrieveres(13280),retrieveres(13281),retrieveres(13282),retrieveres(13283),retrieveres(13284),retrieveres(13287),retrieveres(13288),retrieveres(13289),retrieveres(13290),retrieveres(7957),retrieveres(13292),retrieveres(13293),retrieveres(13294)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x20084
	leftlookupandpush(16978,t2_37,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7789),retrieveres(13268),retrieveres(13269),retrieveres(13270),retrieveres(13271),retrieveres(13272),retrieveres(13273),retrieveres(13274),retrieveres(7842),retrieveres(13276),retrieveres(13277),retrieveres(13278),retrieveres(13279),retrieveres(13280),retrieveres(13281),retrieveres(13282),retrieveres(13283),retrieveres(13284),retrieveres(13287),retrieveres(13288),retrieveres(13289),retrieveres(13290),retrieveres(7957),retrieveres(13292),retrieveres(13293),retrieveres(13294)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	queueremoval(7957);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x8057
	pushlhs(arraytranspose(t2_1,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7790),retrieveres(7848),retrieveres(7929),fhc,retrieveres(13684),retrieveres(13685),retrieveres(13686),retrieveres(13687),retrieveres(13688),retrieveres(13689),retrieveres(13690),retrieveres(13691),retrieveres(13692),retrieveres(13693),retrieveres(13694),retrieveres(13695),retrieveres(13696),retrieveres(13697),retrieveres(13698),retrieveres(13699),retrieveres(13700),retrieveres(13701),retrieveres(13702),retrieveres(13703),retrieveres(13704),retrieveres(13705),retrieveres(13706)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9908
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7790),retrieveres(7848),retrieveres(7929),fhc,retrieveres(13684),retrieveres(13685),retrieveres(13686),retrieveres(13687),retrieveres(13688),retrieveres(13689),retrieveres(13690),retrieveres(13691),retrieveres(13692),retrieveres(13693),retrieveres(13694),retrieveres(13695),retrieveres(13696),retrieveres(13697),retrieveres(13698),retrieveres(13699),retrieveres(13700),retrieveres(13701),retrieveres(13702),retrieveres(13703),retrieveres(13704),retrieveres(13705),retrieveres(13706)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11934
	pushlhs(arraytranspose(t2_4,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7790),retrieveres(7848),retrieveres(7929),fhc,retrieveres(13684),retrieveres(13685),retrieveres(13686),retrieveres(13687),retrieveres(13688),retrieveres(13689),retrieveres(13690),retrieveres(13691),retrieveres(13692),retrieveres(13693),retrieveres(13694),retrieveres(13695),retrieveres(13696),retrieveres(13697),retrieveres(13698),retrieveres(13699),retrieveres(13700),retrieveres(13701),retrieveres(13702),retrieveres(13703),retrieveres(13704),retrieveres(13705),retrieveres(13706)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x13860
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7790),retrieveres(7848),retrieveres(7929),fhc,retrieveres(13684),retrieveres(13685),retrieveres(13686),retrieveres(13687),retrieveres(13688),retrieveres(13689),retrieveres(13690),retrieveres(13691),retrieveres(13692),retrieveres(13693),retrieveres(13694),retrieveres(13695),retrieveres(13696),retrieveres(13697),retrieveres(13698),retrieveres(13699),retrieveres(13700),retrieveres(13701),retrieveres(13702),retrieveres(13703),retrieveres(13704),retrieveres(13705),retrieveres(13706)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15936
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7790),retrieveres(7848),retrieveres(7929),fhc,retrieveres(13684),retrieveres(13685),retrieveres(13686),retrieveres(13687),retrieveres(13688),retrieveres(13689),retrieveres(13690),retrieveres(13691),retrieveres(13692),retrieveres(13693),retrieveres(13694),retrieveres(13695),retrieveres(13696),retrieveres(13697),retrieveres(13698),retrieveres(13699),retrieveres(13700),retrieveres(13701),retrieveres(13702),retrieveres(13703),retrieveres(13704),retrieveres(13705),retrieveres(13706)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20165
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7790),retrieveres(7848),retrieveres(7929),fhc,retrieveres(13684),retrieveres(13685),retrieveres(13686),retrieveres(13687),retrieveres(13688),retrieveres(13689),retrieveres(13690),retrieveres(13691),retrieveres(13692),retrieveres(13693),retrieveres(13694),retrieveres(13695),retrieveres(13696),retrieveres(13697),retrieveres(13698),retrieveres(13699),retrieveres(13700),retrieveres(13701),retrieveres(13702),retrieveres(13703),retrieveres(13704),retrieveres(13705),retrieveres(13706)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,27),0,1,1);
	queueremoval(7790);
	queueremoval(7848);
	queueremoval(7929);
	queueremoval(13684);
	queueremoval(13685);
	queueremoval(13686);
	queueremoval(13687);
	queueremoval(13688);
	queueremoval(13689);
	queueremoval(13690);
	queueremoval(13691);
	queueremoval(13692);
	queueremoval(13693);
	queueremoval(13694);
	queueremoval(13695);
	queueremoval(13696);
	queueremoval(13697);
	queueremoval(13698);
	queueremoval(13699);
	queueremoval(13700);
	queueremoval(13701);
	queueremoval(13702);
	queueremoval(13703);
	queueremoval(13704);
	queueremoval(13705);
	queueremoval(13706);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x40520
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8247),retrieveres(9552),retrieveres(16493),retrieveres(7639),retrieveres(10153),retrieveres(16494),retrieveres(8315),retrieveres(9875),retrieveres(16495),retrieveres(16496),retrieveres(16497),retrieveres(8064),retrieveres(8284),retrieveres(9157),retrieveres(9158),retrieveres(9159),retrieveres(9160),retrieveres(8070),retrieveres(9879),retrieveres(9161),retrieveres(9162),retrieveres(10670),retrieveres(9163),retrieveres(9164),retrieveres(9165)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[83],transarray[83],transarray[75],transarray[97],transarray[97],transarray[76],transarray[112],transarray[112],transarray[121],transarray[121],transarray[84],transarray[220],transarray[50],transarray[50],transarray[50],transarray[50],transarray[85],transarray[17],transarray[207],transarray[207],transarray[221],transarray[50],transarray[50],transarray[207]},NULL,25),4,1,1);
	queueremoval(8247);
	queueremoval(9552);
	queueremoval(16493);
	queueremoval(7639);
	queueremoval(10153);
	queueremoval(16494);
	queueremoval(8315);
	queueremoval(9875);
	queueremoval(16495);
	queueremoval(16496);
	queueremoval(16497);
	queueremoval(8064);
	queueremoval(8284);
	queueremoval(9157);
	queueremoval(9158);
	queueremoval(9159);
	queueremoval(9160);
	queueremoval(8070);
	queueremoval(9879);
	queueremoval(9161);
	queueremoval(9162);
	queueremoval(10670);
	queueremoval(9163);
	queueremoval(9164);
	queueremoval(9165);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x40489
	pushlhs(t3_24,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7882),retrieveres(7883),fcc,retrieveres(16426),retrieveres(16427),retrieveres(16428),retrieveres(16429),retrieveres(16430),retrieveres(16431),retrieveres(16432),retrieveres(16433),retrieveres(16434),retrieveres(16435),retrieveres(16436),retrieveres(16437),retrieveres(16438),retrieveres(16439),retrieveres(16440),retrieveres(16441),retrieveres(16442),retrieveres(16443),retrieveres(16444),retrieveres(16445),retrieveres(16446),retrieveres(16447),retrieveres(16448)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	queueremoval(7882);
	queueremoval(7883);
	queueremoval(16426);
	queueremoval(16427);
	queueremoval(16428);
	queueremoval(16429);
	queueremoval(16430);
	queueremoval(16431);
	queueremoval(16432);
	queueremoval(16433);
	queueremoval(16434);
	queueremoval(16435);
	queueremoval(16436);
	queueremoval(16437);
	queueremoval(16438);
	queueremoval(16439);
	queueremoval(16440);
	queueremoval(16441);
	queueremoval(16442);
	queueremoval(16443);
	queueremoval(16444);
	queueremoval(16445);
	queueremoval(16446);
	queueremoval(16447);
	queueremoval(16448);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x13830
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7792),retrieveres(7844),fcc,retrieveres(14394),retrieveres(14395),retrieveres(14396),retrieveres(14397),retrieveres(14398),retrieveres(14399),retrieveres(14400),retrieveres(14401),retrieveres(14402),retrieveres(14403),retrieveres(14404),retrieveres(14405),retrieveres(14406),retrieveres(14407),retrieveres(14408),retrieveres(14409),retrieveres(14410),retrieveres(14411),retrieveres(14412),retrieveres(14413),retrieveres(14414),retrieveres(14415),retrieveres(14416)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15892
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7792),retrieveres(7844),fcc,retrieveres(14394),retrieveres(14395),retrieveres(14396),retrieveres(14397),retrieveres(14398),retrieveres(14399),retrieveres(14400),retrieveres(14401),retrieveres(14402),retrieveres(14403),retrieveres(14404),retrieveres(14405),retrieveres(14406),retrieveres(14407),retrieveres(14408),retrieveres(14409),retrieveres(14410),retrieveres(14411),retrieveres(14412),retrieveres(14413),retrieveres(14414),retrieveres(14415),retrieveres(14416)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	queueremoval(7792);
	queueremoval(7844);
	queueremoval(14394);
	queueremoval(14395);
	queueremoval(14396);
	queueremoval(14397);
	queueremoval(14398);
	queueremoval(14399);
	queueremoval(14400);
	queueremoval(14401);
	queueremoval(14402);
	queueremoval(14403);
	queueremoval(14404);
	queueremoval(14405);
	queueremoval(14406);
	queueremoval(14407);
	queueremoval(14408);
	queueremoval(14409);
	queueremoval(14410);
	queueremoval(14411);
	queueremoval(14412);
	queueremoval(14413);
	queueremoval(14414);
	queueremoval(14415);
	queueremoval(14416);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x9825
	leftlookupandpush(16815,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7791),retrieveres(13807),retrieveres(13808),retrieveres(13809),retrieveres(13810),retrieveres(13811),retrieveres(13812),retrieveres(13813),retrieveres(7841),retrieveres(13814),retrieveres(13815),retrieveres(13816),retrieveres(13817),retrieveres(13818),retrieveres(13819),retrieveres(13820),retrieveres(13821),retrieveres(13822),retrieveres(13823),retrieveres(13824),retrieveres(13825),retrieveres(13826),retrieveres(13827),retrieveres(13828),retrieveres(13829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,26),0,1,1);
	queueremoval(7791);
	queueremoval(13807);
	queueremoval(13808);
	queueremoval(13809);
	queueremoval(13810);
	queueremoval(13811);
	queueremoval(13812);
	queueremoval(13813);
	queueremoval(7841);
	queueremoval(13814);
	queueremoval(13815);
	queueremoval(13816);
	queueremoval(13817);
	queueremoval(13818);
	queueremoval(13819);
	queueremoval(13820);
	queueremoval(13821);
	queueremoval(13822);
	queueremoval(13823);
	queueremoval(13824);
	queueremoval(13825);
	queueremoval(13826);
	queueremoval(13827);
	queueremoval(13828);
	queueremoval(13829);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x28090
	leftlookupandpush(7985,t3_0,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7885),retrieveres(7886),fcc,retrieveres(15684),retrieveres(15685),retrieveres(15686),retrieveres(15687),retrieveres(15688),retrieveres(15689),retrieveres(15690),retrieveres(15691),retrieveres(15692),retrieveres(15693),retrieveres(15694),retrieveres(15695),retrieveres(15696),retrieveres(15697),retrieveres(15698),retrieveres(15699),retrieveres(15700),retrieveres(15701),retrieveres(15702),retrieveres(15703),retrieveres(15704),retrieveres(15705),retrieveres(15706)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x31640
	leftlookupandpush(7986,t3_18,transarray[73],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fcc,retrieveres(15684),retrieveres(15685),retrieveres(15686),retrieveres(15694),retrieveres(15695),retrieveres(15696),retrieveres(15704),retrieveres(15705),retrieveres(15706),retrieveres(7885),retrieveres(7886),retrieveres(15687),retrieveres(15688),retrieveres(15689),retrieveres(15690),retrieveres(15691),retrieveres(15692),retrieveres(15693),retrieveres(15697),retrieveres(15698),retrieveres(15699),retrieveres(15700),retrieveres(15701),retrieveres(15702),retrieveres(15703)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192]},NULL,26),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x35165
	leftlookupandpush(7987,t3_2,transarray[71],redarray[6],3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7885),retrieveres(7886),fcc,retrieveres(15684),retrieveres(15685),retrieveres(15686),retrieveres(15687),retrieveres(15688),retrieveres(15689),retrieveres(15690),retrieveres(15691),retrieveres(15692),retrieveres(15693),retrieveres(15694),retrieveres(15695),retrieveres(15696),retrieveres(15697),retrieveres(15698),retrieveres(15699),retrieveres(15700),retrieveres(15701),retrieveres(15702),retrieveres(15703),retrieveres(15704),retrieveres(15705),retrieveres(15706)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[13],(size_t []) {s,s,s,u,u,c},redarray[6],6,1.0,0);
	//x40498
	leftlookupandpush(7988,t3_24,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7885),retrieveres(7886),fcc,retrieveres(15684),retrieveres(15685),retrieveres(15686),retrieveres(15687),retrieveres(15688),retrieveres(15689),retrieveres(15690),retrieveres(15691),retrieveres(15692),retrieveres(15693),retrieveres(15694),retrieveres(15695),retrieveres(15696),retrieveres(15697),retrieveres(15698),retrieveres(15699),retrieveres(15700),retrieveres(15701),retrieveres(15702),retrieveres(15703),retrieveres(15704),retrieveres(15705),retrieveres(15706)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x45922
	leftlookupandpush(7989,t3_5,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7885),retrieveres(7886),fcc,retrieveres(15684),retrieveres(15685),retrieveres(15686),retrieveres(15687),retrieveres(15688),retrieveres(15689),retrieveres(15690),retrieveres(15691),retrieveres(15692),retrieveres(15693),retrieveres(15694),retrieveres(15695),retrieveres(15696),retrieveres(15697),retrieveres(15698),retrieveres(15699),retrieveres(15700),retrieveres(15701),retrieveres(15702),retrieveres(15703),retrieveres(15704),retrieveres(15705),retrieveres(15706)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	queueremoval(7885);
	queueremoval(7886);
	queueremoval(15684);
	queueremoval(15685);
	queueremoval(15686);
	queueremoval(15687);
	queueremoval(15688);
	queueremoval(15689);
	queueremoval(15690);
	queueremoval(15691);
	queueremoval(15692);
	queueremoval(15693);
	queueremoval(15694);
	queueremoval(15695);
	queueremoval(15696);
	queueremoval(15697);
	queueremoval(15698);
	queueremoval(15699);
	queueremoval(15700);
	queueremoval(15701);
	queueremoval(15702);
	queueremoval(15703);
	queueremoval(15704);
	queueremoval(15705);
	queueremoval(15706);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x7978
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7789),retrieveres(13268),retrieveres(13269),retrieveres(13270),retrieveres(13271),retrieveres(13272),retrieveres(13273),retrieveres(13274),retrieveres(7842),retrieveres(13276),retrieveres(13277),retrieveres(13278),retrieveres(13279),retrieveres(13280),retrieveres(13281),retrieveres(13282),retrieveres(13283),retrieveres(13284),retrieveres(13287),retrieveres(13288),retrieveres(13289),retrieveres(13290),retrieveres(13292),retrieveres(13293),retrieveres(13294)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15855
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7789),retrieveres(13268),retrieveres(13269),retrieveres(13270),retrieveres(13271),retrieveres(13272),retrieveres(13273),retrieveres(13274),retrieveres(7842),retrieveres(13276),retrieveres(13277),retrieveres(13278),retrieveres(13279),retrieveres(13280),retrieveres(13281),retrieveres(13282),retrieveres(13283),retrieveres(13284),retrieveres(13287),retrieveres(13288),retrieveres(13289),retrieveres(13290),retrieveres(13292),retrieveres(13293),retrieveres(13294)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,26),0,1,1);
	queueremoval(7789);
	queueremoval(13268);
	queueremoval(13269);
	queueremoval(13270);
	queueremoval(13271);
	queueremoval(13272);
	queueremoval(13273);
	queueremoval(13274);
	queueremoval(7842);
	queueremoval(13276);
	queueremoval(13277);
	queueremoval(13278);
	queueremoval(13279);
	queueremoval(13280);
	queueremoval(13281);
	queueremoval(13282);
	queueremoval(13283);
	queueremoval(13284);
	queueremoval(13287);
	queueremoval(13288);
	queueremoval(13289);
	queueremoval(13290);
	queueremoval(13292);
	queueremoval(13293);
	queueremoval(13294);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	runbatch();
}
