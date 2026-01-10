#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual15(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x20609
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3598)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3598);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x20613
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3599)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3599);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x20928
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3653)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3653);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x21342
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3677)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3677);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x21356
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(3678)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(3678);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x22829
	leftlookupandpush(14961,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(3709)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(3709);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x22832
	leftlookupandpush(14925,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(3710)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(3710);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x22885
	leftlookupandpush(14121,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(3716)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3716);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x22887
	leftlookupandpush(14188,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(3717)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3717);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x23129
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3720),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3720);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x23135
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3725),guxcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3725);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x23157
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3726)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3726);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x23161
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3727)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3727);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x23163
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3728)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3728);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x23169
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3729)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3729);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x23214
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3730),guccw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3730);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x23254
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3752),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3752);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x23346
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3779)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3779);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x23605
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3784),guhcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3784);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x23744
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3825)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3825);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x25217
	leftlookupandpush(14493,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3834)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3834);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25219
	leftlookupandpush(14861,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3835)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(3835);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25220
	leftlookupandpush(14740,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3836)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3836);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x34919
	leftlookupandpush(14857,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4235)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(4235);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x36163
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(5132),3,1,0);
	queueremoval(5132);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36184
	leftlookupandpush(14987,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5145)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(5145);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36187
	leftlookupandpush(14988,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5147)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(5147);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36190
	leftlookupandpush(14953,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5149)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(5149);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36200
	leftlookupandpush(14990,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5152)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(5152);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36201
	leftlookupandpush(14991,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5153),3,1,0);
	queueremoval(5153);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36202
	leftlookupandpush(14989,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5154),3,1,0);
	queueremoval(5154);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36216
	leftlookupandpush(14993,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5165)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(5165);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36217
	leftlookupandpush(14083,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5166),3,1,0);
	queueremoval(5166);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36218
	leftlookupandpush(14992,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5167),3,1,0);
	queueremoval(5167);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36445
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5249)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(5249);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x36467
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5254)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(5254);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x36478
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5257)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(5257);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x36489
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5258)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(5258);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x36500
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5261)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(5261);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x37159
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5664)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(5664);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x37281
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5748)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(5748);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x38588
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6487)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(6487);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x38601
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6494)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(6494);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x44320
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6861)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(6861);
	pushres(initializeanything((size_t []) {c,s,s,s,u,w},6),NULL,(size_t []) {c,s,s,s,u,w},NULL,6,1.0,0);
	//x44395
	leftlookupandpush(14184,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6875)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6875);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44659
	leftlookupandpush(15005,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6895)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(6895);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x44708
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6900)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6900);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x45608
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7088)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7088);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45644
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7093)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7093);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45704
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7099)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7099);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x46223
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7232)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7232);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46735
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7260)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),3,1,1);
	queueremoval(7260);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x51606
	leftlookupandpush(13859,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7353)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7353);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x51608
	leftlookupandpush(15044,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7354)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(7354);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),permarray[7],(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x51626
	leftlookupandpush(13725,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7366)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7366);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51627
	leftlookupandpush(13810,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7367)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7367);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51628
	leftlookupandpush(14782,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7368)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7368);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51629
	leftlookupandpush(14566,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7369)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7369);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51630
	leftlookupandpush(14745,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7370)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7370);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51633
	leftlookupandpush(14477,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7373)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7373);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51634
	leftlookupandpush(14596,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7374)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7374);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51637
	leftlookupandpush(14278,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7377)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7377);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51638
	leftlookupandpush(15045,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7378)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7378);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51763
	leftlookupandpush(15054,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7428)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7428);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51764
	leftlookupandpush(15055,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7429)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7429);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51765
	leftlookupandpush(15056,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7430)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7430);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51766
	leftlookupandpush(15057,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7431)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7431);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51767
	leftlookupandpush(14881,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7432)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7432);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51771
	leftlookupandpush(15059,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7435)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7435);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51772
	leftlookupandpush(15060,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7436)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7436);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51774
	leftlookupandpush(15061,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7440)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7440);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51775
	leftlookupandpush(15062,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7441)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7441);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x51849
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7462)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(7462);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51945
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7468)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[4],1),0,0,1);
	queueremoval(7468);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51997
	leftlookupandpush(12809,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7481)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(7481);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x51998
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7482)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(7482);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x52083
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7501)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[4],1),0,0,1);
	queueremoval(7501);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x52358
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7514)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7514);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x52372
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7515)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7515);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x52386
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7516)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7516);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x52439
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7521)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7521);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x52441
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7522)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7522);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x52443
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7523)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7523);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x52445
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7524)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7524);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x52592
	leftlookupandpush(12415,t2_0,transarray[11],NULL,1,0);
	pushrhs(retrieveres(7593),3,1,0);
	queueremoval(7593);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x52735
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7617)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7617);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x52741
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7618)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7618);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x52744
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7619)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7619);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x52757
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7620)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7620);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52761
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7623)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7623);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52773
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7624)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7624);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52774
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7625)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7625);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x52779
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7628)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7628);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52816
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7632)},(double []) {1.0},(size_t *[]) {NULL},redarray[3],1),3,1,1);
	queueremoval(7632);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[8],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x52921
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7634)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7634);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,1.0,0);
	//x52923
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7635)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7635);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,1.0,0);
	//x53154
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7665),4,1,0);
	queueremoval(7665);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,1.0,0);
	//x53266
	leftlookupandpush(12606,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(7699)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(7699);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x53268
	leftlookupandpush(15063,t2_50,transarray[11],NULL,1,0);
	pushrhs(retrieveres(7700),3,1,0);
	queueremoval(7700);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53269
	leftlookupandpush(15064,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7701)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7701);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53270
	leftlookupandpush(15065,t2_49,transarray[11],NULL,1,0);
	pushrhs(retrieveres(7702),3,1,0);
	queueremoval(7702);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53271
	leftlookupandpush(15066,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7703)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7703);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53272
	leftlookupandpush(15058,t2_48,transarray[11],NULL,1,0);
	pushrhs(retrieveres(7704),3,1,0);
	queueremoval(7704);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53273
	leftlookupandpush(15067,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7705)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7705);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53276
	leftlookupandpush(15068,t2_41,transarray[11],NULL,1,0);
	pushrhs(retrieveres(7706),3,1,0);
	queueremoval(7706);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53277
	leftlookupandpush(15069,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7707)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7707);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53278
	leftlookupandpush(15071,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7708)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7708);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x53418
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7711)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7711);
	pushres(initializeanything((size_t []) {u,s,s,s,s,w},6),NULL,(size_t []) {u,s,s,s,s,w},NULL,6,1.0,0);
	//x53423
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7712)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7712);
	pushres(initializeanything((size_t []) {u,s,s,s,s,w},6),NULL,(size_t []) {u,s,s,s,s,w},NULL,6,1.0,0);
	//x53427
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7714)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7714);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x53454
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7717)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7717);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53455
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7718)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7718);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x53460
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7721)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7721);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53568
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7727)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7727);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x53746
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7729),4,1,0);
	queueremoval(7729);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x53751
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7730)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7730);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x53907
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7732),4,1,0);
	queueremoval(7732);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x53923
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7736),4,1,0);
	queueremoval(7736);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x61869
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7745)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(7745);
	pushres(initializeanything((size_t []) {c,s,s,s,u,w},6),NULL,(size_t []) {c,s,s,s,u,w},NULL,6,1.0,0);
	//x61913
	leftlookupandpush(14484,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7870)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7870);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61914
	leftlookupandpush(14634,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7871)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7871);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61915
	leftlookupandpush(14673,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7872)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7872);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61940
	leftlookupandpush(15052,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7914)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7914);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61942
	leftlookupandpush(13359,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7917)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7917);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x61993
	leftlookupandpush(15106,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7961)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7961);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x63181
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8166)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8166);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x63203
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8171)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8171);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x63225
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8174)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8174);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x63315
	leftlookupandpush(15028,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8194)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8194);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63316
	leftlookupandpush(15029,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8195)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8195);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63321
	leftlookupandpush(15031,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8200)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8200);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63322
	leftlookupandpush(15032,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8201)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8201);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63751
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8409)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8409);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x63773
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8414)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8414);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x63795
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8423)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8423);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x63860
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8437)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8437);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x63868
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8440)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(8440);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x63876
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8441)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(8441);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x64288
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8491)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(8491);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x64766
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8813)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8813);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x64806
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8825)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8825);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64868
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8835)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(8835);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x73705
	leftlookupandpush(13318,t3_16,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(8944)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(8944);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73708
	leftlookupandpush(14532,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(8945)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(8945);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73720
	leftlookupandpush(15121,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8984)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(8984);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x73726
	leftlookupandpush(14142,t3_7,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(8985)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(8985);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73729
	leftlookupandpush(14108,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(8986)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(8986);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73743
	leftlookupandpush(15122,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8996)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(8996);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x73745
	leftlookupandpush(15123,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8999)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(8999);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73746
	leftlookupandpush(15053,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9000)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(9000);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73777
	leftlookupandpush(15098,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9012)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9012);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73778
	leftlookupandpush(15099,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9013)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9013);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73779
	leftlookupandpush(15100,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9014)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9014);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73780
	leftlookupandpush(15101,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9015)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9015);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73781
	leftlookupandpush(15102,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9016)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9016);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73787
	leftlookupandpush(15104,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9017)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9017);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73788
	leftlookupandpush(15105,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9018)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9018);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73794
	leftlookupandpush(15070,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9023)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9023);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73795
	leftlookupandpush(15124,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9024)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9024);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x73803
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(9025)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(9025);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x73830
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(9028)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(9028);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73941
	leftlookupandpush(15150,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9096)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9096);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73942
	leftlookupandpush(15151,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9097)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9097);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73943
	leftlookupandpush(13348,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9098)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(9098);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73944
	leftlookupandpush(15152,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9099)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9099);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73945
	leftlookupandpush(15153,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9100)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9100);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73946
	leftlookupandpush(14738,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9101)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(9101);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73947
	leftlookupandpush(15103,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9102)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9102);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73948
	leftlookupandpush(14903,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9103)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(9103);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73953
	leftlookupandpush(15155,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9107)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9107);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73954
	leftlookupandpush(15156,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9108)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9108);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73955
	leftlookupandpush(14833,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9109)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(9109);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73960
	leftlookupandpush(15157,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9110)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9110);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73961
	leftlookupandpush(15158,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9111)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9111);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73962
	leftlookupandpush(14847,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9112)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(9112);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x74000
	leftlookupandpush(14877,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9120)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(9120);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74267
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9238)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9238);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x74270
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9239)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(9239);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x74315
	leftlookupandpush(14676,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup,retrieveres(9259)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9259);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74356
	leftlookupandpush(15178,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(9270)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(9270);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74450
	leftlookupandpush(15007,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(9321)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9321);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74786
	leftlookupandpush(14844,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(9330),2,1,0);
	queueremoval(9330);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x74898
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9341)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9341);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x74917
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9342)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9342);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x74936
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9343)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9343);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x75019
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9344)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9344);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x75021
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9345)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9345);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x75023
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9346)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9346);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x75025
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9347)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9347);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x75027
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9348)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9348);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x75029
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9349)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9349);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x75031
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9350)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9350);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x75089
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9351)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9351);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x75091
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9352)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9352);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x75093
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9353)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9353);
	pushres(initializeanything((size_t []) {u,s,c,s,x,w},6),NULL,(size_t []) {u,s,c,s,x,w},NULL,6,1.0,0);
	//x75095
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9354)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9354);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x75097
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9355)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9355);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x75099
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9356)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9356);
	pushres(initializeanything((size_t []) {u,s,c,s,x,u},6),NULL,(size_t []) {u,s,c,s,x,u},NULL,6,1.0,0);
	//x75103
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9357)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9357);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x75223
	leftlookupandpush(15179,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9419)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9419);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x75245
	leftlookupandpush(15148,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9437)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9437);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x75310
	leftlookupandpush(15199,t2_36,transarray[14],NULL,1,0);
	pushrhs(retrieveres(9522),3,1,0);
	queueremoval(9522);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x75332
	leftlookupandpush(15200,t2_0,transarray[14],NULL,1,0);
	pushrhs(retrieveres(9555),3,1,0);
	queueremoval(9555);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x75528
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9566)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9566);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x75545
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9567)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9567);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x75546
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9568)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9568);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x75562
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9571)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9571);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x75563
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9572)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9572);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x75564
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9573)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9573);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x75580
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9574)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9574);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x75581
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9575),4,1,0);
	queueremoval(9575);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x75592
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9576)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9576);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x75629
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9582)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9582);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x75630
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(9583)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(9583);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x75795
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9586)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9586);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,1.0,0);
	//x75816
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9591)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9591);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x75963
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9593)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9593);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,1.0,0);
	//x76206
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9596),4,1,0);
	queueremoval(9596);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,1.0,0);
	//x76229
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9597),4,1,0);
	queueremoval(9597);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,1.0,0);
	//x76310
	leftlookupandpush(15201,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9671)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9671);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x76336
	leftlookupandpush(15202,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9685)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9685);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x76347
	leftlookupandpush(15097,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(9722)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(9722);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x76350
	leftlookupandpush(15161,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9723)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9723);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76351
	leftlookupandpush(15162,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(retrieveres(9724),3,1,0);
	queueremoval(9724);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76352
	leftlookupandpush(15163,t2_52,transarray[8],NULL,1,0);
	pushrhs(retrieveres(9725),3,1,0);
	queueremoval(9725);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76353
	leftlookupandpush(15164,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9726)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9726);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76354
	leftlookupandpush(15165,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(retrieveres(9727),3,1,0);
	queueremoval(9727);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76355
	leftlookupandpush(15166,t2_49,transarray[8],NULL,1,0);
	pushrhs(retrieveres(9728),3,1,0);
	queueremoval(9728);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76356
	leftlookupandpush(15154,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9729)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9729);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76357
	leftlookupandpush(15167,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(9730),3,1,0);
	queueremoval(9730);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76358
	leftlookupandpush(15168,t2_46,transarray[8],NULL,1,0);
	pushrhs(retrieveres(9731),3,1,0);
	queueremoval(9731);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76367
	leftlookupandpush(15169,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9732)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9732);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76368
	leftlookupandpush(15170,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(retrieveres(9733),3,1,0);
	queueremoval(9733);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76369
	leftlookupandpush(15171,t2_41,transarray[13],NULL,1,0);
	pushrhs(retrieveres(9734),3,1,0);
	queueremoval(9734);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76370
	leftlookupandpush(15172,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9735)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(9735);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76371
	leftlookupandpush(15174,t2_14,transarray[13],NULL,1,0);
	pushrhs(retrieveres(9736),3,1,0);
	queueremoval(9736);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x76652
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9754)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9754);
	pushres(initializeanything((size_t []) {u,s,s,s,s,w},6),NULL,(size_t []) {u,s,s,s,s,w},NULL,6,1.0,0);
	//x76670
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9756)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9756);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x76687
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9760)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9760);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x76688
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9761)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9761);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x76704
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9762),4,1,0);
	queueremoval(9762);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x76757
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9769)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9769);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x76896
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9774)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9774);
	pushres(initializeanything((size_t []) {u,s,c,s,s,w},6),NULL,(size_t []) {u,s,c,s,s,w},NULL,6,1.0,0);
	//x76899
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9775)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9775);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x76907
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9778)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9778);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x76909
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9779),4,1,0);
	queueremoval(9779);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x76916
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9780)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9780);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x76928
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9785)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9785);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x76999
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9786)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(9786);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x77174
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9789)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9789);
	pushres(initializeanything((size_t []) {u,s,c,s,s,w},6),NULL,(size_t []) {u,s,c,s,s,w},NULL,6,1.0,0);
	//x77175
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9790),4,1,0);
	queueremoval(9790);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x77182
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9791)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9791);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x77382
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9794),4,1,0);
	queueremoval(9794);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x5889
	leftlookupandpush(14825,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(127),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x8393
	leftlookupandpush(15030,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(127),1,1,0);
	queueremoval(127);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x3893
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(162),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16197
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(162),1,1,0);
	queueremoval(162);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3895
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(164),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16199
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(164),1,1,0);
	queueremoval(164);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12899
	leftlookupandpush(14897,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(246)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22806
	leftlookupandpush(15230,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(246)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(246);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x16288
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(261)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x25238
	leftlookupandpush(14838,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(261)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(261);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x18160
	leftlookupandpush(14730,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(301),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x23165
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(301)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(301);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x18161
	leftlookupandpush(14902,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(302),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x23171
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(302)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(302);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x34905
	leftlookupandpush(15259,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(424)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61981
	leftlookupandpush(15260,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(424)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(424);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x44397
	leftlookupandpush(14940,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(430)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x62917
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(430)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(430);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x53258
	leftlookupandpush(14924,t2_0,transarray[13],NULL,1,0);
	pushrhs(retrieveres(435),3,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x77540
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(435),4,1,0);
	queueremoval(435);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x36210
	leftlookupandpush(14480,t3_19,transarray[19],NULL,3,0);
	pushrhs(retrieveres(618),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36558
	leftlookupandpush(15129,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(618),1,1,0);
	queueremoval(618);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x44371
	leftlookupandpush(14932,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(681)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(681);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x35184
	leftlookupandpush(15175,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44651
	leftlookupandpush(15229,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(953);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x38935
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1021),4,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x53190
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(1021),3,1,0);
	queueremoval(1021);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x62244
	leftlookupandpush(15271,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1022)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x76392
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1022)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1022);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x36150
	pushlhs(t2hat_3,1,0,0);
	pushrhs(retrieveres(1023),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x45126
	leftlookupandpush(14460,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(1023),3,1,0);
	queueremoval(1023);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x36186
	leftlookupandpush(13346,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1025),3,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x74905
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1025)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1025);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,-1.0,0);
	//x36189
	leftlookupandpush(15263,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1026),3,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x74924
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1026)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1026);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x36191
	leftlookupandpush(15265,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1027),3,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x74943
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1027)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1027);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x63539
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1043),3,1,0);
	queueremoval(1043);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63541
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1044),3,1,0);
	queueremoval(1044);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x64480
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1077),3,1,0);
	queueremoval(1077);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64482
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1078),3,1,0);
	queueremoval(1078);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x77390
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1104),4,1,0);
	queueremoval(1104);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x77392
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1105),4,1,0);
	queueremoval(1105);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x39315
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1113),4,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x44418
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1113)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(1113);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x77394
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1117),4,1,0);
	queueremoval(1117);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x77396
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1118),4,1,0);
	queueremoval(1118);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x62263
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1127)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x76460
	leftlookupandpush(15269,t2_0,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1127),3,1,0);
	queueremoval(1127);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x51595
	leftlookupandpush(15275,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),permarray[7],(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x61921
	leftlookupandpush(14773,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1175);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x53648
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(1186)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74098
	leftlookupandpush(15220,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(1186)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(1186);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51707
	leftlookupandpush(15084,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1208)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x53823
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(1208)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1208);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x63267
	leftlookupandpush(15288,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1230),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x63373
	leftlookupandpush(14904,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1230)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(1230);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x63066
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1244)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63214
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1244)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1244);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x75337
	leftlookupandpush(15301,t2_0,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1334),3,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x76002
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1334);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x74448
	leftlookupandpush(15173,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1339)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x76346
	leftlookupandpush(14840,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1339)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1339);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x12911
	leftlookupandpush(15302,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22818
	leftlookupandpush(14774,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(247);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15935
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(253)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x25225
	leftlookupandpush(15253,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(253)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(253);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x51933
	leftlookupandpush(13962,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(1180)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52073
	leftlookupandpush(15234,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(1180)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(1180);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x76481
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1325)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1325);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73711
	leftlookupandpush(14891,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1308)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73784
	leftlookupandpush(14896,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1308)},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(1308);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x2882
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1569),gxphu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(1569);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2887
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1586),gxphp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(1586);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3059
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1747)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(1747);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x3340
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1847)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1847);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3346
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1850)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1850);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3352
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1853)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1853);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3372
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(1865)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1865);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3374
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1868)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1868);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3376
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1871)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1871);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x3380
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1875)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1875);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3386
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1881)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1881);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3511
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(1919)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1919);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3518
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(1922)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1922);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3519
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1923),gaxchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(1923);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3555
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1926)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1926);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3556
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1927),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(1927);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3632
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(1946)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1946);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3646
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(1953)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1953);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3647
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1954),gaxchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(1954);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3682
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1959)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1959);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3683
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1960),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(1960);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3814
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1963),gphhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1963);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3884
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2039),ghphw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2039);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4001
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2110)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2110);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4006
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2113)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2113);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4007
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2114),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2114);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4031
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2117)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2117);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4032
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2118),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2118);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4111
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2138)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2138);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4125
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2141)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2141);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4126
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2142),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2142);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4154
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2145)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2145);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4155
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2146),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2146);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5586
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(2267)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(2267);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5592
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2291),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2291);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5626
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2303),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x20544
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2303),guxhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2303);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x5630
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2313),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2313);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5901
	leftlookupandpush(15262,t2_2,transarray[13],NULL,1,0);
	pushrhs(retrieveres(2342),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8400
	leftlookupandpush(15033,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(2342),1,1,0);
	queueremoval(2342);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x6509
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2396),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2396);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x15421
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(2464)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(2464);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x25722
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(2501)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(2501);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8524
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2537),gxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2537);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x8868
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2605),gxhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2605);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x11331
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2622),gxhch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2622);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10498
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2762),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2762);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x10782
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2828)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x10872
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2828)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2828);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x10784
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2830)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x10886
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2830)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2830);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x10785
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2831)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2831);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11145
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2882)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2882);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x25706
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(2886)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(2886);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x25726
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(2888)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(2888);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x10942
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2890),gxcch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2890);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x21073
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2929),guhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2929);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12893
	leftlookupandpush(13347,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(3027)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22800
	leftlookupandpush(15224,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(3027)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(3027);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12894
	leftlookupandpush(14153,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3028)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22801
	leftlookupandpush(15222,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3028)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3028);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12895
	leftlookupandpush(14157,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(3029)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22802
	leftlookupandpush(15223,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(3029)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(3029);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12896
	leftlookupandpush(14736,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(3030)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22803
	leftlookupandpush(15227,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(3030)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(3030);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12897
	leftlookupandpush(14797,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3031)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22804
	leftlookupandpush(15225,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3031)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3031);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12898
	leftlookupandpush(14913,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(3032)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22805
	leftlookupandpush(15226,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(3032)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(3032);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12900
	leftlookupandpush(15276,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3033)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22807
	leftlookupandpush(15277,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3033)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(3033);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12905
	leftlookupandpush(14832,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(3050)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22812
	leftlookupandpush(15233,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(3050)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(3050);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12906
	leftlookupandpush(14474,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3051)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22813
	leftlookupandpush(15231,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3051)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3051);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12907
	leftlookupandpush(14594,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(3052)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22814
	leftlookupandpush(15232,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(3052)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(3052);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x12908
	leftlookupandpush(15023,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(3053)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22815
	leftlookupandpush(13958,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(3053)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(3053);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12920
	leftlookupandpush(14846,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(3056)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22827
	leftlookupandpush(15235,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(3056)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(3056);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12921
	leftlookupandpush(15320,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3057)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22828
	leftlookupandpush(15321,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3057)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3057);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12922
	leftlookupandpush(15149,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3058)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22830
	leftlookupandpush(15008,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3058)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(3058);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12947
	leftlookupandpush(15385,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3065)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20288
	leftlookupandpush(15384,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3065)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3065);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12948
	leftlookupandpush(15387,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(3066)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20289
	leftlookupandpush(15386,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(3066)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3066);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12949
	leftlookupandpush(15383,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(3067)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20290
	leftlookupandpush(15382,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(3067)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3067);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12950
	leftlookupandpush(15391,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3068)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20291
	leftlookupandpush(15390,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3068)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3068);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12951
	leftlookupandpush(15393,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(3069)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20292
	leftlookupandpush(15392,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(3069)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3069);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12952
	leftlookupandpush(15389,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(3070)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20293
	leftlookupandpush(15388,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(3070)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3070);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12954
	leftlookupandpush(15268,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3072)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20295
	leftlookupandpush(15267,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3072)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3072);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12956
	leftlookupandpush(15399,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3073)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20297
	leftlookupandpush(15398,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3073)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3073);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12957
	leftlookupandpush(15401,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(3074)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20298
	leftlookupandpush(15400,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(3074)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3074);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12958
	leftlookupandpush(15397,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(3075)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20299
	leftlookupandpush(15396,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(3075)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3075);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12965
	leftlookupandpush(15407,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3076)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20309
	leftlookupandpush(15406,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3076)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3076);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12967
	leftlookupandpush(15405,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(3078)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20310
	leftlookupandpush(15404,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(3078)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3078);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x13278
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3085)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x18163
	leftlookupandpush(14155,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3085)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3085);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x13284
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3088)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x18165
	leftlookupandpush(14799,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3088)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3088);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x15334
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(3232)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(3232);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x15349
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppc,retrieveres(3255)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(3255);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x25216
	leftlookupandpush(14729,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3319)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(3319);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x18159
	leftlookupandpush(15284,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(3470),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x23159
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3470)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3470);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x23167
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3490)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3490);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x18618
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3510),gcccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3510);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x20302
	leftlookupandpush(15402,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(3590)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22872
	leftlookupandpush(12384,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(3590)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(3590);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20930
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3645)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3645);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x23350
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3762)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3762);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x34760
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3860)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x62037
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3860)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3860);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x34903
	leftlookupandpush(15415,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4226)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61979
	leftlookupandpush(15414,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4226)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(4226);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x34904
	leftlookupandpush(15421,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4227)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61980
	leftlookupandpush(15420,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4227)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(4227);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x34918
	leftlookupandpush(15429,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4234)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61986
	leftlookupandpush(15428,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4234)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(4234);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x34932
	leftlookupandpush(15433,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4251)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61994
	leftlookupandpush(15432,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4251)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(4251);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35180
	leftlookupandpush(15411,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4504)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44647
	leftlookupandpush(15410,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4504)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4504);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35181
	leftlookupandpush(15413,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44648
	leftlookupandpush(15412,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4505);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35182
	leftlookupandpush(15417,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4506)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44649
	leftlookupandpush(15416,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4506)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4506);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35183
	leftlookupandpush(15419,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4507)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44650
	leftlookupandpush(15418,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4507)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4507);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35194
	leftlookupandpush(15425,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4521)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44653
	leftlookupandpush(15424,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4521)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4521);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35195
	leftlookupandpush(15427,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4522)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44654
	leftlookupandpush(15426,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4522)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4522);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x35207
	leftlookupandpush(15431,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4535)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x44658
	leftlookupandpush(15430,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4535)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4535);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35258
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(4577)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4577);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x35263
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuwu,retrieveres(4580)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4580);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x35359
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuu,retrieveres(4676)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4676);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x35507
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4796)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4796);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x36148
	pushlhs(t2hat_4,1,0,0);
	pushrhs(retrieveres(5076),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x45124
	leftlookupandpush(12317,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(5076),3,1,0);
	queueremoval(5076);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x36160
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(5129),3,1,0);
	queueremoval(5129);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36185
	leftlookupandpush(15435,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(retrieveres(5146),3,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36696
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5146),4,1,0);
	queueremoval(5146);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,0.5,0);
	//x36188
	leftlookupandpush(15437,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(retrieveres(5148),3,1,0);
	queueremoval(5148);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36423
	leftlookupandpush(15025,t2_47,transarray[11],NULL,1,0);
	pushrhs(retrieveres(5241),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36451
	leftlookupandpush(15309,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5241)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5241);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x36425
	leftlookupandpush(15026,t2_46,transarray[11],NULL,1,0);
	pushrhs(retrieveres(5242),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36473
	leftlookupandpush(15484,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5242)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5242);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x36427
	leftlookupandpush(15027,t2_45,transarray[11],NULL,1,0);
	pushrhs(retrieveres(5243),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36495
	leftlookupandpush(15486,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5243)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5243);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x36438
	leftlookupandpush(15131,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5246)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x46626
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5246),2,1,0);
	queueremoval(5246);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36703
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5289),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x74912
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5289)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(5289);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x74931
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5291)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(5291);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x37438
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5790),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(5790);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x37483
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5795),gaxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(5795);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x38722
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6523),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(6523);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38756
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6526),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(6526);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38807
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6537),gaxhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(6537);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x44366
	leftlookupandpush(15219,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6868)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x51593
	leftlookupandpush(15144,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6868)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(6868);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,-1.0,0);
	//x45152
	leftlookupandpush(13622,t3_1,transarray[19],NULL,3,0);
	pushrhs(retrieveres(6960),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[13],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x45309
	leftlookupandpush(15489,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(retrieveres(6960),1,1,0);
	queueremoval(6960);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x52435
	leftlookupandpush(15455,t2_16,transarray[8],NULL,1,0);
	pushrhs(retrieveres(7517),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63319
	leftlookupandpush(15254,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(7517),1,1,0);
	queueremoval(7517);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x52437
	leftlookupandpush(15457,t2_5,transarray[13],NULL,1,0);
	pushrhs(retrieveres(7520),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63325
	leftlookupandpush(15364,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(7520),1,1,0);
	queueremoval(7520);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x52568
	leftlookupandpush(15074,t2_36,transarray[13],NULL,1,0);
	pushrhs(retrieveres(7574),3,1,0);
	queueremoval(7574);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x61888
	leftlookupandpush(15459,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7807)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61972
	leftlookupandpush(15460,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7807)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7807);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x61889
	leftlookupandpush(15461,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7808)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61973
	leftlookupandpush(15462,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7808)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7808);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x61890
	leftlookupandpush(15463,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7809)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61974
	leftlookupandpush(15464,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7809)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7809);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x61891
	leftlookupandpush(15465,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7810)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61975
	leftlookupandpush(15466,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7810)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7810);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x61892
	leftlookupandpush(14741,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7811)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61976
	leftlookupandpush(15228,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7811)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7811);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x61911
	leftlookupandpush(15467,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7868)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61984
	leftlookupandpush(15468,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7868)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7868);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x61912
	leftlookupandpush(15469,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7869)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61985
	leftlookupandpush(15470,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7869)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7869);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x61939
	leftlookupandpush(15471,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7913)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61992
	leftlookupandpush(15472,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7913)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(7913);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,-1.0,0);
	//x61962
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7928)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x64891
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7928)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7928);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x62017
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(7983)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(7983);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x62214
	leftlookupandpush(15507,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8074)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x74263
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8074)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(8074);
	pushres(initializeanything((size_t []) {u,s,s,u,s,s},6),NULL,(size_t []) {u,s,s,u,s,s},NULL,6,1.0,0);
	//x63094
	leftlookupandpush(14061,t3_25,transarray[21],NULL,3,0);
	pushrhs(retrieveres(8134),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63274
	leftlookupandpush(15504,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(8134),1,1,0);
	queueremoval(8134);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63100
	leftlookupandpush(14053,t3_1,transarray[21],NULL,3,0);
	pushrhs(retrieveres(8137),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63280
	leftlookupandpush(15506,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(8137),1,1,0);
	queueremoval(8137);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63146
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(8142)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(8142);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x63276
	leftlookupandpush(15128,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8177)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x74966
	leftlookupandpush(15518,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8177)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8177);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63282
	leftlookupandpush(15130,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8180)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x74970
	leftlookupandpush(15522,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8180)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8180);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63306
	leftlookupandpush(15483,t2_47,transarray[11],NULL,1,0);
	pushrhs(retrieveres(8189),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63333
	leftlookupandpush(15488,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8189)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(8189);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,-1.0,0);
	//x63307
	leftlookupandpush(15480,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8190)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63506
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(8190),2,1,0);
	queueremoval(8190);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x63308
	leftlookupandpush(15485,t2_46,transarray[11],NULL,1,0);
	pushrhs(retrieveres(8191),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63349
	leftlookupandpush(15539,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8191)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(8191);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,-1.0,0);
	//x63310
	leftlookupandpush(15487,t2_45,transarray[11],NULL,1,0);
	pushrhs(retrieveres(8193),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63365
	leftlookupandpush(15543,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8193)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(8193);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,-1.0,0);
	//x63617
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8256),gxcch},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(8256);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63672
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8349),gxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(8349);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x65456
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(8561),2,1,0);
	queueremoval(8561);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x64950
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8688),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(8688);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x65030
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8875)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x65627
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(8875),4,1,0);
	queueremoval(8875);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x73878
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(8903)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8903);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73970
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(9114)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(9114);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74016
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(9121)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(9121);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74047
	leftlookupandpush(15305,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(9152)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x77007
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(9152)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(9152);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74159
	leftlookupandpush(15508,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(9207)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74420
	leftlookupandpush(15509,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(9207)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9207);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74160
	leftlookupandpush(15510,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(9208)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74421
	leftlookupandpush(15511,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(9208)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9208);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74161
	leftlookupandpush(15451,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(9209)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74422
	leftlookupandpush(15452,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(9209)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(9209);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x74162
	leftlookupandpush(15512,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(9210)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74423
	leftlookupandpush(15513,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(9210)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9210);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74163
	leftlookupandpush(15514,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(9211)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74424
	leftlookupandpush(15515,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(9211)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9211);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x74164
	leftlookupandpush(15453,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(9212)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74425
	leftlookupandpush(15454,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(9212)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(9212);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x74171
	leftlookupandpush(15535,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(9228)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74432
	leftlookupandpush(15519,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(9228)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9228);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74172
	leftlookupandpush(15520,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(9229)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74433
	leftlookupandpush(15521,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(9229)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9229);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74174
	leftlookupandpush(15119,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(9231)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74435
	leftlookupandpush(14487,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(9231)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9231);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74175
	leftlookupandpush(15120,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(9232)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74436
	leftlookupandpush(14606,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(9232)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(9232);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74176
	leftlookupandpush(15445,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(9233)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74437
	leftlookupandpush(15446,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(9233)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(9233);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x74186
	leftlookupandpush(15537,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwp,retrieveres(9234)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x76758
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(9234)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(9234);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x74188
	leftlookupandpush(15147,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(9235)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x76760
	leftlookupandpush(14489,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(9235)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(9235);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x74451
	leftlookupandpush(15006,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(9322)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74749
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(9322)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(9322);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x74524
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9324)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x77202
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9324),4,1,0);
	queueremoval(9324);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x74784
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(9328),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x74953
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(9328),2,1,0);
	queueremoval(9328);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x75797
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9391)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9391);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,-1.0,0);
	//x75961
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9397)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9397);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,-1.0,0);
	//x75268
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9487)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x75994
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9487)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9487);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x75799
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9505)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(9505);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,-1.0,0);
	//x75965
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9513)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(9513);
	pushres(initializeanything((size_t []) {u,s,c,s,c,w},6),NULL,(size_t []) {u,s,c,s,c,w},NULL,6,-1.0,0);
	//x76273
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(9653),3,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x77191
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9653),4,1,0);
	queueremoval(9653);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x4201
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(79),2,1,0);
	queueremoval(79);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3164
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(123)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(123);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x3165
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(124)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(124);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x3824
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16148
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(151);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3825
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(152),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16149
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(152),1,1,0);
	queueremoval(152);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3826
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16150
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(153);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3894
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(163)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16198
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(163)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(163);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3896
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16200
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(165);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3900
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(166),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16204
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(166),1,1,0);
	queueremoval(166);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4232
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),ghhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(176);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5880
	leftlookupandpush(14911,t2_24,transarray[8],NULL,1,0);
	pushrhs(retrieveres(194),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8389
	leftlookupandpush(15441,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(194),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x13232
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(194);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,-1.0,0);
	//x23996
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(276),2,1,0);
	queueremoval(276);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x24000
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(277),2,1,0);
	queueremoval(277);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x24002
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(278),2,1,0);
	queueremoval(278);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x23997
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(282),2,1,0);
	queueremoval(282);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x22836
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(288);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22821
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(293);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22823
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(294)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(294);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x23570
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(311),2,1,0);
	queueremoval(311);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x23572
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(312),2,1,0);
	queueremoval(312);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x73751
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(413)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(413);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x63072
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(487),3,1,0);
	queueremoval(487);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63074
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(488),3,1,0);
	queueremoval(488);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63544
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(686),3,1,0);
	queueremoval(686);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63546
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(687),3,1,0);
	queueremoval(687);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63548
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(688),3,1,0);
	queueremoval(688);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63550
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(689),3,1,0);
	queueremoval(689);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x64487
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(790),3,1,0);
	queueremoval(790);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x39086
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(823),4,1,0);
	queueremoval(823);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x39093
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(840),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x76666
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(840)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(840);
	pushres(initializeanything((size_t []) {u,s,s,s,s,w},6),NULL,(size_t []) {u,s,s,s,s,w},NULL,6,1.0,0);
	//x77342
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(841),4,1,0);
	queueremoval(841);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x77344
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(842),4,1,0);
	queueremoval(842);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x63071
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(875)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(875);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63073
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(876)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(876);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63543
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(881)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(881);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63545
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(882)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(882);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63547
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(883);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63549
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(884)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(884);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x73736
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(889)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(889);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73738
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(890)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(890);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x64486
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(894)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(894);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64488
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(895)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(895);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64490
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(896);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64492
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(897)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(897);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x73790
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(911);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73789
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(913);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73791
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(914)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(914);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73798
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(917)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(917);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73800
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(918)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(918);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73957
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(958)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(958);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73959
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(959)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(959);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73956
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(960)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(960);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73958
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(961);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73965
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(964);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x36159
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(1024),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36581
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1024),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x63067
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1024),3,1,0);
	queueremoval(1024);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x37803
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1047),4,1,0);
	queueremoval(1047);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x37810
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1072),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x75542
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1072)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1072);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x76181
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1073),4,1,0);
	queueremoval(1073);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x76183
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1074),4,1,0);
	queueremoval(1074);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x77389
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1086),4,1,0);
	queueremoval(1086);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x77391
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1087),4,1,0);
	queueremoval(1087);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x77393
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1090),4,1,0);
	queueremoval(1090);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x77395
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1091),4,1,0);
	queueremoval(1091);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x77414
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1121),4,1,0);
	queueremoval(1121);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x77416
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1122),4,1,0);
	queueremoval(1122);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x51934
	leftlookupandpush(15581,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(1172)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52075
	leftlookupandpush(15180,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(1172)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x53504
	leftlookupandpush(15582,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(1172)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1172);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),permarray[8],(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x3775
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(52),2,1,0);
	queueremoval(52);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x4177
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(74),2,1,0);
	queueremoval(74);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5881
	leftlookupandpush(15440,t2_21,transarray[8],NULL,1,0);
	pushrhs(retrieveres(195),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8390
	leftlookupandpush(15286,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(195),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x13243
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(195);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x10533
	leftlookupandpush(15312,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(234)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(234);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34871
	leftlookupandpush(15682,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(401)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(401);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x76146
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(606)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(606);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x76148
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(607)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(607);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x76147
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(740);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x76149
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(741)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(741);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x53742
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1367),2,1,0);
	queueremoval(1367);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3382
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(1878)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1878);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x3452
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1886),gpchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1886);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3458
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1898),gcphw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1898);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3793
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1957),gcchu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1957);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4236
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2092),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2092);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4109
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(2137)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2137);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5587
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2268),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2268);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x6111
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2389),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2389);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x13294
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2474)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2474);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x8378
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(2500)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x15407
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(2500)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(2500);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x20633
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2747),guchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2747);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x10485
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2750),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2750);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12953
	leftlookupandpush(15395,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3071)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x13186
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3071)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20294
	leftlookupandpush(15394,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3071)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3071);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x13593
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3146)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3146);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x18621
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3152);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x23746
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3345)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3345);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x16563
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3383),ghhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3383);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x23173
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3440)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3440);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x23348
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3492)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3492);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x34984
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(3862)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3862);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35068
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(3876)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3876);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74950
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4024)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(4024);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x34866
	leftlookupandpush(15555,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4160)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(4160);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x34952
	leftlookupandpush(15022,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4262)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x62015
	leftlookupandpush(15544,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4262)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x73810
	leftlookupandpush(15516,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4262)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(4262);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x75105
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4518)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(4518);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x35219
	leftlookupandpush(13135,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4546)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35581
	leftlookupandpush(15538,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4546)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x51780
	leftlookupandpush(15557,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4546)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(4546);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x35222
	leftlookupandpush(15020,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4547)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35584
	leftlookupandpush(15542,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4547)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x51782
	leftlookupandpush(15563,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4547)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(4547);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x35225
	leftlookupandpush(15715,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4548)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35587
	leftlookupandpush(15716,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4548)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x51784
	leftlookupandpush(15717,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4548)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(4548);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x35575
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(4802);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35590
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(4820)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(4820);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x36156
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(5103),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36573
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5103),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x63063
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(5103),3,1,0);
	queueremoval(5103);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x36192
	leftlookupandpush(14863,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5150)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5150);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x36224
	leftlookupandpush(15501,t3_1,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5177),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36566
	leftlookupandpush(15502,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5177),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63102
	leftlookupandpush(12967,t3_25,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5177),1,1,0);
	queueremoval(5177);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63104
	leftlookupandpush(13329,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5178),1,1,0);
	queueremoval(5178);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63106
	leftlookupandpush(15737,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(5179),1,1,0);
	queueremoval(5179);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x36265
	leftlookupandpush(14945,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5183)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63140
	leftlookupandpush(15536,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5183)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x74827
	leftlookupandpush(15579,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5183)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5183);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x36304
	leftlookupandpush(15739,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5200)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36437
	leftlookupandpush(15740,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5200)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x52352
	leftlookupandpush(15741,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5200)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5200);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x36391
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(5227),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x51785
	leftlookupandpush(15704,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5227)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x52242
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5227)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(5227);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,-1.0,0);
	//x36412
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,retrieveres(5240)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5240);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x36565
	leftlookupandpush(15743,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5275)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63103
	leftlookupandpush(15736,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5275)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,-1.0,0);
	//x63141
	leftlookupandpush(15735,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5275)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5275);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x63105
	leftlookupandpush(15738,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5276)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5276);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,-1.0,0);
	//x63107
	leftlookupandpush(15752,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5277)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5277);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,-1.0,0);
	//x37525
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5411),4,1,0);
	queueremoval(5411);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x38896
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5962),4,1,0);
	queueremoval(5962);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x53234
	leftlookupandpush(15527,t2_36,transarray[13],NULL,1,0);
	pushrhs(retrieveres(7358),3,1,0);
	queueremoval(7358);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x64415
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7518),gcxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7518);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x62118
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppc,retrieveres(7782)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(7782);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x62059
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcu,retrieveres(8009)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x63658
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcu,retrieveres(8009)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(8009);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x64621
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcu,retrieveres(8012)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8012);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x63086
	leftlookupandpush(13344,t3_29,transarray[21],NULL,3,0);
	pushrhs(retrieveres(8132),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63265
	leftlookupandpush(15614,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(8132),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63341
	leftlookupandpush(15545,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8132)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(8132);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,1.0,0);
	//x63087
	leftlookupandpush(14728,t3_28,transarray[21],NULL,3,0);
	pushrhs(retrieveres(8133),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63266
	leftlookupandpush(15680,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(8133),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63357
	leftlookupandpush(15764,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8133)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(8133);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,-1.0,0);
	//x63156
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(8163),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x73811
	leftlookupandpush(15746,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8163)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x73999
	leftlookupandpush(15727,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8163)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8163);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x63309
	leftlookupandpush(15482,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8192)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(8192);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63991
	leftlookupandpush(15767,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8386)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(8386);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),NULL,(size_t []) {c,s,s,c,c,w},NULL,6,-1.0,0);
	//x64386
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(8388),2,1,0);
	queueremoval(8388);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),NULL,(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x64638
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8549),gxhch},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(8549);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64694
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8703),gxhhc},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(8703);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x73880
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8931),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(8931);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74108
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9087),gxuhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(9087);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73963
	leftlookupandpush(14276,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(9113)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x74447
	leftlookupandpush(15523,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(9113)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x76931
	leftlookupandpush(14396,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(9113)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(9113);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,-1.0,0);
	//x74018
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9131),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74802
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9131),gxuhu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(9131);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x75344
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9140),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(9140);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x74173
	leftlookupandpush(15503,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(9230)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74434
	leftlookupandpush(15456,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(9230)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x75631
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(9230)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(9230);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,-1.0,0);
	//x76464
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9631),guhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(9631);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2986
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(112)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20305
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(112)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(112);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2987
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20306
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(113);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5869
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x15824
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x18148
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(193);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x5882
	leftlookupandpush(15021,t2_18,transarray[8],NULL,1,0);
	pushrhs(retrieveres(196),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8391
	leftlookupandpush(15308,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(196),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x13254
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(196);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x24009
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(218),2,1,0);
	queueremoval(218);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x23576
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(251),2,1,0);
	queueremoval(251);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x23980
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(272),2,1,0);
	queueremoval(272);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x23982
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(273),2,1,0);
	queueremoval(273);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x22835
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(274);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22837
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(275)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(275);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x23981
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(280),2,1,0);
	queueremoval(280);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x22820
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(295);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22822
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(296)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(296);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22841
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(299);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22843
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(300);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x23569
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(304),2,1,0);
	queueremoval(304);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x23571
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(305),2,1,0);
	queueremoval(305);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x36152
	pushlhs(t2hat_1,1,0,0);
	pushrhs(retrieveres(427),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x45128
	leftlookupandpush(14459,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(427),3,1,0);
	queueremoval(427);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x73799
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(436);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x36162
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(486),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36589
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(486),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x63070
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(486),3,1,0);
	queueremoval(486);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x73966
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(505);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73968
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(506)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(506);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x36172
	pushlhs(t3_4,3,0,0);
	pushrhs(retrieveres(609),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-0.5,0);
	//x36545
	pushlhs(t2hat_4,1,0,0);
	pushrhs(retrieveres(609),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-0.5,0);
	//x45292
	leftlookupandpush(15478,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(609),1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-0.5,0);
	//x73996
	leftlookupandpush(15559,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(609)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(609);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x36254
	leftlookupandpush(14944,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(637)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x63133
	leftlookupandpush(15534,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(637)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x74819
	leftlookupandpush(15569,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(637)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(637);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x36293
	leftlookupandpush(14593,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(652)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36430
	leftlookupandpush(15274,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(652)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x37843
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(652),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x52335
	leftlookupandpush(15571,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(652)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(652);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x74004
	leftlookupandpush(15829,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(656)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(656);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x63069
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(874)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63236
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(874)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(874);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x73735
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(891)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(891);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73737
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(892)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(892);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73750
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(898);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73752
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(899)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(899);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73757
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(904)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(904);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73759
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(905);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x36297
	leftlookupandpush(15319,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1033),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x52350
	leftlookupandpush(15784,t2_16,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1033),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x63166
	leftlookupandpush(15530,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(1033),1,1,0);
	queueremoval(1033);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x37819
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1049),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x75535
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1049)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1049);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x76180
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1052),4,1,0);
	queueremoval(1052);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x76182
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1053),4,1,0);
	queueremoval(1053);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x39102
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1081),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x76659
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1081)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1081);
	pushres(initializeanything((size_t []) {u,s,s,s,s,w},6),NULL,(size_t []) {u,s,s,s,s,w},NULL,6,1.0,0);
	//x77341
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1082),4,1,0);
	queueremoval(1082);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x77343
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1083),4,1,0);
	queueremoval(1083);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x77397
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1123),4,1,0);
	queueremoval(1123);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x77399
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1124),4,1,0);
	queueremoval(1124);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x52505
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1185)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x63272
	leftlookupandpush(15726,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1185)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63374
	leftlookupandpush(15772,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1185)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,-1.0,0);
	//x74964
	leftlookupandpush(15770,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1185)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(1185);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x65449
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(1293),2,1,0);
	queueremoval(1293);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x74165
	leftlookupandpush(15769,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1326)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74259
	leftlookupandpush(14878,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1326)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,-1.0,0);
	//x74426
	leftlookupandpush(15702,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1326)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x74521
	leftlookupandpush(14882,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1326)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(1326);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x74177
	leftlookupandpush(14005,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1327)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74438
	leftlookupandpush(14262,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1327)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x75356
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1327)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1327);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x2984
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20303
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(33);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2985
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20304
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(37);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3017
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21445
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(40),2,1,0);
	queueremoval(40);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3019
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21447
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(41),2,1,0);
	queueremoval(41);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3774
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(44),2,1,0);
	queueremoval(44);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x4176
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(56),2,1,0);
	queueremoval(56);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3006
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20311
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(58);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3158
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x6046
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x18301
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(119);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3159
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(120)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x6047
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(120),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x18302
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(120),1,1,0);
	queueremoval(120);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3160
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x6048
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x18303
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(121);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x36207
	leftlookupandpush(15529,t3_25,transarray[21],NULL,3,0);
	pushrhs(retrieveres(616),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36251
	leftlookupandpush(15839,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(616),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36398
	leftlookupandpush(15841,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(616),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x74817
	leftlookupandpush(15840,t2_16,transarray[8],NULL,1,0);
	pushrhs(retrieveres(616),1,1,0);
	queueremoval(616);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x3300
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(36)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(36);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x63589
	leftlookupandpush(15750,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(716)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(716);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63591
	leftlookupandpush(15890,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(717)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(717);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63597
	leftlookupandpush(15753,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(719)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(719);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x51922
	leftlookupandpush(15855,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1170)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52062
	leftlookupandpush(15517,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1170)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x73713
	leftlookupandpush(14876,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1170)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73785
	leftlookupandpush(14887,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1170)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(1170);
	pushres(initializeanything((size_t []) {c,s,s,u,u,s},6),NULL,(size_t []) {c,s,s,u,u,s},NULL,6,1.0,0);
	//x63595
	leftlookupandpush(15892,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(718);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x20615
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1678)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(1678);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x3313
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1699)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(1699);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3170
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1787)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3658
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1787)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1787);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3309
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1830)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(1830);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3630
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(1943)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1943);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3634
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(1949)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x25586
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(1949)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(1949);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x16419
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2054)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2054);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x23888
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2633)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2633);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x13589
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3109)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3109);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x16566
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3179),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3179);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35360
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3882),gaxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(3882);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34951
	leftlookupandpush(15795,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4261)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x51654
	leftlookupandpush(15423,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4261)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x62014
	leftlookupandpush(15796,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4261)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63122
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4261)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4261);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x36906
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),gcphw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(4267);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34995
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4301),gxphu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4301);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35382
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4455),gxpph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(4455);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35231
	leftlookupandpush(15823,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4567)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35591
	leftlookupandpush(15824,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4567)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x51788
	leftlookupandpush(15825,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4567)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x63987
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(4567),2,1,0);
	queueremoval(4567);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x36090
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(4572)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(4572);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x35274
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4599),gxpuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(4599);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35348
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4673),gxuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x36309
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4673),guxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(4673);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x35598
	leftlookupandpush(15749,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4821)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x38590
	leftlookupandpush(15181,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(4821),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x64768
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(4821),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64992
	pushlhs(t2_38,2,0,0);
	pushrhs(retrieveres(4821),2,1,0);
	queueremoval(4821);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,-1.0,0);
	//x36292
	leftlookupandpush(15918,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5195)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36429
	leftlookupandpush(15919,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5195)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x52348
	leftlookupandpush(15920,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5195)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5195);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x36306
	leftlookupandpush(15363,t2_2,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5203),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x52353
	leftlookupandpush(15505,t2_5,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5203),1,1,0);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x63171
	leftlookupandpush(15532,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(5203),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x65479
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5203),2,1,0);
	queueremoval(5203);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x39126
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5204),ghxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(5204);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x37239
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5726),gxcch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(5726);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x38213
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6230),ghphw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6230);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x45146
	leftlookupandpush(15273,t3_19,transarray[19],NULL,3,0);
	pushrhs(retrieveres(6954),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[13],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x45305
	leftlookupandpush(15827,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(6954),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x52465
	leftlookupandpush(15830,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6954),1,1,0);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63097
	leftlookupandpush(14475,t3_25,transarray[16],NULL,3,0);
	pushrhs(retrieveres(6954),1,1,0);
	queueremoval(6954);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,-1.0,0);
	//x45308
	leftlookupandpush(15926,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6964)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),permarray[11],(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x52469
	leftlookupandpush(15744,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6964)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x63110
	leftlookupandpush(15734,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6964)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x63283
	leftlookupandpush(15751,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6964)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6964);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x63520
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6969),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6969);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x46416
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw,retrieveres(7173)},(double []) {-1.0,0.5},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	queueremoval(7173);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x51584
	leftlookupandpush(14156,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(7309)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[14],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x51919
	leftlookupandpush(15822,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(7309)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52059
	leftlookupandpush(15560,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(7309)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x73707
	leftlookupandpush(14152,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(7309)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(7309);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51585
	leftlookupandpush(15953,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(7310)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51918
	leftlookupandpush(15721,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(7310)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52058
	leftlookupandpush(15558,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(7310)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x73706
	leftlookupandpush(15950,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(7310)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(7310);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x51586
	leftlookupandpush(14802,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(7311)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[14],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x51921
	leftlookupandpush(15565,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(7311)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52061
	leftlookupandpush(15566,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(7311)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x73710
	leftlookupandpush(14796,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(7311)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(7311);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51587
	leftlookupandpush(15961,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(7312)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51920
	leftlookupandpush(15724,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(7312)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52060
	leftlookupandpush(15564,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(7312)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x73709
	leftlookupandpush(15958,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(7312)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(7312);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x51597
	leftlookupandpush(14482,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(7344)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[14],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x51927
	leftlookupandpush(15942,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(7344)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52067
	leftlookupandpush(15572,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(7344)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x73728
	leftlookupandpush(14473,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(7344)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(7344);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51599
	leftlookupandpush(14602,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(7346)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[14],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x51929
	leftlookupandpush(15575,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(7346)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52069
	leftlookupandpush(15576,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(7346)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x73731
	leftlookupandpush(14611,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(7346)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(7346);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51600
	leftlookupandpush(15973,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(7347)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51928
	leftlookupandpush(15573,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(7347)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52068
	leftlookupandpush(15574,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(7347)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x73730
	leftlookupandpush(15970,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(7347)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[14]},NULL,2),1,0,1);
	queueremoval(7347);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x52250
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7502)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74189
	leftlookupandpush(12180,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(7502)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74452
	leftlookupandpush(15409,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(7502)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x76761
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(7502)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(7502);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,-1.0,0);
	//x52492
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7529)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x63268
	leftlookupandpush(15720,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7529)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x63342
	leftlookupandpush(15854,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7529)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,-1.0,0);
	//x74960
	leftlookupandpush(15955,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7529)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(7529);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x52496
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7530)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x63270
	leftlookupandpush(15723,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7530)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63358
	leftlookupandpush(15984,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7530)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,-1.0,0);
	//x74962
	leftlookupandpush(15963,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7530)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(7530);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x53094
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7662)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x64000
	leftlookupandpush(15988,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7662)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(7662);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),NULL,(size_t []) {c,s,s,c,c,w},NULL,6,-1.0,0);
	//x62046
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(8006)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x63112
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,retrieveres(8006)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8006);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x63603
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccu,retrieveres(8007)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8007);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63999
	leftlookupandpush(15991,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8269)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),NULL,(size_t []) {c,s,s,c,c,w},NULL,6,1.0,0);
	//x64393
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(8269),2,1,0);
	queueremoval(8269);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x64449
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8397),gcccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(8397);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64996
	leftlookupandpush(15995,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8792)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(8792);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),NULL,(size_t []) {c,s,s,c,s,w},NULL,6,-1.0,0);
	//x75340
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9026),guchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(9026);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	runbatch();
}
