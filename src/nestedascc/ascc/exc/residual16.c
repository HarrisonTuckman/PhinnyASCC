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


	//x73832
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9037),gxuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(9037);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3281
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(88)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(88);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x10787
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x10900
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(102);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x3909
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(116)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16213
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(116)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(116);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3009
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(118)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20314
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(118)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(118);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3832
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(155),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16156
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(155),1,1,0);
	queueremoval(155);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12960
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(209);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x12962
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(210);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x12959
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(211);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x12968
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(213);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x23987
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(217),2,1,0);
	queueremoval(217);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x23986
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(245),2,1,0);
	queueremoval(245);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x23575
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(249),2,1,0);
	queueremoval(249);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x36211
	leftlookupandpush(15943,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,-1.0,0);
	//x36255
	leftlookupandpush(15826,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36557
	leftlookupandpush(15931,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x63134
	leftlookupandpush(15941,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x74820
	leftlookupandpush(15967,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(634);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52463
	leftlookupandpush(15857,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(retrieveres(908),1,1,0);
	queueremoval(908);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,2.0,0);
	//x62027
	leftlookupandpush(15947,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1290)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x65086
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1290),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x74011
	leftlookupandpush(15945,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1290)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x76664
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(1290),2,1,0);
	queueremoval(1290);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x3907
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(38)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16211
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(38)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(38);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3007
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20312
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(39);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3282
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(108)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(108);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x14076
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(221),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x22897
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(221);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14078
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(222),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x22899
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(222);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x36555
	leftlookupandpush(15853,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(493)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x36593
	leftlookupandpush(15998,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(493)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x74816
	leftlookupandpush(16022,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(493)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x75107
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(493)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(493);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x36196
	leftlookupandpush(14154,t3_21,transarray[16],NULL,3,0);
	pushrhs(retrieveres(614),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x36552
	leftlookupandpush(15540,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(retrieveres(614),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x36698
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(614),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-0.5,0);
	//x63501
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(614),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,x},6),NULL,(size_t []) {c,c,s,s,x,x},NULL,6,-0.5,0);
	//x74001
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(614)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(614);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-0.5,0);
	//x36176
	pushlhs(t3_3,3,0,0);
	pushrhs(retrieveres(622),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x36547
	pushlhs(t2hat_3,1,0,0);
	pushrhs(retrieveres(622),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x45294
	leftlookupandpush(15283,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(622),1,1,0);
	queueremoval(622);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x36198
	leftlookupandpush(14798,t3_20,transarray[16],NULL,3,0);
	pushrhs(retrieveres(628),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x36554
	leftlookupandpush(15771,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(retrieveres(628),1,1,0);
	queueremoval(628);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x51639
	leftlookupandpush(14453,t3_3,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1207)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),permarray[14],(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x52074
	leftlookupandpush(15314,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1207)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x53765
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1207)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[8],(size_t []) {s,c,u,u,s,s},NULL,6,-1.0,0);
	//x73797
	leftlookupandpush(13822,t3_6,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1207)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x76348
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1207)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1207);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x35803
	leftlookupandpush(15499,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x51930
	leftlookupandpush(15500,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52070
	leftlookupandpush(14677,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x62916
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x73734
	leftlookupandpush(14591,t3_0,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(732);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x35547
	leftlookupandpush(15714,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(344);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x13190
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3081)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17917
	leftlookupandpush(15756,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3081)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x20704
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3081)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x20991
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3081)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x22874
	leftlookupandpush(15317,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3081)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3081);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x36982
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3868),gcuhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3868);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x35069
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3880),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(3880);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34950
	leftlookupandpush(14780,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4260)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x62013
	leftlookupandpush(16049,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4260)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63153
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(4260),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x73809
	leftlookupandpush(15959,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4260)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x73997
	leftlookupandpush(15989,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4260)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(4260);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35456
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4469),gxuph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(4469);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x35226
	leftlookupandpush(15911,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4549)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35588
	leftlookupandpush(15913,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4549)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x36420
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4549)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x73975
	leftlookupandpush(15912,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4549)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74739
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4549)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(4549);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x36222
	leftlookupandpush(15531,t3_1,transarray[21],NULL,3,0);
	pushrhs(retrieveres(5174),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36263
	leftlookupandpush(15933,t2_2,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5174),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36405
	leftlookupandpush(15935,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5174),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x45150
	leftlookupandpush(14056,t3_19,transarray[21],redarray[1],2,0);
	pushrhs(retrieveres(5174),1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x74826
	leftlookupandpush(15934,t2_5,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5174),1,1,0);
	queueremoval(5174);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x36313
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x36447
	leftlookupandpush(15927,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x52357
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x63183
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x63329
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5206);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,-1.0,0);
	//x36336
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x36469
	leftlookupandpush(16085,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x52371
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x63205
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x63345
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5210);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x37036
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5632)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x37283
	leftlookupandpush(16090,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5632)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x52734
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5632)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x62279
	leftlookupandpush(15930,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5632)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x63753
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5632)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5632);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x38287
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6242),ghuhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6242);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51598
	leftlookupandpush(15969,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(7345)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51926
	leftlookupandpush(15932,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(7345)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52066
	leftlookupandpush(15570,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(7345)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x52817
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(7345)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),permarray[8],(size_t []) {s,s,u,u,c,s},NULL,6,-1.0,0);
	//x73727
	leftlookupandpush(15966,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(7345)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(7345);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x5878
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(82)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x18157
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(82)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(82);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3831
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(94)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16155
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(94)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(94);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3833
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(95)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16157
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(95)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(95);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3839
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(96)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16163
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(96)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(96);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3901
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16205
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(114);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3903
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(115)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16207
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(115)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(115);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3790
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),gcchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(145);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x12969
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(202);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x12971
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(203)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(203);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x52334
	leftlookupandpush(16038,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(880)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52451
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(880)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x74951
	leftlookupandpush(15858,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(880)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(880);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x34947
	leftlookupandpush(13555,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(920)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x62010
	leftlookupandpush(16041,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(920)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63150
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(920),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x73807
	leftlookupandpush(15951,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(920)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x73995
	leftlookupandpush(15985,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(920)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74910
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(920),2,1,0);
	queueremoval(920);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x34959
	leftlookupandpush(16018,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(924)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x62020
	leftlookupandpush(16020,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(924)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x73815
	leftlookupandpush(16021,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(924)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74003
	leftlookupandpush(16101,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(924)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x75540
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(924),2,1,0);
	queueremoval(924);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x2912
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12914
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3837
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16161
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2935
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12926
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(26);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x14061
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(160),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x25246
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(160)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(160);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x45302
	leftlookupandpush(16036,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1129)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x45323
	leftlookupandpush(16037,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1129)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),permarray[10],(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x52462
	leftlookupandpush(15893,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1129)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x74965
	leftlookupandpush(16120,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1129)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x75143
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1129)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1129);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x38166
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(337)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(337);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38164
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(336)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(336);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38158
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(402)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(402);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38160
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(403)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(403);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x3166
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(1784)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3378
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1784)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1784);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x5861
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2331)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x21144
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2331)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2331);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x51711
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(3928)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3928);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35090
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3975),gxphp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(3975);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35509
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4010),gaxuhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4010);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x36830
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4263),gpchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(4263);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x35673
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(4479)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(4479);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x38707
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4575)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4575);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x52051
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4939)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x53560
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(4939),2,1,0);
	queueremoval(4939);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x36543
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(5138)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5138);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x36283
	leftlookupandpush(15719,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5189)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36317
	leftlookupandpush(15733,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5189)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x45233
	leftlookupandpush(16143,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5189)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x52342
	leftlookupandpush(16127,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5189)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52359
	leftlookupandpush(14908,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5189)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x74899
	leftlookupandpush(14898,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5189)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(5189);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x36285
	leftlookupandpush(15722,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5190)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36340
	leftlookupandpush(16165,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5190)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x45255
	leftlookupandpush(16166,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5190)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x52343
	leftlookupandpush(16072,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5190)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52373
	leftlookupandpush(16168,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5190)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x74918
	leftlookupandpush(16169,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5190)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(5190);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x36359
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5213)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x36491
	leftlookupandpush(16095,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5213)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x52385
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5213)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x63227
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5213)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x63361
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5213)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x63396
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5213)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5213);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x36529
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(5214)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(5214);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x37187
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5466),gxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(5466);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63588
	leftlookupandpush(15891,t3_25,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5535),1,1,0);
	queueremoval(5535);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63590
	leftlookupandpush(16184,t3_25,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5536),1,1,0);
	queueremoval(5536);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63594
	leftlookupandpush(15897,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5537),1,1,0);
	queueremoval(5537);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63596
	leftlookupandpush(16186,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5538),1,1,0);
	queueremoval(5538);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x38139
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),gphhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(5902);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38501
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6324),gxhch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(6324);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45147
	leftlookupandpush(16017,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),permarray[5],(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x45304
	leftlookupandpush(16019,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x52464
	leftlookupandpush(16132,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x63096
	leftlookupandpush(15940,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x63277
	leftlookupandpush(16130,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x74967
	leftlookupandpush(16131,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6955);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x5872
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x18151
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x18236
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(81);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x9203
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(158),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x13831
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(158)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x25242
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(158)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(158);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8809
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(197),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13444
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(197)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x25233
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(197)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(197);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35599
	leftlookupandpush(16023,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(820)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x38898
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(820),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x46443
	leftlookupandpush(15812,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(820),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,w},5),permarray[0],(size_t []) {c,c,s,s,s,w},redarray[1],6,-1.0,0);
	//x46518
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(820),2,1,0);
	queueremoval(820);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x34949
	leftlookupandpush(16170,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(921)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x62012
	leftlookupandpush(15987,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(921)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x73808
	leftlookupandpush(16173,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(921)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(921);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35223
	leftlookupandpush(16068,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35585
	leftlookupandpush(16069,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x36175
	leftlookupandpush(13744,t3_7,transarray[22],NULL,3,0);
	pushrhs(retrieveres(968),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x36388
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(968),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x51783
	leftlookupandpush(16071,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(968);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x37051
	leftlookupandpush(16171,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1060)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x52743
	leftlookupandpush(16175,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1060)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x63768
	leftlookupandpush(16172,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1060)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x75537
	leftlookupandpush(16174,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1060)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1060);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x51776
	leftlookupandpush(14837,t3_3,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),permarray[14],(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x53265
	leftlookupandpush(15315,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x73964
	leftlookupandpush(14058,t3_6,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x74187
	leftlookupandpush(16083,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74449
	leftlookupandpush(15458,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x76759
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x76932
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1187);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x3275
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x6053
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x18308
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(86);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3277
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x6055
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x18310
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(87);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3295
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6061
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x18316
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(89);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x12936
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21434
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(201),2,1,0);
	queueremoval(201);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34948
	leftlookupandpush(15679,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(610)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x51653
	leftlookupandpush(15567,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(610)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x62011
	leftlookupandpush(15766,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(610)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x63119
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(610)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(610);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36197
	leftlookupandpush(14150,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36246
	leftlookupandpush(16123,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36551
	leftlookupandpush(15983,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36577
	leftlookupandpush(16219,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x63126
	leftlookupandpush(16124,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x73976
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74812
	leftlookupandpush(16126,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(1028);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x36199
	leftlookupandpush(14791,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36248
	leftlookupandpush(16212,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36553
	leftlookupandpush(16210,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36585
	leftlookupandpush(16246,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x63128
	leftlookupandpush(16213,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x74814
	leftlookupandpush(16216,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(1029);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x36245
	leftlookupandpush(16164,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1030)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36328
	leftlookupandpush(16217,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1030)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x52367
	leftlookupandpush(16218,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1030)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x63125
	leftlookupandpush(16245,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1030)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63198
	leftlookupandpush(16253,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1030)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x74811
	leftlookupandpush(16167,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1030)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x74907
	leftlookupandpush(16220,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1030)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1030);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x36247
	leftlookupandpush(16209,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36351
	leftlookupandpush(16257,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x52381
	leftlookupandpush(16258,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x63127
	leftlookupandpush(16252,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63220
	leftlookupandpush(16260,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x74813
	leftlookupandpush(16211,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x74926
	leftlookupandpush(16262,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1031);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x3285
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5876
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x18155
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3293
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6059
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x18314
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3769
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(51),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x13650
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(51),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x25282
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(51);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4188
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(64),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14059
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(64),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x25244
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(64);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4192
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(65),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14065
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(65),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x25312
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(65);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4194
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(66),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14067
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(66),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x25314
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(66)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(66);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4189
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(76),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x14060
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(76),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x25245
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(76);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37805
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(662),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x37853
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(662),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x64381
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(662),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,x},6),NULL,(size_t []) {c,c,s,s,c,x},NULL,6,-1.0,0);
	//x74010
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(662)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(662);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x35117
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(733)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(733);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35115
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(389);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38232
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(411),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64913
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(411),1,1,0);
	queueremoval(411);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x38234
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(412),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64915
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(412),1,1,0);
	queueremoval(412);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x39088
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(755),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x39148
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(755),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x65444
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(755),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,-1.0,0);
	//x74013
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(755)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(755);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x36240
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(348)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x63263
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(348)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(348);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x35149
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(477);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35151
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(478)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(478);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36848
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63893
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(329);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x36850
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(330)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63895
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(330)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(330);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x36238
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(332)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63261
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(332)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(332);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x35141
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(407)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(407);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35139
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(406);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x51713
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3987),gxuhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(3987);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x35244
	leftlookupandpush(15742,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4574)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x38341
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4574)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x44694
	leftlookupandpush(15944,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4574)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x46176
	leftlookupandpush(16177,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4574)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x51802
	leftlookupandpush(16025,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4574)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x53417
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4574)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x65080
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4574)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4574);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x38720
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4667)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4667);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x51907
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4786)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x53400
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(4786),2,1,0);
	queueremoval(4786);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35614
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4846)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x36383
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4846)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(4846);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,-1.0,0);
	//x46001
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6060),gxhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(6060);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45141
	leftlookupandpush(16040,t3_21,transarray[16],NULL,3,0);
	pushrhs(retrieveres(6950),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[13],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x45299
	leftlookupandpush(16247,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6950),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x45358
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(6950),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),permarray[7],(size_t []) {s,c,s,c,x,x},NULL,6,0.5,0);
	//x52459
	leftlookupandpush(16249,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6950),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x63090
	leftlookupandpush(16243,t3_27,transarray[16],NULL,3,0);
	pushrhs(retrieveres(6950),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x63503
	leftlookupandpush(16321,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(6950),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,0.5,0);
	//x74286
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6950)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(6950);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,0.5,0);
	//x45363
	leftlookupandpush(16336,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(6968),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),permarray[7],(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x51950
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6968)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x52432
	leftlookupandpush(15561,t2_25,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6968),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x52494
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6968)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x63311
	leftlookupandpush(15763,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6968),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x63334
	leftlookupandpush(16267,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6968)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,1.0,0);
	//x63510
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(6968),2,1,0);
	queueremoval(6968);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x52433
	leftlookupandpush(16240,t2_22,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6970),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x52498
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,-1.0,0);
	//x63312
	leftlookupandpush(16241,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6970),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x63350
	leftlookupandpush(16343,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6970);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,1.0,0);
	//x51770
	leftlookupandpush(14116,t3_28,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(7434)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),permarray[14],(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x51941
	leftlookupandpush(16269,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(7434)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),permarray[7],(size_t []) {s,u,s,u,s,s},NULL,6,-1.0,0);
	//x52082
	leftlookupandpush(14785,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(7434)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x74166
	leftlookupandpush(16077,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(7434)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74261
	leftlookupandpush(16265,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(7434)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,-1.0,0);
	//x74427
	leftlookupandpush(15422,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(7434)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x74523
	leftlookupandpush(14905,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(7434)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(7434);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x2913
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12915
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(90);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2936
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(97)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12927
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(97)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(97);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x38151
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(583),1,1,0);
	queueremoval(583);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38153
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(584),1,1,0);
	queueremoval(584);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x75150
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(602)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(602);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x38356
	leftlookupandpush(16264,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(869)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x53425
	leftlookupandpush(16353,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(869)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x53818
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(869)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x64782
	leftlookupandpush(16348,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(869)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x76661
	leftlookupandpush(16350,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(869)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(869);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,-1.0,0);
	//x34946
	leftlookupandpush(16256,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36324
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x36459
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x62009
	leftlookupandpush(16259,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63195
	leftlookupandpush(16338,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x63338
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,-1.0,0);
	//x73806
	leftlookupandpush(16261,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74903
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(919);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x34953
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(922)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36284
	leftlookupandpush(16244,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(922)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36424
	leftlookupandpush(16332,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(922)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x36705
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(922),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x45361
	leftlookupandpush(16207,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(922),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,x},5),permarray[0],(size_t []) {c,c,s,s,x,x},redarray[1],6,-1.0,0);
	//x51655
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(922)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x52332
	leftlookupandpush(16334,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(922)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x74913
	leftlookupandpush(16122,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(922)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(922);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x34971
	leftlookupandpush(16318,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x38352
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x46186
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x46523
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x62026
	leftlookupandpush(16320,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x64779
	leftlookupandpush(16372,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x73822
	leftlookupandpush(16322,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x76657
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(927)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(927);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x52434
	leftlookupandpush(16352,t2_19,transarray[8],NULL,1,0);
	pushrhs(retrieveres(957),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63313
	leftlookupandpush(16075,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(957),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x63366
	leftlookupandpush(16366,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(957)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x75163
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(957)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(957);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x35224
	leftlookupandpush(16239,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(969)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35586
	leftlookupandpush(16347,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(969)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x36417
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(969)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x73974
	leftlookupandpush(16345,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(969)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(969);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x36249
	leftlookupandpush(15725,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36374
	leftlookupandpush(16363,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x52395
	leftlookupandpush(16364,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x52471
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x63129
	leftlookupandpush(16142,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63242
	leftlookupandpush(16394,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x74815
	leftlookupandpush(16144,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x74945
	leftlookupandpush(16367,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1032);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,-1.0,0);
	//x38224
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1109),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x64905
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1109),1,1,0);
	queueremoval(1109);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x38226
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1110),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x64907
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1110),1,1,0);
	queueremoval(1110);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x2911
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12913
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(11);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2934
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12925
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(20);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3276
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x6054
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(106),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x18309
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(106),1,1,0);
	queueremoval(106);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x3770
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(149),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x13651
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(149),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x25283
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(149)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(149);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4172
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(159),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x14045
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(159),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x25304
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(159)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(159);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x75148
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(363);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x34945
	leftlookupandpush(15613,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x36458
	leftlookupandpush(16389,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x51652
	leftlookupandpush(16340,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x52364
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x62008
	leftlookupandpush(16342,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x63116
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x63194
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x63337
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(608);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x34970
	leftlookupandpush(16080,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x38351
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x46185
	leftlookupandpush(16427,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x51660
	leftlookupandpush(16224,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x53422
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x62025
	leftlookupandpush(16081,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x64778
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(745);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x38150
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(760)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(760);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38152
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(761)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(761);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36286
	leftlookupandpush(16251,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36426
	leftlookupandpush(16254,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x52333
	leftlookupandpush(16255,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x74932
	leftlookupandpush(16383,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(938);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x3286
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(30)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5877
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(30),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x18156
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(30),1,1,0);
	queueremoval(30);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3768
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(43),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x13649
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(43),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x25281
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(43);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4170
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(55),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x14043
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(55),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x25302
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(55);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4171
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(73),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x14044
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(73),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x25303
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(73);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36244
	leftlookupandpush(16074,t2_18,transarray[8],NULL,1,0);
	pushrhs(retrieveres(352),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36373
	leftlookupandpush(16401,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(352)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x36396
	leftlookupandpush(16393,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(352),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36506
	leftlookupandpush(16405,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(352)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x52394
	leftlookupandpush(16407,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(352)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,-1.0,0);
	//x74810
	leftlookupandpush(16392,t2_19,transarray[8],NULL,1,0);
	pushrhs(retrieveres(352),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x74944
	leftlookupandpush(16402,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(352)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(352);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x36193
	leftlookupandpush(15762,t3_29,transarray[21],NULL,3,0);
	pushrhs(retrieveres(613),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36242
	leftlookupandpush(16426,t2_24,transarray[8],NULL,1,0);
	pushrhs(retrieveres(613),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36394
	leftlookupandpush(16430,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(613),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36462
	leftlookupandpush(16462,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x52366
	leftlookupandpush(16463,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x73812
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x74808
	leftlookupandpush(16428,t2_25,transarray[8],NULL,1,0);
	pushrhs(retrieveres(613),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x74906
	leftlookupandpush(16465,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(613);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x34979
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(831)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x77404
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(831),2,1,0);
	queueremoval(831);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x35057
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77408
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(470),2,1,0);
	queueremoval(470);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x35059
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(471)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77410
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(471),2,1,0);
	queueremoval(471);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x35408
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(690)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x74181
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(690)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(690);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x34978
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(757)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x77403
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(757),2,1,0);
	queueremoval(757);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34977
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x77402
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(830),2,1,0);
	queueremoval(830);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x74440
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1007);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x74442
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1008)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1008);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x35056
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77407
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(464),2,1,0);
	queueremoval(464);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x35058
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(465)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77409
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(465),2,1,0);
	queueremoval(465);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x35406
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74179
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(555);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x38159
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(592),1,1,0);
	queueremoval(592);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38161
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(593),1,1,0);
	queueremoval(593);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x34976
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x77401
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(756),2,1,0);
	queueremoval(756);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x35433
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(794)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x74193
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(794)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(794);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x35431
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74191
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(561);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x36856
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(334)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63901
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(334)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(334);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x35116
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(374)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(374);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36854
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(333)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63899
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(333)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(333);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x35114
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(373);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38755
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4759)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4759);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x36287
	leftlookupandpush(16400,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36363
	leftlookupandpush(16460,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x45212
	leftlookupandpush(16404,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x45277
	leftlookupandpush(16469,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x52344
	leftlookupandpush(16406,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52387
	leftlookupandpush(16470,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,1.0,0);
	//x74937
	leftlookupandpush(16473,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x75037
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5191)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(5191);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x37040
	leftlookupandpush(16510,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5566)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x37287
	leftlookupandpush(16512,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5566)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x52731
	leftlookupandpush(16514,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5566)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x75529
	leftlookupandpush(16515,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5566)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5566);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x38345
	leftlookupandpush(16517,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6402)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x38594
	leftlookupandpush(16518,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6402)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x53413
	leftlookupandpush(16519,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6402)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,1.0,0);
	//x76653
	leftlookupandpush(16520,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6402)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6402);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x45143
	leftlookupandpush(16048,t3_20,transarray[16],NULL,3,0);
	pushrhs(retrieveres(6952),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[13],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x45301
	leftlookupandpush(16444,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6952),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x52461
	leftlookupandpush(16445,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6952),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63092
	leftlookupandpush(16250,t3_26,transarray[16],NULL,3,0);
	pushrhs(retrieveres(6952),1,1,0);
	queueremoval(6952);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x64452
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7086),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7086);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x36370
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(601)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x36503
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(601)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x36689
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(601)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x63239
	leftlookupandpush(16436,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(601)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x63370
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(601)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x74941
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(601)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(601);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x34958
	leftlookupandpush(16097,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37047
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x37295
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x37708
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x62019
	leftlookupandpush(16191,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63765
	leftlookupandpush(16533,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x63996
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,-1.0,0);
	//x73814
	leftlookupandpush(16192,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x75533
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(923)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(923);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x36347
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(930)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x36481
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(930)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x36670
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(930)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x63217
	leftlookupandpush(16541,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(930)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x63354
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(930)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x74922
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(930)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(930);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x36272
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(932),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63152
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(932),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63295
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(932),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x74929
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(932),2,1,0);
	queueremoval(932);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x36919
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(942),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63943
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(942),1,1,0);
	queueremoval(942);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x35220
	leftlookupandpush(16377,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35582
	leftlookupandpush(16378,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x36171
	leftlookupandpush(12860,t3_8,transarray[22],NULL,3,0);
	pushrhs(retrieveres(966),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x36229
	pushlhs(t2_8,1,0,0);
	pushrhs(retrieveres(966),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36385
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(966),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36575
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(966),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x45313
	leftlookupandpush(16380,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(966),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[0],(size_t []) {c,c,s,s,x,w},redarray[1],6,-1.0,0);
	//x51781
	leftlookupandpush(16382,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x63252
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(966),1,1,0);
	queueremoval(966);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x35750
	leftlookupandpush(16062,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1006)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x36998
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1006)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x44982
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1006)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x52049
	leftlookupandpush(16566,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1006)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x52714
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1006)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x74178
	leftlookupandpush(15316,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1006)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74439
	leftlookupandpush(16065,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1006)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(1006);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x36281
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(879),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63304
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(879),1,1,0);
	queueremoval(879);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x36917
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(941),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63941
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(941),1,1,0);
	queueremoval(941);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x74202
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(998)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(998);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2944
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12932
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21430
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(21),2,1,0);
	queueremoval(21);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2946
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12934
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21432
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(22),2,1,0);
	queueremoval(22);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x38240
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(340),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64921
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(340),1,1,0);
	queueremoval(340);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x36279
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(359),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x63302
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(359),1,1,0);
	queueremoval(359);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x35338
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(544)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77426
	leftlookupandpush(14855,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(544),2,1,0);
	queueremoval(544);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x34957
	leftlookupandpush(15886,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x37046
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x37294
	leftlookupandpush(16548,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x51656
	leftlookupandpush(15888,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x52740
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x62018
	leftlookupandpush(15887,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x63764
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x63995
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(654);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x35251
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x77418
	leftlookupandpush(16592,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(834),2,1,0);
	queueremoval(834);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x35253
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(835)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x77420
	leftlookupandpush(16599,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(835),2,1,0);
	queueremoval(835);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x38238
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(339),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64919
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(339),1,1,0);
	queueremoval(339);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35336
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77424
	leftlookupandpush(16589,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(543),2,1,0);
	queueremoval(543);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x38167
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(594),1,1,0);
	queueremoval(594);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x36194
	leftlookupandpush(15765,t3_28,transarray[21],NULL,3,0);
	pushrhs(retrieveres(626),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36243
	leftlookupandpush(16396,t2_21,transarray[8],NULL,1,0);
	pushrhs(retrieveres(626),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36350
	leftlookupandpush(16521,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x36395
	leftlookupandpush(16397,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(626),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36484
	leftlookupandpush(16522,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x52380
	leftlookupandpush(16523,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x74809
	leftlookupandpush(16399,t2_22,transarray[8],NULL,1,0);
	pushrhs(retrieveres(626),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x74925
	leftlookupandpush(16524,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(626);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x35142
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(416)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(416);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38165
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(560),1,1,0);
	queueremoval(560);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36180
	pushlhs(t3_1,3,0,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x36549
	pushlhs(t2hat_1,1,0,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x45137
	leftlookupandpush(14458,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,-1.0,0);
	//x45296
	leftlookupandpush(16563,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x63082
	pushlhs(t3_25,3,0,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x74741
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(347)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(347);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x35140
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(415);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74455
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,-1.0,0);
	//x76362
	leftlookupandpush(12959,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(816);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x74457
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(817)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,-1.0,0);
	//x76364
	leftlookupandpush(16625,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(817)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(817);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x37437
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5655)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(5655);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x45142
	leftlookupandpush(16335,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),permarray[5],(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x45298
	leftlookupandpush(16371,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x45315
	leftlookupandpush(16611,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),permarray[10],(size_t []) {c,s,s,c,x,w},NULL,6,-1.0,0);
	//x52458
	leftlookupandpush(16374,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x63089
	leftlookupandpush(16331,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63269
	leftlookupandpush(16558,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x74273
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x74961
	leftlookupandpush(16564,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x75131
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6951)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(6951);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x45144
	leftlookupandpush(16528,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),permarray[5],(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x45300
	leftlookupandpush(16266,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x45319
	leftlookupandpush(16631,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),permarray[10],(size_t []) {c,s,s,c,x,u},NULL,6,-1.0,0);
	//x52460
	leftlookupandpush(16268,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x63091
	leftlookupandpush(16525,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63271
	leftlookupandpush(16526,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x74963
	leftlookupandpush(16527,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x75137
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(6953);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,-1.0,0);
	//x45850
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(7012),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),permarray[7],(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x64383
	leftlookupandpush(16601,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(7012),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x74290
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7012)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(7012);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x76114
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(603)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(603);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x76116
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(604)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(604);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x76122
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(605)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(605);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x76120
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(395)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(395);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x35232
	leftlookupandpush(16129,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(575)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35592
	leftlookupandpush(16194,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(575)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x37527
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(575),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x37703
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(575),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x45742
	leftlookupandpush(16620,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(575),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[0],(size_t []) {c,c,s,s,c,w},redarray[1],6,-1.0,0);
	//x51789
	leftlookupandpush(16195,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(575)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(575);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x36842
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(579),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63887
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(579),1,1,0);
	queueremoval(579);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x36844
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(580),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63889
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(580),1,1,0);
	queueremoval(580);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x36932
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(886),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63956
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(886),1,1,0);
	queueremoval(886);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x35337
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(538)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77425
	leftlookupandpush(16605,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(538),2,1,0);
	queueremoval(538);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x36841
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(665)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63886
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(665)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(665);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x36843
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(666)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63888
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(666)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(666);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x35024
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76189
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(735),2,1,0);
	queueremoval(735);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x35250
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x77417
	leftlookupandpush(16647,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(799),2,1,0);
	queueremoval(799);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x35252
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(800)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x77419
	leftlookupandpush(16674,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(800),2,1,0);
	queueremoval(800);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x36926
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(885),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63950
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(885),1,1,0);
	queueremoval(885);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x46597
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(1093),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),permarray[7],(size_t []) {s,c,s,c,s,x},NULL,6,-1.0,0);
	//x65446
	leftlookupandpush(16676,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(1093),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,-1.0,0);
	//x74293
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1093)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(1093);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x46602
	leftlookupandpush(16680,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(1101),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),permarray[7],(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x51956
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1101)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x64997
	leftlookupandpush(16640,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1101)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),NULL,(size_t []) {c,s,s,c,s,w},NULL,6,1.0,0);
	//x65453
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(1101),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x74282
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1101)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(1101);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x36924
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(331),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63948
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(331),1,1,0);
	queueremoval(331);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x36930
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(335),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63954
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(335),1,1,0);
	queueremoval(335);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x35022
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76187
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(458),2,1,0);
	queueremoval(458);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x35335
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77423
	leftlookupandpush(16666,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(537),2,1,0);
	queueremoval(537);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x35441
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74198
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(562);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x35443
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(563)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74200
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(563)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(563);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x35049
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(844)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x77350
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(844),2,1,0);
	queueremoval(844);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x35047
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77348
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(469),2,1,0);
	queueremoval(469);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x45897
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacccw,retrieveres(7033)},(double []) {-0.5,-0.25},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	queueremoval(7033);
	pushres(initializeanything((size_t []) {c,c,c,c},4),permarray[3],(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x45855
	leftlookupandpush(16682,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(7081),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),permarray[7],(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x51953
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7081)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x53096
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7081)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x63992
	leftlookupandpush(16684,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7081)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),NULL,(size_t []) {c,s,s,c,c,w},NULL,6,1.0,0);
	//x64390
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(7081),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x74278
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7081)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(7081);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x35221
	leftlookupandpush(16467,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35583
	leftlookupandpush(16468,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x36270
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36314
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x36414
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36448
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x63184
	leftlookupandpush(16704,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x63293
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63330
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x73973
	leftlookupandpush(16472,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74896
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(967);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x36174
	leftlookupandpush(14349,t3_6,transarray[22],NULL,3,0);
	pushrhs(retrieveres(977),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x36232
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(977),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36387
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(977),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36583
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(977),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x36665
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(977),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x45317
	leftlookupandpush(16657,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(977),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[0],(size_t []) {c,c,s,s,x,u},redarray[1],6,-1.0,0);
	//x63255
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(977),1,1,0);
	queueremoval(977);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x36290
	leftlookupandpush(16459,t2_18,transarray[8],NULL,1,0);
	pushrhs(retrieveres(994),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36364
	leftlookupandpush(16609,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(994)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x52347
	leftlookupandpush(16464,t2_19,transarray[8],NULL,1,0);
	pushrhs(retrieveres(994),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52388
	leftlookupandpush(16614,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(994)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x63161
	leftlookupandpush(16461,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(994),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63231
	leftlookupandpush(16707,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(994)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x74938
	leftlookupandpush(16612,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(994)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,-1.0,0);
	//x75110
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(994)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(994);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x36231
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36346
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x36480
	leftlookupandpush(16716,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x52378
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x63118
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x63216
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x63254
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63353
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(620);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x36275
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(878),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63155
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(878),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63298
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(878),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63403
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(878),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x74948
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(878),2,1,0);
	queueremoval(878);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x34966
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37812
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(926),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x37837
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(926),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,-1.0,0);
	//x45853
	leftlookupandpush(16726,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(926),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,c},5),permarray[0],(size_t []) {c,c,s,s,x,c},redarray[1],6,-1.0,0);
	//x51658
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x73821
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x75543
	leftlookupandpush(16446,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(926);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x36241
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(491),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x63264
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(491),1,1,0);
	queueremoval(491);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x35490
	leftlookupandpush(15280,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x38303
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x51911
	leftlookupandpush(16758,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x53404
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(570);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74461
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1012);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x74463
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1013)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1013);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x35150
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(417);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35152
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(418)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(418);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36849
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(482),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63894
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(482),1,1,0);
	queueremoval(482);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x36851
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(483),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63896
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(483),1,1,0);
	queueremoval(483);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x36239
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(490),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x63262
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(490),1,1,0);
	queueremoval(490);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x35227
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4550)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36288
	leftlookupandpush(16710,t2_24,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4550),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36318
	leftlookupandpush(16729,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4550)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x36707
	leftlookupandpush(16738,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(4550),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x51786
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4550)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x52345
	leftlookupandpush(16719,t2_25,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4550),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52360
	leftlookupandpush(16731,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4550)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x63159
	leftlookupandpush(16711,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4550),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63187
	leftlookupandpush(16733,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4550)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x63508
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(4550),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,x},6),NULL,(size_t []) {c,c,s,s,x,x},NULL,6,-1.0,0);
	//x74900
	leftlookupandpush(16734,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4550)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4550);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,-1.0,0);
	//x36289
	leftlookupandpush(16608,t2_21,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4615),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36341
	leftlookupandpush(16774,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4615)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x52346
	leftlookupandpush(16613,t2_22,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4615),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x52374
	leftlookupandpush(16778,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4615)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x63160
	leftlookupandpush(16610,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4615),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63209
	leftlookupandpush(16780,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4615)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x74919
	leftlookupandpush(16782,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4615)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4615);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x46712
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(6211)},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	queueremoval(6211);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64410
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),gxccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7082);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x35245
	leftlookupandpush(16434,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x35600
	leftlookupandpush(16439,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x38342
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x38591
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x64769
	leftlookupandpush(16775,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64993
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,-1.0,0);
	//x65417
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x73985
	leftlookupandpush(16437,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x76650
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(837);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x35233
	leftlookupandpush(16590,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35593
	leftlookupandpush(16595,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x37037
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x37284
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x37715
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x63754
	leftlookupandpush(16796,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x63988
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x73978
	leftlookupandpush(16593,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x75526
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(970);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x36920
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63944
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(985);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x46445
	leftlookupandpush(16788,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1095)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),permarray[10],(size_t []) {c,s,s,c,s,w},NULL,6,1.0,0);
	//x46607
	leftlookupandpush(16806,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(1095),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),permarray[7],(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x51957
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1095)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x65460
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(1095),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x74281
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1095)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1095);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x36918
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(581)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63942
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(581)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(581);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x35239
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37529
	leftlookupandpush(16812,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x37823
	leftlookupandpush(16813,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(972),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x51795
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x64395
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(972),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,c},6),NULL,(size_t []) {c,c,s,s,x,c},NULL,6,-1.0,0);
	//x73983
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(972);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35302
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(988)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76196
	leftlookupandpush(16694,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(988),2,1,0);
	queueremoval(988);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x35300
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76194
	leftlookupandpush(16826,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(530),2,1,0);
	queueremoval(530);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x36857
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(591),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63902
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(591),1,1,0);
	queueremoval(591);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x34975
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39095
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(843),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x39134
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(843),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x46600
	leftlookupandpush(16752,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(843),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x51661
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x53644
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x73825
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x76667
	leftlookupandpush(16755,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(843);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x35328
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(846)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x77358
	leftlookupandpush(16828,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(846),2,1,0);
	queueremoval(846);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36855
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(554),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63900
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(554),1,1,0);
	queueremoval(554);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x35048
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(767)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x77349
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(767),2,1,0);
	queueremoval(767);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36234
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36369
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x36502
	leftlookupandpush(16821,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x52392
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x63121
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x63238
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x63257
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63369
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(345);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x35046
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77347
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(463),2,1,0);
	queueremoval(463);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x35326
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77356
	leftlookupandpush(16840,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(542),2,1,0);
	queueremoval(542);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x36282
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x63305
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x75151
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(502);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x38225
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(588)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64906
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(588)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(588);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x38227
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(589)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64908
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(589)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(589);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x36273
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36337
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x36416
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36470
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x36677
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x63206
	leftlookupandpush(16847,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x63296
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63346
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x74915
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(979);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x74203
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(997)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(997);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x36280
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63303
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x75149
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(496);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x35240
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37041
	leftlookupandpush(16784,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x37814
	leftlookupandpush(16869,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(973),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x51794
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x52736
	leftlookupandpush(16786,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x63757
	leftlookupandpush(16820,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x64388
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(973),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,x},6),NULL,(size_t []) {c,c,s,s,c,x},NULL,6,-1.0,0);
	//x73984
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x75530
	leftlookupandpush(16789,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(973);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,-1.0,0);
	//x35303
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(989)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76197
	leftlookupandpush(16856,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(989),2,1,0);
	queueremoval(989);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x74441
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(962);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x74443
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(963);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x35248
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x38900
	leftlookupandpush(16882,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x39106
	leftlookupandpush(16879,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(976),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x51798
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x65458
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(976),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x73987
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x77270
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(976);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x35301
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76195
	leftlookupandpush(16887,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(534),2,1,0);
	queueremoval(534);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x35023
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(672)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x76188
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(672),2,1,0);
	queueremoval(672);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x34974
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x38355
	leftlookupandpush(16878,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x39104
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(753),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x46189
	leftlookupandpush(16891,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x46605
	leftlookupandpush(16834,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(753),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x51662
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x53424
	leftlookupandpush(16885,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,-1.0,0);
	//x73824
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x76660
	leftlookupandpush(16881,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(753);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x35021
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76186
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(454),2,1,0);
	queueremoval(454);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x36276
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36360
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x36419
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x36492
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x63228
	leftlookupandpush(16892,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x63299
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63362
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x74737
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x74934
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x75145
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(501);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x34965
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x37050
	leftlookupandpush(16902,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x37298
	leftlookupandpush(16904,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x37821
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(660),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x45858
	leftlookupandpush(16905,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(660),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,x},5),permarray[0],(size_t []) {c,c,s,s,c,x},redarray[1],6,1.0,0);
	//x51659
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x52742
	leftlookupandpush(16907,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,-1.0,0);
	//x73820
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x75536
	leftlookupandpush(16909,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(660);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x74462
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(859);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x74464
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(860)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(860);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x35327
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(992)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77357
	leftlookupandpush(16898,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(992),2,1,0);
	queueremoval(992);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x36179
	leftlookupandpush(14597,t3_1,transarray[22],NULL,3,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x36235
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36390
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x36591
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(489),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x36684
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(489),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x45136
	leftlookupandpush(14599,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x45321
	leftlookupandpush(16926,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(retrieveres(489),2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x52240
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(489)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x63081
	leftlookupandpush(14601,t3_25,transarray[22],NULL,3,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x63258
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(489),1,1,0);
	queueremoval(489);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x35249
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x38346
	leftlookupandpush(16923,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x39097
	leftlookupandpush(16916,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(845),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x51797
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x53414
	leftlookupandpush(16930,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x64772
	leftlookupandpush(16924,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x65451
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(845),2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x65473
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(845),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x73988
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x76654
	leftlookupandpush(16928,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(845);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,1.0,0);
	//x35325
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x77355
	leftlookupandpush(16934,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(536),2,1,0);
	queueremoval(536);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x45744
	leftlookupandpush(16950,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7014)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),permarray[10],(size_t []) {c,s,s,c,c,w},NULL,6,-1.0,0);
	//x45860
	leftlookupandpush(16947,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(7014),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),permarray[7],(size_t []) {s,c,s,c,x,c},NULL,6,-1.0,0);
	//x51954
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7014)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x64397
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(7014),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),NULL,(size_t []) {s,c,s,c,x,c},NULL,6,-1.0,0);
	//x74277
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7014)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x76088
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7014)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(7014);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x38241
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(597)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64922
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(597)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(597);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35409
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(734)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x74182
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(734)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(734);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x36927
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63951
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x76117
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(737);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x36925
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63949
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x76115
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(484);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x38233
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(503)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64914
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(503)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(503);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x38235
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(504)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x64916
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(504)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(504);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35407
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74180
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(559);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x38239
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(566)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x64920
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(566)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(566);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x36933
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63957
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x76123
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(738);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x35434
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(508)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x74194
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(508)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(508);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x36931
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(558)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63955
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(558)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x76121
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(558)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(558);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x35442
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74199
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(567);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x35444
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(568)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x74201
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(568)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(568);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x35432
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x74192
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(507);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x76361
	leftlookupandpush(16627,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(433),1,1,0);
	queueremoval(433);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x76363
	leftlookupandpush(16995,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(434),1,1,0);
	queueremoval(434);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x74456
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(509);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x74458
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(510)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(510);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x76
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,gapcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	runbatch();
}
