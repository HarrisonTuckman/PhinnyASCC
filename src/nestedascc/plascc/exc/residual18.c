#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual18(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x13928
	leftlookupandpush(14359,t3_18,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),retrieveres(284),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(283);
	queueremoval(284);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15956
	leftlookupandpush(17933,t3_18,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),retrieveres(298),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(297);
	queueremoval(298);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x28048
	leftlookupandpush(17996,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4333),retrieveres(1368)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4333);
	queueremoval(1368);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x28128
	leftlookupandpush(17787,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1580),retrieveres(5313)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1580);
	queueremoval(5313);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x4159
	leftlookupandpush(17991,t3_18,transarray[109],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2332),retrieveres(2333),gaccuh},(double []) {1.0,1.0,0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2332);
	queueremoval(2333);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8044
	leftlookupandpush(17992,t3_18,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2742),retrieveres(2743),gaccpc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2742);
	queueremoval(2743);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x28016
	leftlookupandpush(17995,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4314),retrieveres(4315)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(4314);
	queueremoval(4315);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x28087
	leftlookupandpush(17255,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4417),retrieveres(4418),gcuuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(4417);
	queueremoval(4418);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x28148
	leftlookupandpush(17961,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5356),retrieveres(5358)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(5356);
	queueremoval(5358);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x40553
	leftlookupandpush(17287,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),ghuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(5902);
	queueremoval(5903);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x22146
	leftlookupandpush(13966,t3_5,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(2132),retrieveres(2133)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(2132);
	queueremoval(2133);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x28086
	leftlookupandpush(17257,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4017),retrieveres(4018),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4017);
	queueremoval(4018);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x28049
	leftlookupandpush(17930,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4084),retrieveres(4085)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4084);
	queueremoval(4085);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x45882
	leftlookupandpush(17931,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4339),retrieveres(11318)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(4339);
	queueremoval(11318);
	pushres(initializeanything((size_t []) {c,s,s,u,s,u},6),NULL,(size_t []) {c,s,s,u,s,u},NULL,6,1.0,0);
	//x45901
	leftlookupandpush(17929,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5660),retrieveres(11482)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(5660);
	queueremoval(11482);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x31680
	leftlookupandpush(18009,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcu,retrieveres(5867),retrieveres(5868)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(5867);
	queueremoval(5868);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x35151
	leftlookupandpush(18014,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6003),retrieveres(10708)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6003);
	queueremoval(10708);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x4115
	leftlookupandpush(17989,t3_5,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(1916),retrieveres(1917)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(1916);
	queueremoval(1917);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x28078
	leftlookupandpush(16459,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4015),retrieveres(4016),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(4015);
	queueremoval(4016);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x28040
	leftlookupandpush(17808,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4078),retrieveres(4080)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4078);
	queueremoval(4080);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x35144
	leftlookupandpush(18012,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4087),retrieveres(11045)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4087);
	queueremoval(11045);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x28140
	leftlookupandpush(17998,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5146),retrieveres(5148)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(5146);
	queueremoval(5148);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x4160
	leftlookupandpush(17999,t3_24,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(147);
	queueremoval(148);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35142
	leftlookupandpush(18019,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4082),retrieveres(11028)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4082);
	queueremoval(11028);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x13893
	leftlookupandpush(16379,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2193),retrieveres(2194)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(2193);
	queueremoval(2194);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3970
	leftlookupandpush(17757,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11108),retrieveres(8845)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11108);
	queueremoval(8845);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3971
	leftlookupandpush(17740,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11109),retrieveres(8846)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11109);
	queueremoval(8846);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3973
	leftlookupandpush(17761,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11110),retrieveres(8847)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11110);
	queueremoval(8847);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3974
	leftlookupandpush(17744,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11372),retrieveres(8848)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11372);
	queueremoval(8848);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3976
	leftlookupandpush(17765,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11111),retrieveres(8849)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11111);
	queueremoval(8849);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4053
	leftlookupandpush(17769,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11117),retrieveres(8853)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11117);
	queueremoval(8853);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4176
	leftlookupandpush(17773,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11129),retrieveres(8859)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11129);
	queueremoval(8859);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x28127
	leftlookupandpush(17844,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11403),retrieveres(9025)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11403);
	queueremoval(9025);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x31629
	leftlookupandpush(17805,t3_22,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9043),retrieveres(15927)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[0],2),0,1,1);
	queueremoval(9043);
	queueremoval(15927);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,u,c,c},redarray[7],6,1.0,0);
	//x4054
	leftlookupandpush(17733,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11550),retrieveres(9375)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11550);
	queueremoval(9375);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22035
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9429),retrieveres(11154)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(9429);
	queueremoval(11154);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x28017
	leftlookupandpush(10993,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9490),retrieveres(11397)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(9490);
	queueremoval(11397);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x28039
	leftlookupandpush(17829,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11236),retrieveres(9497)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11236);
	queueremoval(9497);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x28149
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9514),retrieveres(11406)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(9514);
	queueremoval(11406);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x22030
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10074),retrieveres(11551)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(10074);
	queueremoval(11551);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31653
	leftlookupandpush(17818,t3_20,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10325),retrieveres(15983)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[0],2),0,1,1);
	queueremoval(10325);
	queueremoval(15983);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,u,c,c},redarray[7],6,1.0,0);
	//x15840
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10804),retrieveres(14512)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	queueremoval(10804);
	queueremoval(14512);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x17764
	leftlookupandpush(17888,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13338),retrieveres(10815)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10815);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17765
	leftlookupandpush(17912,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13339),retrieveres(10816)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(10816);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17767
	leftlookupandpush(17890,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13340),retrieveres(10817)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10817);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17768
	leftlookupandpush(17914,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13341),retrieveres(10818)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(10818);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17770
	leftlookupandpush(17892,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13342),retrieveres(10819)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10819);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17796
	leftlookupandpush(17894,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13388),retrieveres(10820)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10820);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17865
	leftlookupandpush(17896,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13442),retrieveres(10821)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10821);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20091
	leftlookupandpush(17760,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14987),retrieveres(10829)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14987);
	queueremoval(10829);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20093
	leftlookupandpush(17859,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14612),retrieveres(10830)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10830);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20094
	leftlookupandpush(17764,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14989),retrieveres(10831)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14989);
	queueremoval(10831);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20097
	leftlookupandpush(17903,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14990),retrieveres(10832)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14990);
	queueremoval(10832);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20114
	leftlookupandpush(17772,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15055),retrieveres(10835)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15055);
	queueremoval(10835);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20155
	leftlookupandpush(17906,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15196),retrieveres(10837)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15196);
	queueremoval(10837);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x31579
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15839),retrieveres(10842)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[22]},NULL,2),4,1,1);
	queueremoval(15839);
	queueremoval(10842);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[3],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x35128
	leftlookupandpush(18036,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16128),retrieveres(10878)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16128);
	queueremoval(10878);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x40404
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10905),retrieveres(16243)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[6]},NULL,2),4,1,1);
	queueremoval(10905);
	queueremoval(16243);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x45994
	leftlookupandpush(18032,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16838),retrieveres(11003)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16838);
	queueremoval(11003);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x6030
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(13226),retrieveres(11136)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[10]},NULL,3),2,1,1);
	queueremoval(13226);
	queueremoval(11136);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20092
	leftlookupandpush(17743,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14988),retrieveres(11218)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(14988);
	queueremoval(11218);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20096
	leftlookupandpush(17860,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3632),retrieveres(11219)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11219);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x17797
	leftlookupandpush(17916,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13389),retrieveres(11223)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11223);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20116
	leftlookupandpush(17861,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14657),retrieveres(11224)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11224);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x45857
	leftlookupandpush(18056,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11254),retrieveres(16666)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(11254);
	queueremoval(16666);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x45878
	leftlookupandpush(18037,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16696),retrieveres(11281)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16696);
	queueremoval(11281);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x20156
	leftlookupandpush(17872,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15197),retrieveres(11390)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(15197);
	queueremoval(11390);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20099
	leftlookupandpush(17928,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3633),retrieveres(11392)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11392);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20115
	leftlookupandpush(17736,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15056),retrieveres(11393)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(15056);
	queueremoval(11393);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x45884
	leftlookupandpush(17812,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16697),retrieveres(11409)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16697);
	queueremoval(11409);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45887
	leftlookupandpush(17814,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16698),retrieveres(11414)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16698);
	queueremoval(11414);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x20168
	leftlookupandpush(18066,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14728),retrieveres(11553)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11553);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x45923
	leftlookupandpush(17815,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16790),retrieveres(11693)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16790);
	queueremoval(11693);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45858
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11768),retrieveres(4034)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11768);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x11926
	leftlookupandpush(18071,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2975),retrieveres(11794)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11794);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35127
	leftlookupandpush(18006,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4317),retrieveres(11852)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11852);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x399
	leftlookupandpush(14571,t2_36,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12143),retrieveres(12144),gccph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(12143);
	queueremoval(12144);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x413
	pushlhs(t2_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(12216),retrieveres(12217)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12216);
	queueremoval(12217);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x428
	leftlookupandpush(15576,t2_0,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12226),retrieveres(12227),ghhph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(12226);
	queueremoval(12227);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x865
	leftlookupandpush(16661,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12141),retrieveres(12317),gccuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(12317);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x866
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12142),retrieveres(12318),gaccuh},(double []) {-1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12318);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x868
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12322),retrieveres(12323),gaccph},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12322);
	queueremoval(12323);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x898
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12220),retrieveres(12338),gahcuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12338);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x901
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12341),retrieveres(12342),gahcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12341);
	queueremoval(12342);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x907
	leftlookupandpush(14949,t2_4,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12225),retrieveres(12344),ghhuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(12344);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1338
	pushlhs(t2_40,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(12126),retrieveres(12402)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12402);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1339
	pushlhs(t2hat_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(12127),retrieveres(12403)},(double []) {0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12403);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1350
	pushlhs(t2hat_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(12139),retrieveres(12410)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12410);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1351
	pushlhs(t2_36,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(12140),retrieveres(12411)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12411);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1367
	leftlookupandpush(15375,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(12470),retrieveres(12471)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(12470);
	queueremoval(12471);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1368
	leftlookupandpush(15120,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(12472),retrieveres(12473)},(double []) {-0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12472);
	queueremoval(12473);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1373
	leftlookupandpush(15378,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(12214),retrieveres(12477)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(12477);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1374
	leftlookupandpush(15379,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(12478),retrieveres(12479)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(12478);
	queueremoval(12479);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1375
	leftlookupandpush(15126,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(12480),retrieveres(12481)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12480);
	queueremoval(12481);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1854
	leftlookupandpush(18079,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12567),retrieveres(12568),gccuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(12567);
	queueremoval(12568);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1855
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12569),retrieveres(12570),gaccuc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12569);
	queueremoval(12570);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1856
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12571),retrieveres(12572),gccpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12571);
	queueremoval(12572);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1857
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12573),retrieveres(12574),gaccpc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12573);
	queueremoval(12574);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1872
	leftlookupandpush(17858,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(12580),retrieveres(12581)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(12580);
	queueremoval(12581);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1891
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12598),retrieveres(12599),gahcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12598);
	queueremoval(12599);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1892
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12600),retrieveres(12601),ghcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12600);
	queueremoval(12601);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1893
	leftlookupandpush(17856,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12602),retrieveres(12603),gchpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(12602);
	queueremoval(12603);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1894
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12604),retrieveres(12605),gahcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12604);
	queueremoval(12605);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1898
	leftlookupandpush(18084,t2_4,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12607),retrieveres(12608),ghhuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(12607);
	queueremoval(12608);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1899
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12609),retrieveres(12610),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(12609);
	queueremoval(12610);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x4114
	leftlookupandpush(17967,t3_2,transarray[31],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(12966),retrieveres(12967)},(double []) {0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(12966);
	queueremoval(12967);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6145
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13410),retrieveres(13411)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(13410);
	queueremoval(13411);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6146
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13412),retrieveres(13413)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(13412);
	queueremoval(13413);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7982
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(13496),retrieveres(13497)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(13496);
	queueremoval(13497);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8042
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13640),retrieveres(13641)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(13640);
	queueremoval(13641);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8043
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13642),retrieveres(13643)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(13642);
	queueremoval(13643);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9824
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(13805),retrieveres(13806)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(13805);
	queueremoval(13806);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x9830
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(13831),retrieveres(13832)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(13831);
	queueremoval(13832);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x9894
	leftlookupandpush(18094,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13919),retrieveres(13920)},(double []) {1.0,1.0},(size_t *[]) {transarray[23],transarray[23]},NULL,2),2,1,1);
	queueremoval(13919);
	queueremoval(13920);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9895
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13921),retrieveres(13922)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(13921);
	queueremoval(13922);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x15922
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14710),retrieveres(14711)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(14710);
	queueremoval(14711);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15923
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14712),retrieveres(14713)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(14712);
	queueremoval(14713);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17763
	leftlookupandpush(17939,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14750),retrieveres(14751)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14750);
	queueremoval(14751);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17766
	leftlookupandpush(17950,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14752),retrieveres(14753)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14752);
	queueremoval(14753);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17775
	leftlookupandpush(16828,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14757),retrieveres(1798)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(14757);
	queueremoval(1798);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17776
	leftlookupandpush(18119,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1723),retrieveres(14758)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(1723);
	queueremoval(14758);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17779
	leftlookupandpush(18120,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14761),retrieveres(1801)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(14761);
	queueremoval(1801);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17795
	leftlookupandpush(17946,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14819),retrieveres(14820)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14819);
	queueremoval(14820);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17825
	leftlookupandpush(8574,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14830),retrieveres(1825)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(14830);
	queueremoval(1825);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17864
	leftlookupandpush(17943,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14874),retrieveres(14875)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14874);
	queueremoval(14875);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20074
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(14889),retrieveres(14890)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(14889);
	queueremoval(14890);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x20148
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15163),retrieveres(15164)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(15163);
	queueremoval(15164);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20149
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15165),retrieveres(15166)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(15165);
	queueremoval(15166);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20150
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15167),retrieveres(15168)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(15167);
	queueremoval(15168);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20151
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15169),retrieveres(15170)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(15169);
	queueremoval(15170);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20157
	leftlookupandpush(17945,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14727),retrieveres(15198)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15198);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20164
	leftlookupandpush(18098,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15235),retrieveres(15236)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(15235);
	queueremoval(15236);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x20175
	leftlookupandpush(18131,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15252),retrieveres(15253)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[239]},NULL,2),2,1,1);
	queueremoval(15252);
	queueremoval(15253);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x20214
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15268),retrieveres(15269)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(15268);
	queueremoval(15269);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20215
	leftlookupandpush(18101,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15270),retrieveres(15271)},(double []) {1.0,1.0},(size_t *[]) {transarray[23],transarray[23]},NULL,2),2,1,1);
	queueremoval(15270);
	queueremoval(15271);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20216
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15272),retrieveres(15273)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(15272);
	queueremoval(15273);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20217
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15274),retrieveres(15275)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(15274);
	queueremoval(15275);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20218
	leftlookupandpush(18134,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15276),retrieveres(15277)},(double []) {1.0,1.0},(size_t *[]) {transarray[23],transarray[28]},NULL,2),2,1,1);
	queueremoval(15276);
	queueremoval(15277);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20219
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15278),retrieveres(15279)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(15278);
	queueremoval(15279);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20221
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15280),retrieveres(15281)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(15280);
	queueremoval(15281);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20222
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15282),retrieveres(15283)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(15282);
	queueremoval(15283);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22091
	leftlookupandpush(16048,t2_40,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15354),retrieveres(15355)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(15354);
	queueremoval(15355);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22092
	pushlhs(t2hat_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15356),retrieveres(15357)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(15356);
	queueremoval(15357);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x28112
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15715),retrieveres(15716)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(15715);
	queueremoval(15716);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28113
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15717),retrieveres(15718)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(15717);
	queueremoval(15718);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x31588
	leftlookupandpush(16843,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15879),retrieveres(15880)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(15879);
	queueremoval(15880);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x31656
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15986),retrieveres(15987)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(15986);
	queueremoval(15987);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31657
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15988),retrieveres(15989)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(15988);
	queueremoval(15989);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x35103
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16055),retrieveres(16056)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[6],2),3,1,1);
	queueremoval(16055);
	queueremoval(16056);
	pushres(initializeanything((size_t []) {c,s,s,s,nchoosek(u,2)},5),permarray[18],(size_t []) {c,s,s,s,u,u},redarray[7],6,1.0,0);
	//x35113
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuhu,retrieveres(16074),retrieveres(16075)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14]},redarray[0],3),1,1,1);
	queueremoval(16074);
	queueremoval(16075);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x40425
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16320),retrieveres(16321)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(16320);
	queueremoval(16321);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40491
	leftlookupandpush(18018,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16450),retrieveres(16451),gcucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(16450);
	queueremoval(16451);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x40515
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16472),retrieveres(16473)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(16472);
	queueremoval(16473);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40516
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16474),retrieveres(16475)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(16474);
	queueremoval(16475);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x45822
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16561),retrieveres(16562)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(16561);
	queueremoval(16562);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x45828
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(16572),retrieveres(16573)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(16572);
	queueremoval(16573);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x45835
	leftlookupandpush(17731,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(16583),retrieveres(16584)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(16583);
	queueremoval(16584);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x3975
	leftlookupandpush(13943,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2289),retrieveres(1349)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6069
	leftlookupandpush(17977,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2289),retrieveres(1349)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2289);
	queueremoval(1349);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6060
	leftlookupandpush(17978,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2353),retrieveres(2358)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7993
	leftlookupandpush(17981,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2353),retrieveres(2358)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(2353);
	queueremoval(2358);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6108
	leftlookupandpush(17748,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2473),retrieveres(13392),gcuuh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(2473);
	queueremoval(13392);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8049
	leftlookupandpush(18074,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2641),retrieveres(2648)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22125
	leftlookupandpush(17871,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2641),retrieveres(2648)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(2641);
	queueremoval(2648);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11868
	leftlookupandpush(18160,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3075),retrieveres(11464)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17760
	leftlookupandpush(18159,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3075),retrieveres(11464)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(3075);
	queueremoval(11464);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11877
	leftlookupandpush(18158,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3118),retrieveres(14090)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20107
	leftlookupandpush(18067,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3118),retrieveres(14090)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3118);
	queueremoval(14090);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11879
	leftlookupandpush(18165,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3121),retrieveres(11380)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20109
	leftlookupandpush(18164,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3121),retrieveres(11380)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(3121);
	queueremoval(11380);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x15932
	leftlookupandpush(17699,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3617),retrieveres(3618),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3617);
	queueremoval(3618);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x15942
	leftlookupandpush(17642,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3619),retrieveres(14729),ghuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3619);
	queueremoval(14729);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x15898
	leftlookupandpush(17698,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3634),retrieveres(3635),gcucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3634);
	queueremoval(3635);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x20209
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3658),retrieveres(3659)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3658);
	queueremoval(3659);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20208
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3666),retrieveres(3667)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(3666);
	queueremoval(3667);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x6186
	leftlookupandpush(13224,t3_2,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2153),retrieveres(2154),gahcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x6188
	pushlhs(arraytranspose(t3_0,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2156),retrieveres(2157),gahcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x9904
	leftlookupandpush(18171,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2976),retrieveres(2977),guhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(2976);
	queueremoval(2977);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x13949
	leftlookupandpush(14363,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(2724),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15964
	leftlookupandpush(17876,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(2724),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(220);
	queueremoval(2724);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x22114
	leftlookupandpush(13668,t3_18,transarray[94],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1754),retrieveres(1755)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x6187
	leftlookupandpush(13225,t3_5,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(2155),gchuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11945
	leftlookupandpush(17882,t3_0,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(2853),retrieveres(3245)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x20176
	leftlookupandpush(17964,t3_24,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(2853),retrieveres(3245)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(2853);
	queueremoval(3245);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x13947
	leftlookupandpush(18178,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3484),retrieveres(3485),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15961
	leftlookupandpush(17875,t3_2,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3484),retrieveres(3485),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(3484);
	queueremoval(3485);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x22115
	leftlookupandpush(13669,t3_24,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(14),retrieveres(1756)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9930
	pushlhs(arraytranspose(t3_24,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2216),retrieveres(2217),gahcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x9935
	leftlookupandpush(17932,t3_0,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x15962
	leftlookupandpush(17880,t3_0,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3379),retrieveres(3380),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x20223
	leftlookupandpush(17965,t3_5,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3379),retrieveres(3380),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(3379);
	queueremoval(3380);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,-1.0,0);
	//x3969
	leftlookupandpush(13941,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11107),retrieveres(8844)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6063
	leftlookupandpush(18117,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11107),retrieveres(8844)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11107);
	queueremoval(8844);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3972
	leftlookupandpush(13942,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11774),retrieveres(9214)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6066
	leftlookupandpush(18118,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11774),retrieveres(9214)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11774);
	queueremoval(9214);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4052
	leftlookupandpush(13952,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11549),retrieveres(9743)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6103
	leftlookupandpush(18122,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11549),retrieveres(9743)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11549);
	queueremoval(9743);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4175
	leftlookupandpush(13961,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11377),retrieveres(9750)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6159
	leftlookupandpush(18124,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11377),retrieveres(9750)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11377);
	queueremoval(9750);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35188
	leftlookupandpush(17966,t3_3,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5266),retrieveres(10700)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x46005
	leftlookupandpush(17811,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5266),retrieveres(10700)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10700);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x17753
	leftlookupandpush(18042,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13851),retrieveres(10780)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10780);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17756
	leftlookupandpush(18044,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13852),retrieveres(10781)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10781);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11867
	leftlookupandpush(18052,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13853),retrieveres(10782)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17759
	leftlookupandpush(18046,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13853),retrieveres(10782)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10782);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11872
	leftlookupandpush(18201,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14085),retrieveres(10783)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20102
	leftlookupandpush(18049,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14085),retrieveres(10783)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10783);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11873
	leftlookupandpush(18043,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14086),retrieveres(10784)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20103
	leftlookupandpush(18060,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14086),retrieveres(10784)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(10784);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11875
	leftlookupandpush(18202,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14088),retrieveres(10785)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20105
	leftlookupandpush(18051,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14088),retrieveres(10785)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10785);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11876
	leftlookupandpush(18045,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14089),retrieveres(10786)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20106
	leftlookupandpush(17982,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14089),retrieveres(10786)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(10786);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11878
	leftlookupandpush(18204,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14091),retrieveres(10787)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20108
	leftlookupandpush(18203,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14091),retrieveres(10787)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10787);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x17785
	leftlookupandpush(18047,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13894),retrieveres(10788)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10788);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11895
	leftlookupandpush(18215,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14201),retrieveres(10791)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20125
	leftlookupandpush(18053,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14201),retrieveres(10791)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10791);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11925
	leftlookupandpush(18054,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13969),retrieveres(10792)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17857
	leftlookupandpush(18048,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13969),retrieveres(10792)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10792);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11936
	leftlookupandpush(18219,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14247),retrieveres(10796)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20167
	leftlookupandpush(18218,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14247),retrieveres(10796)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10796);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x35146
	leftlookupandpush(17813,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15919),retrieveres(10882)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45886
	leftlookupandpush(17802,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15919),retrieveres(10882)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10882);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x35147
	leftlookupandpush(18223,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15920),retrieveres(10883)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[15],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45885
	leftlookupandpush(18222,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15920),retrieveres(10883)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(10883);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x35148
	leftlookupandpush(17821,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15921),retrieveres(10884)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45889
	leftlookupandpush(17803,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15921),retrieveres(10884)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10884);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x35149
	leftlookupandpush(18227,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15922),retrieveres(10885)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[15],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45888
	leftlookupandpush(18226,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15922),retrieveres(10885)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(10885);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x35166
	leftlookupandpush(17816,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15971),retrieveres(10897)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45925
	leftlookupandpush(17806,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15971),retrieveres(10897)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(10897);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x11871
	leftlookupandpush(18192,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14084),retrieveres(11210)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20101
	leftlookupandpush(18050,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14084),retrieveres(11210)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14084);
	queueremoval(11210);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11874
	leftlookupandpush(18194,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14087),retrieveres(11212)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20104
	leftlookupandpush(18061,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14087),retrieveres(11212)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14087);
	queueremoval(11212);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x35167
	leftlookupandpush(18231,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15972),retrieveres(11251)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[15],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45924
	leftlookupandpush(18230,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15972),retrieveres(11251)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11251);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x17754
	leftlookupandpush(18207,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3060),retrieveres(11303)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11303);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17757
	leftlookupandpush(18211,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3061),retrieveres(11331)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11331);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x22022
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(11382),retrieveres(14323)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(11382);
	queueremoval(14323);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x11896
	leftlookupandpush(18062,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14202),retrieveres(11388)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20126
	leftlookupandpush(18068,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14202),retrieveres(11388)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11388);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x35181
	leftlookupandpush(18003,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5315),retrieveres(11542)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x45995
	leftlookupandpush(11624,t3_6,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5315),retrieveres(11542)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11542);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x11894
	leftlookupandpush(18196,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14200),retrieveres(11554)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20124
	leftlookupandpush(18063,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14200),retrieveres(11554)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14200);
	queueremoval(11554);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x17786
	leftlookupandpush(18241,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2779),retrieveres(11797)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(11797);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x6107
	leftlookupandpush(17751,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13390),retrieveres(13391),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(13390);
	queueremoval(13391);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6110
	leftlookupandpush(17754,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13395),retrieveres(13396),gauchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(13395);
	queueremoval(13396);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6162
	leftlookupandpush(17755,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13445),retrieveres(13446),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(13445);
	queueremoval(13446);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8008
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13574),retrieveres(13575),gcuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(13574);
	queueremoval(13575);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9857
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13863),retrieveres(13864),gcuch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(13863);
	queueremoval(13864);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11844
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(13982),retrieveres(13983)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17736
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(13982),retrieveres(13983)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(13982);
	queueremoval(13983);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17755
	leftlookupandpush(18232,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2504),retrieveres(14075)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14075);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17758
	leftlookupandpush(18234,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2505),retrieveres(14081)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14081);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11869
	leftlookupandpush(18167,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2506),retrieveres(14083)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17761
	leftlookupandpush(18166,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2506),retrieveres(14083)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14083);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17787
	leftlookupandpush(18245,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2509),retrieveres(14166)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14166);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11927
	leftlookupandpush(18130,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2518),retrieveres(14244)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17858
	leftlookupandpush(18198,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2518),retrieveres(14244)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14244);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11935
	leftlookupandpush(18261,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14245),retrieveres(14246)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20166
	leftlookupandpush(18260,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14245),retrieveres(14246)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14245);
	queueremoval(14246);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13828
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(14391),retrieveres(14392)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(14391);
	queueremoval(14392);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3962
	leftlookupandpush(18191,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2283),retrieveres(1347)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22042
	leftlookupandpush(17940,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2283),retrieveres(1347)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2283);
	queueremoval(1347);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3967
	leftlookupandpush(18157,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2288),retrieveres(1348)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9841
	leftlookupandpush(18257,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2288),retrieveres(1348)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22054
	leftlookupandpush(17927,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2288),retrieveres(1348)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2288);
	queueremoval(1348);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3965
	leftlookupandpush(18193,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2286),retrieveres(2287)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22047
	leftlookupandpush(17951,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2286),retrieveres(2287)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2286);
	queueremoval(2287);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4045
	leftlookupandpush(18195,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2309),retrieveres(2310)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22082
	leftlookupandpush(17947,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2309),retrieveres(2310)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2309);
	queueremoval(2310);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4169
	leftlookupandpush(18197,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2337),retrieveres(2338)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9902
	leftlookupandpush(18263,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2337),retrieveres(2338)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22126
	leftlookupandpush(17944,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2337),retrieveres(2338)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2337);
	queueremoval(2338);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7981
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(2378),retrieveres(2503)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x22118
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2740),retrieveres(2741),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(2740);
	queueremoval(2741);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15908
	leftlookupandpush(17750,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3285),retrieveres(14206),gcuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3285);
	queueremoval(14206);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x22101
	leftlookupandpush(18161,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(2910),retrieveres(13904)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(2910);
	queueremoval(13904);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x9919
	leftlookupandpush(14109,t3_5,transarray[94],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1785),retrieveres(1786)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x22151
	leftlookupandpush(13573,t3_0,transarray[94],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1785),retrieveres(1786)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x8088
	leftlookupandpush(18175,t3_2,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2766),retrieveres(2767),gahcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9934
	leftlookupandpush(13770,t3_5,transarray[109],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2766),retrieveres(2767),gahcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8089
	leftlookupandpush(18181,t3_5,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),retrieveres(2768),gchuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9933
	leftlookupandpush(13769,t3_2,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),retrieveres(2768),gchuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x13938
	leftlookupandpush(18000,t3_18,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),retrieveres(2768),gchuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(230);
	queueremoval(2768);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x8090
	leftlookupandpush(18176,t3_0,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2769),retrieveres(2770),gahcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x15958
	leftlookupandpush(18187,t3_24,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2769),retrieveres(2770),gahcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x9864
	leftlookupandpush(18279,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2782),retrieveres(2783),guchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(2782);
	queueremoval(2783);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x22180
	leftlookupandpush(18184,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(177);
	queueremoval(178);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22113
	leftlookupandpush(13958,t3_24,transarray[31],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1828),retrieveres(1829)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6182
	leftlookupandpush(18284,t3_5,transarray[109],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2214),retrieveres(2215),gahcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22150
	leftlookupandpush(13968,t3_0,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6181
	leftlookupandpush(18286,t3_2,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x22169
	leftlookupandpush(18287,t3_18,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6121
	leftlookupandpush(14866,t3_2,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x22112
	leftlookupandpush(13957,t3_18,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4031
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9579),retrieveres(10761)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6083
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9579),retrieveres(10761)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(9579);
	queueremoval(10761);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x27983
	leftlookupandpush(17941,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11227),retrieveres(9852)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x40417
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11227),retrieveres(9852)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(11227);
	queueremoval(9852);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x3914
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10065),retrieveres(11103)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22026
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10065),retrieveres(11103)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(10065);
	queueremoval(11103);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x27984
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11228),retrieveres(10108)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x40418
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11228),retrieveres(10108)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(11228);
	queueremoval(10108);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x27977
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11394),retrieveres(10295)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x31583
	leftlookupandpush(16025,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11394),retrieveres(10295)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	queueremoval(11394);
	queueremoval(10295);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x28028
	leftlookupandpush(17949,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10299),retrieveres(11562)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(10299);
	queueremoval(11562);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x6039
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(13266),retrieveres(13267)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7976
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(13266),retrieveres(13267)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15853
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(13266),retrieveres(13267)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(13266);
	queueremoval(13267);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x9863
	leftlookupandpush(17753,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13895),retrieveres(13896),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(13895);
	queueremoval(13896);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x22100
	leftlookupandpush(18248,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccu,retrieveres(13902),retrieveres(13903)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(13902);
	queueremoval(13903);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x22103
	leftlookupandpush(18249,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccp,retrieveres(13905),retrieveres(13906)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(13905);
	queueremoval(13906);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x9903
	leftlookupandpush(17756,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13970),retrieveres(13971),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(13970);
	queueremoval(13971);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x22136
	leftlookupandpush(18250,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(13977),retrieveres(13978)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(13977);
	queueremoval(13978);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15907
	leftlookupandpush(18313,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14204),retrieveres(14205),gauccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(14204);
	queueremoval(14205);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x15941
	leftlookupandpush(18316,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14252),retrieveres(14253),gauhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(14252);
	queueremoval(14253);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3961
	leftlookupandpush(18026,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2282),retrieveres(1467)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6054
	leftlookupandpush(18238,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2282),retrieveres(1467)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22041
	leftlookupandpush(17913,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2282),retrieveres(1467)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(2282);
	queueremoval(1467);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3964
	leftlookupandpush(18028,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2284),retrieveres(2285)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6057
	leftlookupandpush(18239,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2284),retrieveres(2285)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x22046
	leftlookupandpush(17915,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2284),retrieveres(2285)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(2284);
	queueremoval(2285);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22135
	leftlookupandpush(17695,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuc,retrieveres(2665),retrieveres(2747)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(2665);
	queueremoval(2747);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4044
	leftlookupandpush(18034,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2307),retrieveres(2308)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6094
	leftlookupandpush(18247,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2307),retrieveres(2308)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22081
	leftlookupandpush(17917,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2307),retrieveres(2308)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(2307);
	queueremoval(2308);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x6155
	leftlookupandpush(18326,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2478),retrieveres(2479),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8053
	leftlookupandpush(18170,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2478),retrieveres(2479),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2478);
	queueremoval(2479);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x22099
	leftlookupandpush(17692,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuc,retrieveres(2600),retrieveres(2734)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(2600);
	queueremoval(2734);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6101
	leftlookupandpush(17694,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2366);
	queueremoval(2367);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6098
	leftlookupandpush(18332,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2471),retrieveres(2472),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8015
	leftlookupandpush(18172,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2471),retrieveres(2472),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2471);
	queueremoval(2472);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x22102
	leftlookupandpush(18333,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpc,retrieveres(2603),retrieveres(2607)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(2603);
	queueremoval(2607);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x28022
	leftlookupandpush(16824,t3_0,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4318),retrieveres(4319)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x31606
	leftlookupandpush(16005,t3_18,transarray[23],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4318),retrieveres(4319)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x40444
	leftlookupandpush(16497,t3_24,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4318),retrieveres(4319)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(4318);
	queueremoval(4319);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x28145
	leftlookupandpush(18015,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5267),retrieveres(5268),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x28023
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4044),retrieveres(4045)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x31607
	leftlookupandpush(17306,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4044),retrieveres(4045)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x40445
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4044),retrieveres(4045)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(4044);
	queueremoval(4045);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x28132
	leftlookupandpush(17994,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5316),retrieveres(5317),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x31667
	leftlookupandpush(15883,t3_18,transarray[22],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5316),retrieveres(5317),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(5316);
	queueremoval(5317);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x3960
	leftlookupandpush(18025,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11104),retrieveres(8841)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6053
	leftlookupandpush(18205,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11104),retrieveres(8841)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22040
	leftlookupandpush(17900,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11104),retrieveres(8841)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11104);
	queueremoval(8841);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3963
	leftlookupandpush(18027,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11105),retrieveres(8842)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6056
	leftlookupandpush(18209,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11105),retrieveres(8842)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22045
	leftlookupandpush(17901,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11105),retrieveres(8842)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11105);
	queueremoval(8842);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3966
	leftlookupandpush(18029,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11106),retrieveres(8843)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6059
	leftlookupandpush(18213,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11106),retrieveres(8843)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7992
	leftlookupandpush(18214,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11106),retrieveres(8843)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22053
	leftlookupandpush(17902,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11106),retrieveres(8843)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11106);
	queueremoval(8843);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4043
	leftlookupandpush(18030,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11112),retrieveres(8850)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6093
	leftlookupandpush(18216,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11112),retrieveres(8850)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22080
	leftlookupandpush(17904,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11112),retrieveres(8850)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11112);
	queueremoval(8850);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4168
	leftlookupandpush(18031,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11124),retrieveres(8857)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6152
	leftlookupandpush(18220,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11124),retrieveres(8857)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8048
	leftlookupandpush(18221,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11124),retrieveres(8857)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22124
	leftlookupandpush(17905,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11124),retrieveres(8857)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(11124);
	queueremoval(8857);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x27995
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(15476),retrieveres(15477)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(15476);
	queueremoval(15477);
	pushres(initializeanything((size_t []) {s,s,s,u,s,c},6),NULL,(size_t []) {s,s,s,u,s,c},NULL,6,1.0,0);
	//x27996
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucu,retrieveres(15478),retrieveres(15479)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(15478);
	queueremoval(15479);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x28075
	leftlookupandpush(17311,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15656),retrieveres(15657),gcuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(15656);
	queueremoval(15657);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x28082
	leftlookupandpush(18365,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15672),retrieveres(15673),gacuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(15672);
	queueremoval(15673);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x31643
	leftlookupandpush(18011,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauccu,retrieveres(15973),retrieveres(15974)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x40502
	leftlookupandpush(18007,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15973),retrieveres(15974),gauccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(15973);
	queueremoval(15974);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x31644
	leftlookupandpush(18368,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuc,retrieveres(15975),retrieveres(15976)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[3],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x40501
	leftlookupandpush(18367,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15975),retrieveres(15976),gcuuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(15975);
	queueremoval(15976);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x6140
	leftlookupandpush(13756,t3_28,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(137)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(137);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4146
	leftlookupandpush(16300,t3_29,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(130)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(130);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4149
	leftlookupandpush(16303,t3_28,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(135)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(135);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x9850
	leftlookupandpush(14104,t3_26,transarray[114],NULL,2,0);
	pushrhs(retrieveres(232),0,1,0);
	queueremoval(232);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3995
	leftlookupandpush(16732,t3_13,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2291),0,1,0);
	queueremoval(2291);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4016
	leftlookupandpush(16734,t3_12,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2294),0,1,0);
	queueremoval(2294);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4021
	leftlookupandpush(16737,t3_11,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2298),0,1,0);
	queueremoval(2298);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4032
	leftlookupandpush(16292,t3_23,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2300),0,1,0);
	queueremoval(2300);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4034
	leftlookupandpush(16294,t3_22,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2302),0,1,0);
	queueremoval(2302);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4036
	leftlookupandpush(18378,t3_23,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2303),0,1,0);
	queueremoval(2303);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4038
	leftlookupandpush(18379,t3_22,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2305),0,1,0);
	queueremoval(2305);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4078
	leftlookupandpush(16743,t3_4,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2314),0,1,0);
	queueremoval(2314);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4111
	leftlookupandpush(16745,t3_3,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2319),0,1,0);
	queueremoval(2319);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6089
	pushlhs(arraytranspose(t3_22,transarray[112],NULL),2,1,0);
	pushrhs(retrieveres(2407),0,1,0);
	queueremoval(2407);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-0.5,0);
	//x6078
	leftlookupandpush(14854,t3_16,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2507),0,1,0);
	queueremoval(2507);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6080
	leftlookupandpush(14857,t3_14,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2508),0,1,0);
	queueremoval(2508);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8068
	leftlookupandpush(15783,t3_7,transarray[118],NULL,2,0);
	pushrhs(retrieveres(2680),0,1,0);
	queueremoval(2680);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x8006
	leftlookupandpush(18384,t3_22,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2729),0,1,0);
	queueremoval(2729);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9827
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2831)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2831);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x22156
	leftlookupandpush(14350,t3_29,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2882)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2882);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22159
	leftlookupandpush(14353,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2886)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2886);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11915
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3164)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3164);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11917
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3167)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3167);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11919
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3168)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3168);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11916
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3214),1,1,0);
	queueremoval(3214);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11918
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3217),1,1,0);
	queueremoval(3217);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11920
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3218),1,1,0);
	queueremoval(3218);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x17836
	leftlookupandpush(14868,t3_5,transarray[114],NULL,2,0);
	pushrhs(retrieveres(3237),0,1,0);
	queueremoval(3237);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11942
	leftlookupandpush(17791,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(3291)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3291);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x11943
	leftlookupandpush(17790,t3_5,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3292)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3292);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x13772
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3306)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3306);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13774
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3309)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3309);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13776
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3310)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3310);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13773
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3389),1,1,0);
	queueremoval(3389);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13775
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3392),1,1,0);
	queueremoval(3392);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13777
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3393),1,1,0);
	queueremoval(3393);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13870
	leftlookupandpush(17976,t3_25,transarray[20],NULL,3,0);
	pushrhs(retrieveres(3487),1,0,0);
	queueremoval(3487);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13887
	leftlookupandpush(18024,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(3489),1,0,0);
	queueremoval(3489);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13889
	leftlookupandpush(18408,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(3490),1,0,0);
	queueremoval(3490);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13919
	leftlookupandpush(18390,t3_29,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3507)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3507);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13922
	leftlookupandpush(18391,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3508)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3508);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13926
	leftlookupandpush(14357,t3_25,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3509)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3509);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13929
	leftlookupandpush(14360,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3510)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3510);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13931
	leftlookupandpush(18413,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3511)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3511);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x17849
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3697)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3697);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17850
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3729),1,1,0);
	queueremoval(3729);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x22141
	leftlookupandpush(13569,t3_4,transarray[94],NULL,2,0);
	pushrhs(retrieveres(3974),0,1,0);
	queueremoval(3974);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-0.5,0);
	//x22145
	leftlookupandpush(13570,t3_3,transarray[94],NULL,2,0);
	pushrhs(retrieveres(3988),0,1,0);
	queueremoval(3988);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x28005
	pushlhs(t3_4,3,0,0);
	pushrhs(retrieveres(3992),1,1,0);
	queueremoval(3992);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,-0.5,0);
	//x28011
	pushlhs(t3_3,3,0,0);
	pushrhs(retrieveres(4006),1,1,0);
	queueremoval(4006);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,-1.0,0);
	//x28004
	leftlookupandpush(16819,t3_8,transarray[23],NULL,3,0);
	pushrhs(retrieveres(5529),1,1,0);
	queueremoval(5529);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x28009
	leftlookupandpush(16820,t3_6,transarray[23],NULL,3,0);
	pushrhs(retrieveres(5530),1,1,0);
	queueremoval(5530);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x28010
	leftlookupandpush(16821,t3_7,transarray[23],NULL,3,0);
	pushrhs(retrieveres(5531),1,1,0);
	queueremoval(5531);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x31587
	leftlookupandpush(16937,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(5594),3,1,0);
	queueremoval(5594);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x40423
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6275)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6275);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40424
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(6451),3,1,0);
	queueremoval(6451);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40531
	leftlookupandpush(16460,t3_1,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6847),1,1,0);
	queueremoval(6847);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45977
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7281)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(7281);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x45979
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7285)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(7285);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x45981
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7287)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(7287);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x45978
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7336)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(7336);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x45980
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(7340),3,1,0);
	queueremoval(7340);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x45982
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(7342),3,1,0);
	queueremoval(7342);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x22167
	leftlookupandpush(18412,t3_25,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(236);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9856
	leftlookupandpush(13747,t3_30,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(242)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(242);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4152
	leftlookupandpush(18372,t3_29,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1998)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(1998);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4155
	leftlookupandpush(18373,t3_28,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2005)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2005);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x3996
	leftlookupandpush(16733,t3_17,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2292),0,1,0);
	queueremoval(2292);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4015
	leftlookupandpush(16736,t3_16,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2293),0,1,0);
	queueremoval(2293);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4017
	leftlookupandpush(16735,t3_15,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2295),0,1,0);
	queueremoval(2295);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4018
	leftlookupandpush(18439,t3_16,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2296),0,1,0);
	queueremoval(2296);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4022
	leftlookupandpush(16738,t3_14,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2299),0,1,0);
	queueremoval(2299);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4037
	leftlookupandpush(16293,t3_31,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2304)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2304);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4039
	leftlookupandpush(16295,t3_30,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2306)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2306);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4079
	leftlookupandpush(16744,t3_8,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2315),0,1,0);
	queueremoval(2315);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4112
	leftlookupandpush(16746,t3_6,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2320),0,1,0);
	queueremoval(2320);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4113
	leftlookupandpush(16747,t3_7,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2321),0,1,0);
	queueremoval(2321);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4150
	leftlookupandpush(16298,t3_21,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2327),0,1,0);
	queueremoval(2327);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4153
	leftlookupandpush(16301,t3_20,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2329),0,1,0);
	queueremoval(2329);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4161
	leftlookupandpush(16304,t3_19,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2334),0,1,0);
	queueremoval(2334);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6141
	pushlhs(arraytranspose(t3_20,transarray[112],NULL),2,1,0);
	pushrhs(retrieveres(2448),0,1,0);
	queueremoval(2448);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x6120
	leftlookupandpush(14865,t3_7,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2511),0,1,0);
	queueremoval(2511);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6124
	leftlookupandpush(18398,t3_5,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2512),0,1,0);
	queueremoval(2512);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6126
	leftlookupandpush(18453,t3_5,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2513),0,1,0);
	queueremoval(2513);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x22144
	leftlookupandpush(13965,t3_7,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2678),0,1,0);
	queueremoval(2678);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x17835
	leftlookupandpush(14867,t3_5,transarray[31],NULL,2,0);
	pushrhs(retrieveres(3111),0,1,0);
	queueremoval(3111);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17832
	leftlookupandpush(18297,t3_2,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(3112)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3112);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11944
	leftlookupandpush(18281,t3_5,transarray[94],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(3116)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3116);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x13912
	leftlookupandpush(14349,t3_27,transarray[109],NULL,2,0);
	pushrhs(retrieveres(3471),0,1,0);
	queueremoval(3471);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13915
	leftlookupandpush(14352,t3_26,transarray[109],NULL,2,0);
	pushrhs(retrieveres(3474),0,1,0);
	queueremoval(3474);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13927
	leftlookupandpush(14358,t3_25,transarray[109],NULL,2,0);
	pushrhs(retrieveres(3478),0,1,0);
	queueremoval(3478);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13925
	leftlookupandpush(14356,t3_19,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3479)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3479);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13930
	leftlookupandpush(14361,t3_24,transarray[109],NULL,2,0);
	pushrhs(retrieveres(3480),0,1,0);
	queueremoval(3480);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13932
	leftlookupandpush(18463,t3_24,transarray[109],NULL,2,0);
	pushrhs(retrieveres(3481),0,1,0);
	queueremoval(3481);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13937
	leftlookupandpush(18434,t3_25,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3512)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3512);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x17831
	leftlookupandpush(18456,t3_5,transarray[31],NULL,2,0);
	pushrhs(retrieveres(3672),0,1,0);
	queueremoval(3672);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17827
	leftlookupandpush(18457,t3_2,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(3673)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3673);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x28045
	leftlookupandpush(17656,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5536)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5536);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x28047
	leftlookupandpush(17658,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5537)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5537);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x22143
	leftlookupandpush(13964,t3_6,transarray[117],NULL,2,0);
	pushrhs(retrieveres(154),0,1,0);
	queueremoval(154);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13898
	leftlookupandpush(14646,t3_25,transarray[117],NULL,2,0);
	pushrhs(retrieveres(167),0,1,0);
	queueremoval(167);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13910
	leftlookupandpush(14648,t3_24,transarray[117],NULL,2,0);
	pushrhs(retrieveres(168),0,1,0);
	queueremoval(168);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22170
	leftlookupandpush(18414,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(237);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22172
	leftlookupandpush(18473,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(238)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(238);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13940
	leftlookupandpush(18474,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(285)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(285);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15951
	leftlookupandpush(15495,t3_20,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(289)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(289);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x13908
	leftlookupandpush(18472,t3_24,transarray[117],NULL,2,0);
	pushrhs(retrieveres(25),0,1,0);
	queueremoval(25);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13902
	leftlookupandpush(14647,t3_24,transarray[94],NULL,2,0);
	pushrhs(retrieveres(1848),0,1,0);
	queueremoval(1848);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x13904
	leftlookupandpush(18478,t3_24,transarray[94],NULL,2,0);
	pushrhs(retrieveres(1849),0,1,0);
	queueremoval(1849);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4162
	leftlookupandpush(16305,t3_25,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2076)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2076);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4110
	leftlookupandpush(18447,t3_7,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2318),0,1,0);
	queueremoval(2318);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4144
	leftlookupandpush(18448,t3_21,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2325),0,1,0);
	queueremoval(2325);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4147
	leftlookupandpush(18449,t3_20,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2326),0,1,0);
	queueremoval(2326);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4151
	leftlookupandpush(16299,t3_27,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2328)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2328);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4154
	leftlookupandpush(16302,t3_26,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2330)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2330);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4157
	leftlookupandpush(18450,t3_19,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2331),0,1,0);
	queueremoval(2331);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8038
	leftlookupandpush(18451,t3_20,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2739),0,1,0);
	queueremoval(2739);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x13911
	leftlookupandpush(14348,t3_21,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3472)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3472);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13942
	leftlookupandpush(18475,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3513)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3513);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x28037
	leftlookupandpush(16456,t3_29,transarray[22],NULL,3,0);
	pushrhs(retrieveres(3997),1,1,0);
	queueremoval(3997);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x28044
	leftlookupandpush(17662,t3_21,transarray[17],NULL,3,0);
	pushrhs(retrieveres(3998),1,1,0);
	queueremoval(3998);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x28046
	leftlookupandpush(17664,t3_20,transarray[17],NULL,3,0);
	pushrhs(retrieveres(4014),1,1,0);
	queueremoval(4014);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x28085
	leftlookupandpush(17660,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4385)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(4385);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x31677
	leftlookupandpush(17739,t3_1,transarray[20],NULL,3,0);
	pushrhs(retrieveres(5866),1,1,0);
	queueremoval(5866);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),permarray[14],(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x40551
	leftlookupandpush(18494,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5901)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5901);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x17883
	leftlookupandpush(14741,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(117)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(117);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4014
	leftlookupandpush(18440,t3_15,transarray[111],NULL,2,0);
	pushrhs(retrieveres(179),0,1,0);
	queueremoval(179);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13914
	leftlookupandpush(14351,t3_20,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(281)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(281);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x17925
	leftlookupandpush(17993,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(59);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4109
	leftlookupandpush(18446,t3_6,transarray[111],NULL,2,0);
	pushrhs(retrieveres(122),0,1,0);
	queueremoval(122);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x6088
	leftlookupandpush(18435,t3_30,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1734)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(1734);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x13896
	leftlookupandpush(14645,t3_25,transarray[94],NULL,2,0);
	pushrhs(retrieveres(1847),0,1,0);
	queueremoval(1847);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x22140
	leftlookupandpush(13963,t3_8,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2122),0,1,0);
	queueremoval(2122);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3994
	leftlookupandpush(18438,t3_17,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2290),0,1,0);
	queueremoval(2290);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4020
	leftlookupandpush(18442,t3_14,transarray[111],NULL,2,0);
	pushrhs(retrieveres(2297),0,1,0);
	queueremoval(2297);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4033
	leftlookupandpush(18443,t3_31,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2301)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2301);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x28077
	leftlookupandpush(16458,t3_25,transarray[22],NULL,3,0);
	pushrhs(retrieveres(4000),1,1,0);
	queueremoval(4000);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x28084
	leftlookupandpush(17666,t3_19,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4002),1,1,0);
	queueremoval(4002);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x28038
	leftlookupandpush(16457,t3_28,transarray[22],NULL,3,0);
	pushrhs(retrieveres(4012),1,1,0);
	queueremoval(4012);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x45900
	leftlookupandpush(18121,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4351)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(4351);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x45947
	leftlookupandpush(18123,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5009)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5009);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x40541
	leftlookupandpush(18407,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5323)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5323);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40545
	leftlookupandpush(18409,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5325)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5325);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x4158
	leftlookupandpush(18480,t3_25,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(146)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(146);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x9889
	leftlookupandpush(13755,t3_26,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(212);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4077
	leftlookupandpush(18445,t3_8,transarray[111],NULL,2,0);
	pushrhs(retrieveres(1877),0,1,0);
	queueremoval(1877);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4035
	leftlookupandpush(18444,t3_30,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2015)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2015);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x45945
	leftlookupandpush(18511,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4499)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(4499);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x40543
	leftlookupandpush(18513,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5324)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5324);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x6139
	leftlookupandpush(18515,t3_26,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(91);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4145
	leftlookupandpush(18484,t3_27,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(180);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4148
	leftlookupandpush(18485,t3_26,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(150)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(150);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x13874
	leftlookupandpush(18512,t3_25,transarray[20],NULL,3,0);
	pushrhs(retrieveres(2183),1,0,0);
	queueremoval(2183);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13891
	leftlookupandpush(18519,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(2192),1,0,0);
	queueremoval(2192);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x45897
	leftlookupandpush(18510,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(10695),1,1,0);
	queueremoval(10695);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45932
	leftlookupandpush(18518,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(10696),1,1,0);
	queueremoval(10696);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45934
	leftlookupandpush(18526,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(10697),1,1,0);
	queueremoval(10697);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45940
	leftlookupandpush(18527,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(10698),1,1,0);
	queueremoval(10698);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45895
	leftlookupandpush(18525,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(10744),1,1,0);
	queueremoval(10744);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45938
	leftlookupandpush(18528,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(10745),1,1,0);
	queueremoval(10745);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x20190
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11304),1,1,0);
	queueremoval(11304);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20194
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11305),1,1,0);
	queueremoval(11305);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20196
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11306),1,1,0);
	queueremoval(11306);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20191
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11307)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11307);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20134
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11311)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11311);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20136
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11312)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11312);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x45955
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11320),3,1,0);
	queueremoval(11320);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x45957
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11321),3,1,0);
	queueremoval(11321);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x45959
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11322),3,1,0);
	queueremoval(11322);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x45956
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11324)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11324);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x45958
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11325)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11325);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x45960
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11326)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11326);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x45948
	leftlookupandpush(18530,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11333),1,1,0);
	queueremoval(11333);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x45950
	leftlookupandpush(18543,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11334),1,1,0);
	queueremoval(11334);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x45949
	leftlookupandpush(18544,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11353),1,1,0);
	queueremoval(11353);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x45951
	leftlookupandpush(18545,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11354),1,1,0);
	queueremoval(11354);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x20203
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11465),1,1,0);
	queueremoval(11465);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20140
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11466),1,1,0);
	queueremoval(11466);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20178
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(11467),1,1,0);
	queueremoval(11467);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20180
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(11468),1,1,0);
	queueremoval(11468);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20179
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11471)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11471);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20133
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11476),1,1,0);
	queueremoval(11476);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20135
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11477),1,1,0);
	queueremoval(11477);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x45898
	leftlookupandpush(18529,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11479),1,1,0);
	queueremoval(11479);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45941
	leftlookupandpush(18546,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11481),1,1,0);
	queueremoval(11481);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x17909
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11498),1,1,0);
	queueremoval(11498);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17911
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11500),1,1,0);
	queueremoval(11500);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x45896
	leftlookupandpush(18554,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11515),1,1,0);
	queueremoval(11515);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45892
	leftlookupandpush(18558,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11518),1,1,0);
	queueremoval(11518);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45935
	leftlookupandpush(18555,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11524),1,1,0);
	queueremoval(11524);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45933
	leftlookupandpush(18560,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11531),1,1,0);
	queueremoval(11531);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45939
	leftlookupandpush(18561,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(11533),1,1,0);
	queueremoval(11533);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x20185
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(11600),1,1,0);
	queueremoval(11600);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20184
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11601)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11601);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20139
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11602)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11602);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x11975
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11632),1,1,0);
	queueremoval(11632);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11977
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11634),1,1,0);
	queueremoval(11634);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x45966
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11664)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11664);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45964
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11668)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11668);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x11960
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11727),1,1,0);
	queueremoval(11727);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x45969
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11738)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11738);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45973
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11740)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11740);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45962
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11744)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11744);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45971
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11753)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(11753);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x17898
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11821),1,1,0);
	queueremoval(11821);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x11908
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11835)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11835);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11958
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11838),1,1,0);
	queueremoval(11838);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11964
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11841),1,1,0);
	queueremoval(11841);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11966
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11844),1,1,0);
	queueremoval(11844);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11959
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11847)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11847);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11909
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11894),1,1,0);
	queueremoval(11894);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11950
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(11897),1,1,0);
	queueremoval(11897);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x45970
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11906),3,1,0);
	queueremoval(11906);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45974
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11908),3,1,0);
	queueremoval(11908);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x11907
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11913),1,1,0);
	queueremoval(11913);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11948
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(11916),1,1,0);
	queueremoval(11916);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11949
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11919)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(11919);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x45972
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11926),3,1,0);
	queueremoval(11926);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45965
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11928),3,1,0);
	queueremoval(11928);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45963
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11930),3,1,0);
	queueremoval(11930);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x17894
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11942),1,1,0);
	queueremoval(11942);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17896
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(11945),1,1,0);
	queueremoval(11945);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x45961
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(11951),3,1,0);
	queueremoval(11951);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x394
	pushlhs(t2_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(12138)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(12138);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x407
	pushlhs(t2_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(12204)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(12204);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x412
	pushlhs(t2_1,0,0,0);
	pushrhs(retrieveres(12215),0,1,0);
	queueremoval(12215);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x833
	leftlookupandpush(16646,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12294)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12294);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x834
	leftlookupandpush(16647,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12295),0,1,0);
	queueremoval(12295);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x835
	leftlookupandpush(16648,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12296)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12296);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x836
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(12297),0,1,0);
	queueremoval(12297);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x837
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(12298),0,1,0);
	queueremoval(12298);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x838
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(12299),0,1,0);
	queueremoval(12299);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x854
	leftlookupandpush(16653,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12306)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12306);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x855
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(12307),0,1,0);
	queueremoval(12307);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x856
	leftlookupandpush(16655,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12308),0,1,0);
	queueremoval(12308);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x857
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(12309),0,1,0);
	queueremoval(12309);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x858
	leftlookupandpush(16657,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12310)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12310);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x859
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(12311),0,1,0);
	queueremoval(12311);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x860
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(12312),0,1,0);
	queueremoval(12312);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x861
	leftlookupandpush(14953,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12313)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12313);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x862
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(12314),0,1,0);
	queueremoval(12314);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x863
	leftlookupandpush(16659,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12315)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12315);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x864
	leftlookupandpush(16660,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12316),0,1,0);
	queueremoval(12316);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x880
	leftlookupandpush(14955,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12324)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12324);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x881
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(12325),0,1,0);
	queueremoval(12325);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x882
	leftlookupandpush(14957,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12326),0,1,0);
	queueremoval(12326);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x883
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(12327),0,1,0);
	queueremoval(12327);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x884
	leftlookupandpush(14958,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12328)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12328);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x885
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(12329),0,1,0);
	queueremoval(12329);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x886
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(12330),0,1,0);
	queueremoval(12330);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x887
	leftlookupandpush(14962,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12331)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12331);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x888
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(12332),0,1,0);
	queueremoval(12332);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x889
	leftlookupandpush(14964,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12333)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12333);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x890
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(12334),0,1,0);
	queueremoval(12334);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x891
	leftlookupandpush(14966,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12335),0,1,0);
	queueremoval(12335);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x894
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(12336),0,1,0);
	queueremoval(12336);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x895
	leftlookupandpush(14967,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12337)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12337);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x906
	leftlookupandpush(14970,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12343)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12343);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1309
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(12374),0,1,0);
	queueremoval(12374);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1310
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(12375),0,1,0);
	queueremoval(12375);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1313
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(12376),0,1,0);
	queueremoval(12376);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1314
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(12377),0,1,0);
	queueremoval(12377);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1315
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(12378),0,1,0);
	queueremoval(12378);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1316
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(12379),0,1,0);
	queueremoval(12379);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1317
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(12380),0,1,0);
	queueremoval(12380);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1319
	pushlhs(t2_47,0,0,0);
	pushrhs(retrieveres(12381),0,1,0);
	queueremoval(12381);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1320
	pushlhs(t2_51,0,0,0);
	pushrhs(retrieveres(12382),0,1,0);
	queueremoval(12382);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1321
	pushlhs(t2hat_16,0,0,0);
	pushrhs(retrieveres(12383),0,1,0);
	queueremoval(12383);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1322
	pushlhs(t2_46,0,0,0);
	pushrhs(retrieveres(12384),0,1,0);
	queueremoval(12384);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1323
	pushlhs(t2_48,0,0,0);
	pushrhs(retrieveres(12385),0,1,0);
	queueremoval(12385);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1324
	pushlhs(t2hat_15,0,0,0);
	pushrhs(retrieveres(12386),0,1,0);
	queueremoval(12386);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1325
	pushlhs(t2_45,0,0,0);
	pushrhs(retrieveres(12387),0,1,0);
	queueremoval(12387);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1331
	pushlhs(t2_44,0,0,0);
	pushrhs(retrieveres(12397),0,1,0);
	queueremoval(12397);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1332
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(12398),0,1,0);
	queueremoval(12398);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1335
	leftlookupandpush(16545,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12399)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12399);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1336
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(12400),0,1,0);
	queueremoval(12400);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1337
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(12401),0,1,0);
	queueremoval(12401);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1341
	leftlookupandpush(15366,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12404)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12404);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1342
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(12405),0,1,0);
	queueremoval(12405);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1343
	pushlhs(t2hat_11,0,0,0);
	pushrhs(retrieveres(12406),0,1,0);
	queueremoval(12406);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1346
	leftlookupandpush(15369,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12407)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12407);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1348
	leftlookupandpush(18651,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12408)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12408);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1349
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(12409),0,1,0);
	queueremoval(12409);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1360
	leftlookupandpush(15372,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12459)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12459);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1361
	leftlookupandpush(15115,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(retrieveres(12460),0,1,0);
	queueremoval(12460);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1364
	leftlookupandpush(15373,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12467)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12467);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1365
	leftlookupandpush(15374,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12468)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12468);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1366
	leftlookupandpush(15118,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(retrieveres(12469),0,1,0);
	queueremoval(12469);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1370
	leftlookupandpush(15376,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12474)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12474);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1371
	leftlookupandpush(15377,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12475)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(12475);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1372
	leftlookupandpush(15123,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(retrieveres(12476),0,1,0);
	queueremoval(12476);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1822
	leftlookupandpush(18597,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12508)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12508);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1823
	leftlookupandpush(18598,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12509),0,1,0);
	queueremoval(12509);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1824
	leftlookupandpush(18599,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12510)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12510);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1825
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(12511),0,1,0);
	queueremoval(12511);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1826
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(12512),0,1,0);
	queueremoval(12512);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1827
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(12513),0,1,0);
	queueremoval(12513);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1843
	leftlookupandpush(18603,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12556)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12556);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1844
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(12557),0,1,0);
	queueremoval(12557);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1845
	leftlookupandpush(18605,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12558),0,1,0);
	queueremoval(12558);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1846
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(12559),0,1,0);
	queueremoval(12559);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1847
	leftlookupandpush(18607,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12560)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12560);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1848
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(12561),0,1,0);
	queueremoval(12561);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1849
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(12562),0,1,0);
	queueremoval(12562);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1850
	leftlookupandpush(18610,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12563)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12563);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1851
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(12564),0,1,0);
	queueremoval(12564);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1852
	leftlookupandpush(18612,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12565)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12565);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1853
	leftlookupandpush(18613,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12566),0,1,0);
	queueremoval(12566);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1873
	leftlookupandpush(18614,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12582)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12582);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1874
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(12583),0,1,0);
	queueremoval(12583);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1875
	leftlookupandpush(18616,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12584),0,1,0);
	queueremoval(12584);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1876
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(12585),0,1,0);
	queueremoval(12585);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1877
	leftlookupandpush(18618,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12586)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12586);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1878
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(12587),0,1,0);
	queueremoval(12587);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1879
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(12588),0,1,0);
	queueremoval(12588);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1880
	leftlookupandpush(18621,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12589)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12589);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1881
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(12590),0,1,0);
	queueremoval(12590);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1882
	leftlookupandpush(18623,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12591)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12591);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1883
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(12592),0,1,0);
	queueremoval(12592);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1884
	leftlookupandpush(18625,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(12593),0,1,0);
	queueremoval(12593);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1885
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(12594),0,1,0);
	queueremoval(12594);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1886
	leftlookupandpush(18627,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12595)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12595);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1887
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(12596),0,1,0);
	queueremoval(12596);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1888
	leftlookupandpush(18692,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12597)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12597);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1897
	leftlookupandpush(18628,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12606)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(12606);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x3977
	leftlookupandpush(15724,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12857),1,0,0);
	queueremoval(12857);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3978
	leftlookupandpush(18696,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12858),1,0,0);
	queueremoval(12858);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3979
	leftlookupandpush(18697,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12859),1,0,0);
	queueremoval(12859);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3980
	leftlookupandpush(18698,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12860),1,0,0);
	queueremoval(12860);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3981
	leftlookupandpush(18699,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12861),1,0,0);
	queueremoval(12861);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3982
	leftlookupandpush(18700,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12862),1,0,0);
	queueremoval(12862);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3983
	leftlookupandpush(18701,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12863),1,0,0);
	queueremoval(12863);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3984
	leftlookupandpush(18702,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12864),1,0,0);
	queueremoval(12864);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3985
	leftlookupandpush(18703,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12865),1,0,0);
	queueremoval(12865);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3986
	leftlookupandpush(18704,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12866),1,0,0);
	queueremoval(12866);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3987
	leftlookupandpush(18705,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12867),1,0,0);
	queueremoval(12867);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3988
	leftlookupandpush(18706,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12868),1,0,0);
	queueremoval(12868);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3989
	leftlookupandpush(18707,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12869),1,0,0);
	queueremoval(12869);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3990
	leftlookupandpush(18708,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12870),1,0,0);
	queueremoval(12870);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3991
	leftlookupandpush(18709,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12871),1,0,0);
	queueremoval(12871);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3992
	leftlookupandpush(18710,t3_10,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12872),1,0,0);
	queueremoval(12872);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3993
	leftlookupandpush(18375,t3_13,transarray[31],NULL,2,0);
	pushrhs(retrieveres(12873),0,1,0);
	queueremoval(12873);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3997
	leftlookupandpush(15726,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12874),1,0,0);
	queueremoval(12874);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3998
	leftlookupandpush(18713,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12875),1,0,0);
	queueremoval(12875);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3999
	leftlookupandpush(18714,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12876),1,0,0);
	queueremoval(12876);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4000
	leftlookupandpush(18715,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12877),1,0,0);
	queueremoval(12877);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4001
	leftlookupandpush(18716,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12878),1,0,0);
	queueremoval(12878);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4002
	leftlookupandpush(18717,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12879),1,0,0);
	queueremoval(12879);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4003
	leftlookupandpush(18718,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12880),1,0,0);
	queueremoval(12880);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4004
	leftlookupandpush(18719,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12881),1,0,0);
	queueremoval(12881);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4005
	leftlookupandpush(18720,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12882),1,0,0);
	queueremoval(12882);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4006
	leftlookupandpush(18721,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12883),1,0,0);
	queueremoval(12883);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4007
	leftlookupandpush(18722,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12884),1,0,0);
	queueremoval(12884);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4008
	leftlookupandpush(18723,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12885),1,0,0);
	queueremoval(12885);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4009
	leftlookupandpush(18724,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12886),1,0,0);
	queueremoval(12886);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4010
	leftlookupandpush(18725,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12887),1,0,0);
	queueremoval(12887);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4011
	leftlookupandpush(18726,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12888),1,0,0);
	queueremoval(12888);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4012
	leftlookupandpush(18727,t3_9,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12889),1,0,0);
	queueremoval(12889);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4013
	leftlookupandpush(18376,t3_12,transarray[31],NULL,2,0);
	pushrhs(retrieveres(12890),0,1,0);
	queueremoval(12890);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4019
	leftlookupandpush(18377,t3_11,transarray[31],NULL,2,0);
	pushrhs(retrieveres(12891),0,1,0);
	queueremoval(12891);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4060
	leftlookupandpush(15729,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12924),1,0,0);
	queueremoval(12924);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4061
	leftlookupandpush(18731,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12925),1,0,0);
	queueremoval(12925);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4062
	leftlookupandpush(18732,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12926),1,0,0);
	queueremoval(12926);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4063
	leftlookupandpush(18733,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12927),1,0,0);
	queueremoval(12927);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4064
	leftlookupandpush(18734,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12928),1,0,0);
	queueremoval(12928);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4065
	leftlookupandpush(18735,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12929),1,0,0);
	queueremoval(12929);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4066
	leftlookupandpush(18736,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12930),1,0,0);
	queueremoval(12930);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4067
	leftlookupandpush(18737,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12931),1,0,0);
	queueremoval(12931);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4068
	leftlookupandpush(18738,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12932),1,0,0);
	queueremoval(12932);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4069
	leftlookupandpush(18739,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12933),1,0,0);
	queueremoval(12933);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4070
	leftlookupandpush(18740,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12934),1,0,0);
	queueremoval(12934);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4071
	leftlookupandpush(18741,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12935),1,0,0);
	queueremoval(12935);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4072
	leftlookupandpush(18742,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12936),1,0,0);
	queueremoval(12936);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4073
	leftlookupandpush(18743,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12937),1,0,0);
	queueremoval(12937);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4074
	leftlookupandpush(18744,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12938),1,0,0);
	queueremoval(12938);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4075
	leftlookupandpush(18745,t3_1,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12939),1,0,0);
	queueremoval(12939);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4076
	leftlookupandpush(18382,t3_4,transarray[31],NULL,2,0);
	pushrhs(retrieveres(12940),0,1,0);
	queueremoval(12940);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4092
	leftlookupandpush(15731,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12949),1,0,0);
	queueremoval(12949);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4093
	leftlookupandpush(18748,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12950),1,0,0);
	queueremoval(12950);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4094
	leftlookupandpush(18749,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12951),1,0,0);
	queueremoval(12951);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4095
	leftlookupandpush(18750,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12952),1,0,0);
	queueremoval(12952);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4096
	leftlookupandpush(18751,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12953),1,0,0);
	queueremoval(12953);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4097
	leftlookupandpush(18752,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12954),1,0,0);
	queueremoval(12954);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4098
	leftlookupandpush(18753,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12955),1,0,0);
	queueremoval(12955);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4099
	leftlookupandpush(18754,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12956),1,0,0);
	queueremoval(12956);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4100
	leftlookupandpush(18755,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12957),1,0,0);
	queueremoval(12957);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4101
	leftlookupandpush(18756,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12958),1,0,0);
	queueremoval(12958);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4102
	leftlookupandpush(18757,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12959),1,0,0);
	queueremoval(12959);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4103
	leftlookupandpush(18758,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12960),1,0,0);
	queueremoval(12960);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4104
	leftlookupandpush(18759,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12961),1,0,0);
	queueremoval(12961);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4105
	leftlookupandpush(18760,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12962),1,0,0);
	queueremoval(12962);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4106
	leftlookupandpush(18761,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12963),1,0,0);
	queueremoval(12963);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4107
	leftlookupandpush(18762,t3_0,transarray[17],NULL,3,0);
	pushrhs(retrieveres(12964),1,0,0);
	queueremoval(12964);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4108
	leftlookupandpush(18383,t3_3,transarray[31],NULL,2,0);
	pushrhs(retrieveres(12965),0,1,0);
	queueremoval(12965);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6084
	leftlookupandpush(18662,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13343)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13343);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6085
	leftlookupandpush(18663,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13344),2,1,0);
	queueremoval(13344);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6086
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(13345),2,1,0);
	queueremoval(13345);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6087
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(13346),2,1,0);
	queueremoval(13346);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6133
	leftlookupandpush(18668,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13400)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13400);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6134
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(13401),2,1,0);
	queueremoval(13401);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6135
	leftlookupandpush(18670,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13402),2,1,0);
	queueremoval(13402);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6136
	leftlookupandpush(18672,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13403)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13403);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6137
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(13404),2,1,0);
	queueremoval(13404);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6138
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(13405),2,1,0);
	queueremoval(13405);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6143
	leftlookupandpush(18677,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13408)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13408);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6144
	leftlookupandpush(18678,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13409),2,1,0);
	queueremoval(13409);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7975
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(13494),1,1,0);
	queueremoval(13494);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7980
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(13495),1,1,0);
	queueremoval(13495);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8002
	leftlookupandpush(18765,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13539)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13539);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8003
	leftlookupandpush(18766,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13540),2,1,0);
	queueremoval(13540);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8004
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(13541),2,1,0);
	queueremoval(13541);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8005
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(13542),2,1,0);
	queueremoval(13542);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8032
	leftlookupandpush(18769,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13631)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13631);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8033
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(13632),2,1,0);
	queueremoval(13632);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8034
	leftlookupandpush(18771,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13633),2,1,0);
	queueremoval(13633);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8035
	leftlookupandpush(18772,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13634)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13634);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8036
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(13635),2,1,0);
	queueremoval(13635);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8037
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(13636),2,1,0);
	queueremoval(13636);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8040
	leftlookupandpush(18775,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13638)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13638);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8041
	leftlookupandpush(18776,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13639),2,1,0);
	queueremoval(13639);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8076
	leftlookupandpush(15496,t3_28,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13729)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(13729);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x9815
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(13772)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(13772);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9819
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13793)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(13793);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9822
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13803)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(13803);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9823
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13804)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(13804);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9828
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13830)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(13830);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9852
	leftlookupandpush(18779,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13859)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13859);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9853
	leftlookupandpush(18780,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13860),2,1,0);
	queueremoval(13860);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9854
	leftlookupandpush(18664,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13861)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13861);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9855
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(13862),2,1,0);
	queueremoval(13862);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9883
	leftlookupandpush(18783,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13910)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13910);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9884
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(13911),2,1,0);
	queueremoval(13911);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9885
	leftlookupandpush(18785,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13912),2,1,0);
	queueremoval(13912);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9886
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(13913),2,1,0);
	queueremoval(13913);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9887
	leftlookupandpush(18786,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13914)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13914);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9888
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(13915),2,1,0);
	queueremoval(13915);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9890
	leftlookupandpush(18371,t3_28,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13916)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(13916);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9892
	leftlookupandpush(18789,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13917)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(13917);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9893
	leftlookupandpush(18790,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(13918),2,1,0);
	queueremoval(13918);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11843
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(13981),2,1,0);
	queueremoval(13981);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x11910
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14221)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14221);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11911
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14222)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(14222);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11912
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14223)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(14223);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11951
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14262)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14262);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11952
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14263)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(14263);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11953
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14264)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(14264);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11961
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14265)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14265);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11962
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14266)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(14266);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11963
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14267)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(14267);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11965
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14268)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14268);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11967
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14269)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14269);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11968
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14270)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(14270);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11969
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14271)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(14271);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11974
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14272)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14272);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11976
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14273)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14273);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11978
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14274)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(14274);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11979
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14275)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(14275);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13829
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(14393)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(14393);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x13879
	leftlookupandpush(18524,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(14496),1,0,0);
	queueremoval(14496);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13881
	leftlookupandpush(18829,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(14497),1,0,0);
	queueremoval(14497);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13883
	leftlookupandpush(18830,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(14498),1,0,0);
	queueremoval(14498);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13885
	leftlookupandpush(18831,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(14499),1,0,0);
	queueremoval(14499);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13913
	leftlookupandpush(18410,t3_29,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14500)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(14500);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13916
	leftlookupandpush(18411,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14501)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(14501);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15843
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14534)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(14534);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x15886
	leftlookupandpush(18797,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14626)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(14626);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15887
	leftlookupandpush(18798,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(14627),2,1,0);
	queueremoval(14627);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15888
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(14628),2,1,0);
	queueremoval(14628);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15889
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(14629),2,1,0);
	queueremoval(14629);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15913
	leftlookupandpush(18801,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14697)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(14697);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15914
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(14698),2,1,0);
	queueremoval(14698);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15915
	leftlookupandpush(18803,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(14699),2,1,0);
	queueremoval(14699);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15916
	leftlookupandpush(18805,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14700)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(14700);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15917
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(14701),2,1,0);
	queueremoval(14701);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15918
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(14702),2,1,0);
	queueremoval(14702);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15920
	leftlookupandpush(18808,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14708)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(14708);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15921
	leftlookupandpush(18809,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(14709),2,1,0);
	queueremoval(14709);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15952
	leftlookupandpush(18791,t3_28,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14730)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(14730);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x17738
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(14731)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(14731);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17772
	leftlookupandpush(18559,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14754),1,0,0);
	queueremoval(14754);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17773
	leftlookupandpush(18850,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14755),1,0,0);
	queueremoval(14755);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17774
	leftlookupandpush(18851,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14756),1,0,0);
	queueremoval(14756);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17777
	leftlookupandpush(18852,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14759),1,0,0);
	queueremoval(14759);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17778
	leftlookupandpush(18853,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14760),1,0,0);
	queueremoval(14760);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17818
	leftlookupandpush(18562,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14823),1,0,0);
	queueremoval(14823);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17819
	leftlookupandpush(18855,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14824),1,0,0);
	queueremoval(14824);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17820
	leftlookupandpush(18856,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14825),1,0,0);
	queueremoval(14825);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17821
	leftlookupandpush(18857,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14826),1,0,0);
	queueremoval(14826);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17822
	leftlookupandpush(18858,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14827),1,0,0);
	queueremoval(14827);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17823
	leftlookupandpush(18859,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14828),1,0,0);
	queueremoval(14828);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17824
	leftlookupandpush(18860,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(14829),1,0,0);
	queueremoval(14829);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17830
	leftlookupandpush(18454,t3_5,transarray[114],NULL,2,0);
	pushrhs(retrieveres(14831),0,1,0);
	queueremoval(14831);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17895
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14880)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14880);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17897
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14881)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14881);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17899
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14882)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14882);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17900
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14883)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(14883);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17901
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14884)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(14884);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17908
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14885)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14885);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17910
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14886)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(14886);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17912
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14887)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(14887);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17913
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14888)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(14888);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20076
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(14909)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(14909);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x20137
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15155)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15155);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20138
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15156)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(15156);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20141
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15157)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(15157);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20142
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15158)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15158);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20181
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15254)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15254);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20182
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15255)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15255);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20183
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15256)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(15256);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20186
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15257)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(15257);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20187
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15258)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15258);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20192
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15259)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15259);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20193
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15260)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(15260);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20195
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15261)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15261);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20197
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15262)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15262);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20198
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15263)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15263);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20199
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15264)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(15264);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20202
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15265)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15265);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20204
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15266)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(15266);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20205
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15267)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15267);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22043
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(15342),2,1,0);
	queueremoval(15342);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22044
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(15343),2,1,0);
	queueremoval(15343);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22048
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(15344),2,1,0);
	queueremoval(15344);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22049
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(15345),2,1,0);
	queueremoval(15345);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22050
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(15346),2,1,0);
	queueremoval(15346);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22051
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(15347),2,1,0);
	queueremoval(15347);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22052
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(15348),2,1,0);
	queueremoval(15348);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22083
	leftlookupandpush(16043,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15349)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(15349);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22084
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(15350),2,1,0);
	queueremoval(15350);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22088
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(15351),2,1,0);
	queueremoval(15351);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22089
	leftlookupandpush(18645,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15352)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(15352);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x22090
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(15353),2,1,0);
	queueremoval(15353);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x28059
	leftlookupandpush(18836,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15615)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(15615);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28060
	leftlookupandpush(18837,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(15616),4,1,0);
	queueremoval(15616);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28061
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(15617),4,1,0);
	queueremoval(15617);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28062
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(15618),4,1,0);
	queueremoval(15618);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28101
	leftlookupandpush(18840,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15707)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(15707);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28102
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(15708),4,1,0);
	queueremoval(15708);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28103
	leftlookupandpush(18842,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(15709),4,1,0);
	queueremoval(15709);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28104
	leftlookupandpush(18843,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15710)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(15710);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28105
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(15711),4,1,0);
	queueremoval(15711);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28106
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(15712),4,1,0);
	queueremoval(15712);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28110
	leftlookupandpush(18846,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15713)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(15713);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x28111
	leftlookupandpush(18847,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(15714),4,1,0);
	queueremoval(15714);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x31584
	leftlookupandpush(16051,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(15850),3,1,0);
	queueremoval(15850);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x31625
	leftlookupandpush(18903,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15923)},(double []) {1.0},(size_t *[]) {transarray[240]},redarray[8],1),3,1,1);
	queueremoval(15923);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31626
	leftlookupandpush(18904,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15924)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15924);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31627
	pushlhs(t2_76,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15925)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15925);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31628
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15926)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15926);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31647
	leftlookupandpush(18907,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15977)},(double []) {1.0},(size_t *[]) {transarray[240]},redarray[8],1),3,1,1);
	queueremoval(15977);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31648
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15978)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15978);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31649
	leftlookupandpush(18909,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15979)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15979);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31650
	leftlookupandpush(18910,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15980)},(double []) {1.0},(size_t *[]) {transarray[240]},redarray[8],1),3,1,1);
	queueremoval(15980);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31651
	pushlhs(t2_49,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15981)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15981);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31652
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15982)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15982);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31654
	leftlookupandpush(18913,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15984)},(double []) {1.0},(size_t *[]) {transarray[240]},redarray[8],1),3,1,1);
	queueremoval(15984);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x31655
	leftlookupandpush(18914,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15985)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(15985);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[6],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x35102
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16054)},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),3,1,1);
	queueremoval(16054);
	pushres(initializeanything((size_t []) {c,s,s,s,nchoosek(u,2)},5),permarray[18],(size_t []) {c,s,s,s,u,u},redarray[7],6,1.0,0);
	//x35111
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16069)},(double []) {1.0},(size_t *[]) {NULL},redarray[2],1),1,1,1);
	queueremoval(16069);
	pushres(initializeanything((size_t []) {s,c,s,s,nchoosek(u,2)},5),permarray[18],(size_t []) {s,c,s,s,u,u},redarray[7],6,1.0,0);
	//x40413
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16276)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(16276);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x40419
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(16291),3,1,0);
	queueremoval(16291);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40458
	leftlookupandpush(18490,t3_29,transarray[22],NULL,3,0);
	pushrhs(retrieveres(16357),1,1,0);
	queueremoval(16357);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x40459
	leftlookupandpush(18509,t3_28,transarray[22],NULL,3,0);
	pushrhs(retrieveres(16358),1,1,0);
	queueremoval(16358);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x40473
	leftlookupandpush(18916,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16364)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(16364);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40474
	leftlookupandpush(18917,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(16365),4,1,0);
	queueremoval(16365);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40475
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(16366),4,1,0);
	queueremoval(16366);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40476
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(16367),4,1,0);
	queueremoval(16367);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40490
	leftlookupandpush(18507,t3_25,transarray[22],NULL,3,0);
	pushrhs(retrieveres(16449),1,1,0);
	queueremoval(16449);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x40505
	leftlookupandpush(18920,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16462)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(16462);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40506
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(16463),4,1,0);
	queueremoval(16463);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40507
	leftlookupandpush(18922,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(16464),4,1,0);
	queueremoval(16464);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40508
	leftlookupandpush(18923,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16465)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(16465);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40509
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(16466),4,1,0);
	queueremoval(16466);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40510
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(16467),4,1,0);
	queueremoval(16467);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40513
	leftlookupandpush(18926,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16470)},(double []) {1.0},(size_t *[]) {transarray[240]},NULL,1),4,1,1);
	queueremoval(16470);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x40514
	leftlookupandpush(18927,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(16471),4,1,0);
	queueremoval(16471);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x45821
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(16560),4,1,0);
	queueremoval(16560);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x45826
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(16570),2,1,0);
	queueremoval(16570);
	pushres(initializeanything((size_t []) {s,c,s,s,u,u},6),NULL,(size_t []) {s,c,s,s,u,u},NULL,6,1.0,0);
	//x45832
	leftlookupandpush(18301,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(16579),2,1,0);
	queueremoval(16579);
	pushres(initializeanything((size_t []) {s,c,s,s,u,u},6),NULL,(size_t []) {s,c,s,s,u,u},NULL,6,1.0,0);
	//x45893
	leftlookupandpush(18854,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(16699),1,1,0);
	queueremoval(16699);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45894
	leftlookupandpush(18950,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16700)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(16700);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45930
	leftlookupandpush(18861,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(16793),1,1,0);
	queueremoval(16793);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45931
	leftlookupandpush(18952,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16794)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(16794);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45936
	leftlookupandpush(18953,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(16795),1,1,0);
	queueremoval(16795);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45937
	leftlookupandpush(18954,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16796)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(16796);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45953
	leftlookupandpush(18955,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16797)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(16797);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x45967
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16802)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(16802);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45968
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16803)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(16803);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45975
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16804)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(16804);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45976
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16805)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(16805);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x6037
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2498)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x15851
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2498)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2498);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6042
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2500)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x15856
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2500)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2500);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6048
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x15862
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2502);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x17915
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2524),1,1,0);
	queueremoval(2524);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17914
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2527)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2527);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17815
	leftlookupandpush(18956,t3_5,transarray[18],NULL,3,0);
	pushrhs(retrieveres(2851),1,0,0);
	queueremoval(2851);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x9901
	leftlookupandpush(18163,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2975)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(2975);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20189
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(3627),1,1,0);
	queueremoval(3627);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x15872
	leftlookupandpush(18271,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(3632),1,1,0);
	queueremoval(3632);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x15875
	leftlookupandpush(18269,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(3633),1,1,0);
	queueremoval(3633);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x20144
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3644),1,1,0);
	queueremoval(3644);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20143
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3647)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3647);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20188
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3652)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3652);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20201
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3655)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(3655);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20207
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(3657),1,1,0);
	queueremoval(3657);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20211
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(3660),1,1,0);
	queueremoval(3660);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20200
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3663)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3663);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20206
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3665)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3665);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20210
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3668)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3668);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x45952
	leftlookupandpush(18969,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5688)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5688);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x11904
	leftlookupandpush(17786,t3_24,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(216)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x17838
	leftlookupandpush(17878,t3_0,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(216)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(216);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3946
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13797
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1702);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4195
	leftlookupandpush(16311,t3_10,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2137),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6172
	leftlookupandpush(13218,t3_12,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2137),0,1,0);
	queueremoval(2137);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4197
	leftlookupandpush(16313,t3_9,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2141),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6174
	leftlookupandpush(13220,t3_11,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2141),0,1,0);
	queueremoval(2141);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x6176
	pushlhs(arraytranspose(t3_9,transarray[112],NULL),2,1,0);
	pushrhs(retrieveres(2144),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x17882
	pushlhs(arraytranspose(t3_14,transarray[112],NULL),2,1,0);
	pushrhs(retrieveres(2144),0,1,0);
	queueremoval(2144);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x4225
	leftlookupandpush(16317,t3_1,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2150),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6184
	leftlookupandpush(13222,t3_3,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2150),0,1,0);
	queueremoval(2150);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4227
	leftlookupandpush(16319,t3_0,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2153),0,1,0);
	queueremoval(2153);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4229
	leftlookupandpush(18996,t3_0,transarray[109],NULL,2,0);
	pushrhs(retrieveres(2154),0,1,0);
	queueremoval(2154);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17924
	pushlhs(arraytranspose(t3_5,transarray[112],NULL),2,1,0);
	pushrhs(retrieveres(2156),0,1,0);
	queueremoval(2156);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x17926
	leftlookupandpush(18998,t3_5,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2157),0,1,0);
	queueremoval(2157);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	runbatch();
}
