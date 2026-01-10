#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual8(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x26914
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x27529
	pushlhs(t3_0,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x31319
	leftlookupandpush(7996,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x34893
	pushlhs(t3_2,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x40055
	pushlhs(t3_24,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x45510
	pushlhs(t3_5,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4692);
	queueremoval(4693);
	queueremoval(4694);
	queueremoval(4695);
	queueremoval(4696);
	queueremoval(4697);
	queueremoval(4698);
	queueremoval(4699);
	queueremoval(4700);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,-1.0,0);
	//x2961
	leftlookupandpush(7925,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5273
	leftlookupandpush(7448,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7282
	leftlookupandpush(7952,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9181
	leftlookupandpush(7468,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x11038
	leftlookupandpush(7953,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17018
	leftlookupandpush(7920,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x21409
	leftlookupandpush(7951,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1793);
	queueremoval(1794);
	queueremoval(1795);
	queueremoval(1796);
	queueremoval(1797);
	queueremoval(1799);
	queueremoval(1800);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5547
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7498
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x11282
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x15343
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x17254
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x19369
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1867);
	queueremoval(1868);
	queueremoval(1869);
	queueremoval(1870);
	queueremoval(1873);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x5549
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7500
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x11284
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x15345
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x17256
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x19371
	pushlhs(t2_40,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1906);
	queueremoval(1907);
	queueremoval(1908);
	queueremoval(1909);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x3533
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7712
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9235
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x11588
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13462
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x17504
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x19735
	pushlhs(t2_40,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2123);
	queueremoval(2124);
	queueremoval(2125);
	queueremoval(2126);
	queueremoval(2127);
	queueremoval(2128);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3602
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5331
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x9623
	leftlookupandpush(7947,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11631
	leftlookupandpush(7948,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13511
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x17559
	leftlookupandpush(7949,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x19780
	leftlookupandpush(7950,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2186);
	queueremoval(2187);
	queueremoval(2188);
	queueremoval(2189);
	queueremoval(2190);
	queueremoval(2191);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x39431
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),ghupc,retrieveres(4554),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4560),retrieveres(4561)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x45682
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),guhcp,retrieveres(4554),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4560),retrieveres(4561)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7247
	leftlookupandpush(7437,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9140
	leftlookupandpush(7438,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10996
	pushlhs(arraytranspose(t2_13,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x13036
	leftlookupandpush(6733,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15009
	pushlhs(arraytranspose(t2_37,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x19012
	pushlhs(arraytranspose(t2_40,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x21349
	leftlookupandpush(7927,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1742);
	queueremoval(1743);
	queueremoval(1745);
	queueremoval(1746);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7236
	leftlookupandpush(7919,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9127
	leftlookupandpush(8007,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10984
	leftlookupandpush(8011,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x13025
	leftlookupandpush(8012,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14998
	leftlookupandpush(8009,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x19000
	leftlookupandpush(8010,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x21334
	leftlookupandpush(8006,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1718);
	queueremoval(1719);
	queueremoval(1720);
	queueremoval(1721);
	queueremoval(1722);
	queueremoval(1944);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39080
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6351),retrieveres(6352),retrieveres(6353),retrieveres(1417),retrieveres(6354),retrieveres(6355),retrieveres(1547),retrieveres(6356)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[39],transarray[39],transarray[48],transarray[40],transarray[56],transarray[74],transarray[6]},NULL,8),0,0,1);
	queueremoval(6351);
	queueremoval(6352);
	queueremoval(6353);
	queueremoval(1417);
	queueremoval(6354);
	queueremoval(6355);
	queueremoval(1547);
	queueremoval(6356);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x39875
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1550),retrieveres(1431),retrieveres(6695),retrieveres(1583),retrieveres(6696),retrieveres(6697),retrieveres(6698),retrieveres(6699),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3]},NULL,9),0,0,1);
	queueremoval(1550);
	queueremoval(1431);
	queueremoval(6695);
	queueremoval(1583);
	queueremoval(6696);
	queueremoval(6697);
	queueremoval(6698);
	queueremoval(6699);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x45493
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1562),retrieveres(7444),retrieveres(7445),retrieveres(7446),retrieveres(1455),retrieveres(7447),retrieveres(7448),retrieveres(7449)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[23],transarray[31],transarray[23],transarray[69],transarray[12],transarray[30],transarray[9]},NULL,8),4,1,1);
	queueremoval(1562);
	queueremoval(7444);
	queueremoval(7445);
	queueremoval(7446);
	queueremoval(1455);
	queueremoval(7447);
	queueremoval(7448);
	queueremoval(7449);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x9124
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(2785),retrieveres(2786),retrieveres(2787),retrieveres(2788),retrieveres(2789),retrieveres(2790),retrieveres(2791),retrieveres(2792)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[1],NULL,transarray[1],transarray[5],transarray[1],transarray[5]},NULL,9),2,1,1);
	queueremoval(2785);
	queueremoval(2786);
	queueremoval(2787);
	queueremoval(2788);
	queueremoval(2789);
	queueremoval(2790);
	queueremoval(2791);
	queueremoval(2792);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34291
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),ghuuc,retrieveres(6057),retrieveres(6058),retrieveres(6059),retrieveres(6060),retrieveres(6061),retrieveres(6062)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,9),0,0,1);
	queueremoval(6057);
	queueremoval(6058);
	queueremoval(6059);
	queueremoval(6060);
	queueremoval(6061);
	queueremoval(6062);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x39733
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6629),retrieveres(6630),retrieveres(6631),retrieveres(6632),retrieveres(6633),retrieveres(6634),retrieveres(6635),retrieveres(6636)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[75],transarray[75],transarray[76],transarray[76],transarray[77],transarray[77]},NULL,8),4,1,1);
	queueremoval(6629);
	queueremoval(6630);
	queueremoval(6631);
	queueremoval(6632);
	queueremoval(6633);
	queueremoval(6634);
	queueremoval(6635);
	queueremoval(6636);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x39860
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6683),retrieveres(6684),retrieveres(6685),retrieveres(6686),retrieveres(6687),retrieveres(6688),retrieveres(6689),retrieveres(6690),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,9),2,1,1);
	queueremoval(6683);
	queueremoval(6684);
	queueremoval(6685);
	queueremoval(6686);
	queueremoval(6687);
	queueremoval(6688);
	queueremoval(6689);
	queueremoval(6690);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x40078
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6778),retrieveres(6779),retrieveres(6780),retrieveres(6781),retrieveres(6782),retrieveres(6783),retrieveres(6784),retrieveres(6785)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[75],transarray[75],transarray[76],transarray[76],transarray[77],transarray[77]},NULL,8),4,1,1);
	queueremoval(6778);
	queueremoval(6779);
	queueremoval(6780);
	queueremoval(6781);
	queueremoval(6782);
	queueremoval(6783);
	queueremoval(6784);
	queueremoval(6785);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x40104
	leftlookupandpush(8049,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6829),retrieveres(6830),retrieveres(6831),retrieveres(6832),retrieveres(6833),retrieveres(6834),retrieveres(6835),retrieveres(6836),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,9),2,1,1);
	queueremoval(6829);
	queueremoval(6830);
	queueremoval(6831);
	queueremoval(6832);
	queueremoval(6833);
	queueremoval(6834);
	queueremoval(6835);
	queueremoval(6836);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x40124
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6860),retrieveres(6861),retrieveres(6862),retrieveres(6863),retrieveres(6864),retrieveres(6865),retrieveres(6866),retrieveres(6867)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[78],transarray[78],transarray[79],transarray[79],transarray[80],transarray[80]},NULL,8),0,0,1);
	queueremoval(6860);
	queueremoval(6861);
	queueremoval(6862);
	queueremoval(6863);
	queueremoval(6864);
	queueremoval(6865);
	queueremoval(6866);
	queueremoval(6867);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x40185
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6917),retrieveres(6918),retrieveres(6919),retrieveres(6920),retrieveres(6921),retrieveres(6922),retrieveres(6923),retrieveres(6924),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3]},NULL,9),0,0,1);
	queueremoval(6917);
	queueremoval(6918);
	queueremoval(6919);
	queueremoval(6920);
	queueremoval(6921);
	queueremoval(6922);
	queueremoval(6923);
	queueremoval(6924);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x26602
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4237),retrieveres(4238),retrieveres(4239),retrieveres(4240),retrieveres(1366),retrieveres(4241),retrieveres(4242),retrieveres(4243)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[12],transarray[39],transarray[39],transarray[48],transarray[47],transarray[37],transarray[74]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x34876
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4237),retrieveres(4238),retrieveres(4239),retrieveres(4240),retrieveres(1366),retrieveres(4241),retrieveres(4242),retrieveres(4243)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[23],transarray[31],transarray[31],transarray[46],transarray[12],transarray[30],transarray[69]},NULL,8),4,1,1);
	queueremoval(4237);
	queueremoval(4238);
	queueremoval(4239);
	queueremoval(4240);
	queueremoval(1366);
	queueremoval(4241);
	queueremoval(4242);
	queueremoval(4243);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x11281
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),retrieveres(3153),gcucp,retrieveres(3154),retrieveres(3155),retrieveres(3156),retrieveres(3157),retrieveres(3158),retrieveres(3159)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),2,1,1);
	queueremoval(3157);
	queueremoval(3159);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x15020
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3557),retrieveres(3558),ghucp,retrieveres(3559),retrieveres(3560),retrieveres(3561),retrieveres(3562),retrieveres(3563),retrieveres(3564)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,9),0,0,1);
	queueremoval(3562);
	queueremoval(3564);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x40130
	leftlookupandpush(7413,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6880),retrieveres(6881),retrieveres(6882),retrieveres(6883),retrieveres(6884),retrieveres(6885),retrieveres(6886),retrieveres(6887),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3]},NULL,9),0,0,1);
	queueremoval(6880);
	queueremoval(6882);
	queueremoval(6884);
	queueremoval(6885);
	queueremoval(6886);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x34788
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),gauccp,retrieveres(6067),retrieveres(6068),retrieveres(6069),retrieveres(6070),retrieveres(6072),retrieveres(6073)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),2,1,1);
	queueremoval(6068);
	queueremoval(6070);
	queueremoval(6073);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x34768
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5792),retrieveres(5793),guccp,retrieveres(5779),retrieveres(5780),retrieveres(5781),retrieveres(5782),retrieveres(5783),retrieveres(5784)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x35033
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),gauhcp,retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4618),retrieveres(4619)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x34307
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),ghupc,retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4560),retrieveres(4561)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,9),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x34982
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),guhcp,retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4560),retrieveres(4561)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x34561
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4268),retrieveres(4269),retrieveres(1342),gpchu,retrieveres(4270),retrieveres(4271),retrieveres(6120),retrieveres(6121)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14],transarray[11]},NULL,8),2,1,1);
	queueremoval(1342);
	queueremoval(6120);
	queueremoval(6121);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x45035
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4892),retrieveres(4893),retrieveres(1344),gapchu,retrieveres(4894),retrieveres(4895),retrieveres(7271),retrieveres(7272)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,8),2,1,1);
	queueremoval(1344);
	queueremoval(7271);
	queueremoval(7272);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x45083
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4272),retrieveres(4273),retrieveres(1449),gcphu,retrieveres(4274),retrieveres(5006),retrieveres(1345),retrieveres(7316)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),2,1,1);
	queueremoval(1449);
	queueremoval(1345);
	queueremoval(7316);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x31464
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1540),retrieveres(1401),retrieveres(5927),retrieveres(5928),retrieveres(5929),retrieveres(5930),retrieveres(5931),gaxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[81],transarray[81],transarray[81],transarray[81],transarray[81],transarray[81],transarray[11]},NULL,8),0,0,1);
	queueremoval(1540);
	queueremoval(1401);
	queueremoval(5927);
	queueremoval(5928);
	queueremoval(5929);
	queueremoval(5930);
	queueremoval(5931);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x31471
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1541),retrieveres(1402),retrieveres(5932),retrieveres(5933),retrieveres(5934),retrieveres(5935),retrieveres(5936),gachcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[81],transarray[81],transarray[81],transarray[81],transarray[81],transarray[81],transarray[11]},NULL,8),0,0,1);
	queueremoval(1541);
	queueremoval(1402);
	queueremoval(5932);
	queueremoval(5933);
	queueremoval(5934);
	queueremoval(5935);
	queueremoval(5936);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x34440
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6087),retrieveres(1408),retrieveres(6088),retrieveres(1505),retrieveres(6089),retrieveres(6090),retrieveres(6091)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[34],transarray[34],transarray[64],transarray[61],transarray[61]},NULL,7),0,0,1);
	queueremoval(6087);
	queueremoval(1408);
	queueremoval(6088);
	queueremoval(1505);
	queueremoval(6089);
	queueremoval(6090);
	queueremoval(6091);
	pushres(initializeanything((size_t []) {u,c,s,s,s,x},6),NULL,(size_t []) {u,c,s,s,s,x},NULL,6,1.0,0);
	//x39113
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6405),retrieveres(6406),retrieveres(6407),retrieveres(1420),retrieveres(6408),retrieveres(6409),retrieveres(1548)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[34],transarray[34],transarray[42],transarray[40],transarray[56],transarray[74]},NULL,7),0,0,1);
	queueremoval(6405);
	queueremoval(6406);
	queueremoval(6407);
	queueremoval(1420);
	queueremoval(6408);
	queueremoval(6409);
	queueremoval(1548);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x26571
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1532),retrieveres(4202),retrieveres(4203),retrieveres(4204),retrieveres(1573),retrieveres(4205),retrieveres(4206)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[55],transarray[34],transarray[47],transarray[57],transarray[56],transarray[56]},NULL,7),0,0,1);
	queueremoval(1532);
	queueremoval(4202);
	queueremoval(4203);
	queueremoval(4204);
	queueremoval(1573);
	queueremoval(4205);
	queueremoval(4206);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x30916
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gahucp,retrieveres(5689),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4618),retrieveres(4619)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,8),0,0,1);
	queueremoval(5689);
	queueremoval(4613);
	queueremoval(4614);
	queueremoval(4615);
	queueremoval(4616);
	queueremoval(4618);
	queueremoval(4619);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31153
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccp,retrieveres(5778),retrieveres(5779),retrieveres(5780),retrieveres(5781),retrieveres(5782),retrieveres(5783),retrieveres(5784)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,8),2,1,1);
	queueremoval(5778);
	queueremoval(5779);
	queueremoval(5781);
	queueremoval(5783);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x31337
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5242),retrieveres(5243),retrieveres(5850),ghhhc,retrieveres(5240),retrieveres(5241),retrieveres(5851),retrieveres(5852)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[82],transarray[82],transarray[82],transarray[81]},NULL,8),0,0,1);
	queueremoval(5850);
	queueremoval(5851);
	queueremoval(5852);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x34565
	leftlookupandpush(8035,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4396),retrieveres(4397),retrieveres(6127),gcphu,retrieveres(4398),retrieveres(4399),retrieveres(6128),retrieveres(6129)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),2,1,1);
	queueremoval(6127);
	queueremoval(6128);
	queueremoval(6129);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x34704
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4960),retrieveres(4961),retrieveres(6201),retrieveres(4962),retrieveres(4963),retrieveres(6202),retrieveres(6203),gcchh},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,8),0,0,1);
	queueremoval(6201);
	queueremoval(6202);
	queueremoval(6203);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x39144
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4284),retrieveres(4285),retrieveres(4286),retrieveres(4287),retrieveres(6439),retrieveres(4288),retrieveres(6440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,8),2,1,1);
	queueremoval(6439);
	queueremoval(6440);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x45085
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7317),retrieveres(7318),retrieveres(7319),retrieveres(7320),retrieveres(7321),retrieveres(7322),retrieveres(7323)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[83],transarray[83],transarray[84],transarray[60],transarray[85],transarray[17]},NULL,7),4,1,1);
	queueremoval(7317);
	queueremoval(7318);
	queueremoval(7319);
	queueremoval(7320);
	queueremoval(7321);
	queueremoval(7322);
	queueremoval(7323);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x45088
	leftlookupandpush(8087,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4400),retrieveres(4401),retrieveres(7324),gpchu,retrieveres(4402),retrieveres(6644),retrieveres(7325),retrieveres(7326)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14],transarray[11]},NULL,8),2,1,1);
	queueremoval(7324);
	queueremoval(7325);
	queueremoval(7326);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x10981
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(3068),retrieveres(3069),retrieveres(3070),retrieveres(3071),retrieveres(3072),retrieveres(3073),retrieveres(3074)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,8),2,1,1);
	queueremoval(3068);
	queueremoval(3069);
	queueremoval(3070);
	queueremoval(3071);
	queueremoval(3072);
	queueremoval(3073);
	queueremoval(3074);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x27213
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x45143
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),gcchh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	queueremoval(4912);
	queueremoval(4915);
	queueremoval(4916);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x27566
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5233),retrieveres(5234),retrieveres(5235),retrieveres(5236),retrieveres(5237),retrieveres(5238),retrieveres(5239),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x45644
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5233),retrieveres(5234),retrieveres(5235),retrieveres(5236),retrieveres(5237),retrieveres(5238),retrieveres(5239),ghhhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	queueremoval(5235);
	queueremoval(5238);
	queueremoval(5239);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x30897
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupc,retrieveres(5684),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4560),retrieveres(4561)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[86],transarray[86],transarray[86],transarray[86],transarray[86],transarray[86]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x31402
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcp,retrieveres(5684),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4560),retrieveres(4561)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,8),2,1,1);
	queueremoval(5684);
	queueremoval(4555);
	queueremoval(4556);
	queueremoval(4557);
	queueremoval(4558);
	queueremoval(4560);
	queueremoval(4561);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x26511
	leftlookupandpush(8037,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4035),retrieveres(4036),retrieveres(4037),retrieveres(4038),retrieveres(4039),retrieveres(4040),retrieveres(4041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x30628
	leftlookupandpush(8091,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4035),retrieveres(4036),retrieveres(4037),retrieveres(4038),retrieveres(4039),retrieveres(4040),retrieveres(4041)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39045
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4035),retrieveres(4036),retrieveres(4037),retrieveres(4038),retrieveres(4039),retrieveres(4040),retrieveres(4041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,8),2,1,1);
	queueremoval(4039);
	queueremoval(4040);
	queueremoval(4041);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x31316
	leftlookupandpush(7922,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcp,retrieveres(4502),retrieveres(4503),retrieveres(5681),retrieveres(4500),retrieveres(4501),retrieveres(5839),retrieveres(5682)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[4],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x27552
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210),retrieveres(5211),retrieveres(5212),retrieveres(5213),retrieveres(5214),retrieveres(5215),retrieveres(5216),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x34919
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210),retrieveres(5211),retrieveres(5212),retrieveres(5213),retrieveres(5214),retrieveres(5215),retrieveres(5216),gchhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x45531
	leftlookupandpush(8045,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210),retrieveres(5211),retrieveres(5212),retrieveres(5213),retrieveres(5214),retrieveres(5215),retrieveres(5216),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x45643
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210),retrieveres(5211),retrieveres(5212),retrieveres(5213),retrieveres(5214),retrieveres(5215),retrieveres(5216),gchhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),2,1,1);
	queueremoval(5212);
	queueremoval(5215);
	queueremoval(5216);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x31097
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5734),retrieveres(5735),retrieveres(5736),retrieveres(1395),retrieveres(5737),retrieveres(5738)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[87],transarray[69],transarray[31],transarray[31]},redarray[1],6),3,1,1);
	queueremoval(5734);
	queueremoval(5735);
	queueremoval(5736);
	queueremoval(1395);
	queueremoval(5737);
	queueremoval(5738);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x31311
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5831),retrieveres(5832),retrieveres(5833),retrieveres(1399),retrieveres(5834),retrieveres(5835)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[87],transarray[69],transarray[31],transarray[31]},redarray[1],6),3,1,1);
	queueremoval(5831);
	queueremoval(5832);
	queueremoval(5833);
	queueremoval(1399);
	queueremoval(5834);
	queueremoval(5835);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x39081
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6357),retrieveres(6358),retrieveres(6359),retrieveres(1418),retrieveres(6360),retrieveres(6361)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[39],transarray[39],transarray[48],transarray[37],transarray[34]},NULL,6),0,0,1);
	queueremoval(6357);
	queueremoval(6358);
	queueremoval(6359);
	queueremoval(1418);
	queueremoval(6360);
	queueremoval(6361);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x45128
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1480),retrieveres(7363),retrieveres(7364),retrieveres(1451),retrieveres(7365),retrieveres(7366)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[80],transarray[57],transarray[79],transarray[80],transarray[80]},NULL,6),0,0,1);
	queueremoval(1480);
	queueremoval(7363);
	queueremoval(7364);
	queueremoval(1451);
	queueremoval(7365);
	queueremoval(7366);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x45496
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7452),retrieveres(7453),retrieveres(1456),retrieveres(7454),retrieveres(7455),retrieveres(7456)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[69],transarray[12],transarray[49],transarray[31]},NULL,6),4,1,1);
	queueremoval(7452);
	queueremoval(7453);
	queueremoval(1456);
	queueremoval(7454);
	queueremoval(7455);
	queueremoval(7456);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x39732
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6625),retrieveres(6626),retrieveres(1513),retrieveres(1522),retrieveres(6627),retrieveres(6628)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[88],transarray[88],transarray[89],transarray[89]},NULL,6),0,0,1);
	queueremoval(6625);
	queueremoval(6626);
	queueremoval(1513);
	queueremoval(1522);
	queueremoval(6627);
	queueremoval(6628);
	pushres(initializeanything((size_t []) {s,c,c,s,s,c},6),NULL,(size_t []) {s,c,c,s,s,c},NULL,6,1.0,0);
	//x34562
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6122),retrieveres(6123),retrieveres(6124),retrieveres(6125),retrieveres(1546),retrieveres(6126)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[12],transarray[49],transarray[31],transarray[69],transarray[31]},NULL,6),4,1,1);
	queueremoval(6122);
	queueremoval(6123);
	queueremoval(6124);
	queueremoval(6125);
	queueremoval(1546);
	queueremoval(6126);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x7396
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2282),retrieveres(1467),retrieveres(2555),retrieveres(2556),retrieveres(2557),retrieveres(2558)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,6),2,1,1);
	queueremoval(2555);
	queueremoval(2557);
	queueremoval(2558);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11194
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3062),retrieveres(1499),retrieveres(3063),retrieveres(3139),retrieveres(3140),retrieveres(3141)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5]},NULL,6),2,1,1);
	queueremoval(3139);
	queueremoval(3140);
	queueremoval(3141);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x26732
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4128),retrieveres(4129),gacphp,retrieveres(4466),retrieveres(4131),retrieveres(4132),retrieveres(4133)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10]},NULL,7),0,0,1);
	queueremoval(4466);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x31114
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4917),retrieveres(4918),retrieveres(5750),gcchc,retrieveres(5751),retrieveres(5752),retrieveres(5753)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[82],transarray[82],transarray[81]},NULL,7),0,0,1);
	queueremoval(5750);
	queueremoval(5753);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[3],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x31121
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5764),retrieveres(5765),retrieveres(5766),retrieveres(5767),retrieveres(5768),retrieveres(5769)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[90],transarray[90],transarray[77],transarray[77]},redarray[1],6),3,1,1);
	queueremoval(5764);
	queueremoval(5765);
	queueremoval(5766);
	queueremoval(5767);
	queueremoval(5768);
	queueremoval(5769);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x31330
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5217),retrieveres(5218),retrieveres(5840),gchhc,retrieveres(5841),retrieveres(5842),retrieveres(5843)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[82],transarray[82],transarray[81]},NULL,7),0,0,1);
	queueremoval(5840);
	queueremoval(5843);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x31336
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5844),retrieveres(5845),retrieveres(5846),retrieveres(5847),retrieveres(5848),retrieveres(5849)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[90],transarray[90],transarray[77],transarray[77]},redarray[1],6),3,1,1);
	queueremoval(5844);
	queueremoval(5845);
	queueremoval(5846);
	queueremoval(5847);
	queueremoval(5848);
	queueremoval(5849);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x31366
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5904),retrieveres(5905),retrieveres(5906),retrieveres(5907),retrieveres(5908),retrieveres(5909)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[91],transarray[91],transarray[80],transarray[80]},redarray[3],6),0,0,1);
	queueremoval(5904);
	queueremoval(5905);
	queueremoval(5906);
	queueremoval(5907);
	queueremoval(5908);
	queueremoval(5909);
	pushres(initializeanything((size_t []) {u,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {u,c,c,s,s,s},redarray[3],6,1.0,0);
	//x34995
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5391),retrieveres(5392),retrieveres(6272),retrieveres(5393),retrieveres(5394),retrieveres(5395),ghhch},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3]},NULL,7),0,0,1);
	queueremoval(6272);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x39772
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6654),retrieveres(6655),gcucp,retrieveres(6656),retrieveres(6657),retrieveres(6658),retrieveres(6659)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL},NULL,7),2,1,1);
	queueremoval(6654);
	queueremoval(6655);
	queueremoval(6656);
	queueremoval(6657);
	queueremoval(6658);
	queueremoval(6659);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x40079
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6786),retrieveres(6787),retrieveres(6788),retrieveres(6789),retrieveres(6790),retrieveres(6791),ghhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[92],transarray[86],transarray[86],transarray[86],transarray[8]},NULL,7),0,0,1);
	queueremoval(6788);
	queueremoval(6791);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x40098
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6815),retrieveres(6816),retrieveres(6817),retrieveres(6818),retrieveres(6819),retrieveres(6820)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[93],transarray[93],transarray[94],transarray[94]},NULL,6),4,1,1);
	queueremoval(6815);
	queueremoval(6816);
	queueremoval(6817);
	queueremoval(6818);
	queueremoval(6819);
	queueremoval(6820);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x40171
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6446),retrieveres(6447),retrieveres(6915),ghpcp,retrieveres(6448),retrieveres(6449),retrieveres(6900)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,7),2,1,1);
	queueremoval(6915);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x44464
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),retrieveres(7037),retrieveres(7038),retrieveres(7039),retrieveres(7040)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[43],transarray[39],transarray[47],transarray[37],transarray[36]},NULL,6),0,0,1);
	queueremoval(7035);
	queueremoval(7036);
	queueremoval(7037);
	queueremoval(7038);
	queueremoval(7039);
	queueremoval(7040);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44627
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7167),retrieveres(7168),ghucu,retrieveres(7169),retrieveres(7170),retrieveres(7171),retrieveres(7172)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,7),0,0,1);
	queueremoval(7167);
	queueremoval(7168);
	queueremoval(7169);
	queueremoval(7170);
	queueremoval(7171);
	queueremoval(7172);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x44654
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505),retrieveres(4506),retrieveres(7191),ghppc,retrieveres(4507),retrieveres(4508),retrieveres(6916)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[14],transarray[14],transarray[4]},NULL,7),0,0,1);
	queueremoval(7191);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x45031
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7265),retrieveres(7266),retrieveres(7267),retrieveres(7268),retrieveres(7269),retrieveres(7270)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[69],transarray[12],transarray[49],transarray[31]},NULL,6),4,1,1);
	queueremoval(7265);
	queueremoval(7266);
	queueremoval(7267);
	queueremoval(7268);
	queueremoval(7269);
	queueremoval(7270);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x45584
	leftlookupandpush(8100,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4408),retrieveres(4409),retrieveres(7534),gphhu,retrieveres(4410),retrieveres(4411),retrieveres(7535)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14]},NULL,7),2,1,1);
	queueremoval(7534);
	queueremoval(7535);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x26672
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4365),retrieveres(4366),retrieveres(4367),retrieveres(1369),retrieveres(4368),retrieveres(4369)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[95],transarray[95],transarray[48],transarray[56],transarray[37]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x45581
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4365),retrieveres(4366),retrieveres(4367),retrieveres(1369),retrieveres(4368),retrieveres(4369)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[83],transarray[83],transarray[84],transarray[60],transarray[85]},NULL,6),4,1,1);
	queueremoval(4365);
	queueremoval(4366);
	queueremoval(4367);
	queueremoval(1369);
	queueremoval(4368);
	queueremoval(4369);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x40159
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6362),retrieveres(6363),ghucp,retrieveres(6364),retrieveres(6365),retrieveres(6366),retrieveres(6369)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL},NULL,7),2,1,1);
	queueremoval(6362);
	queueremoval(6363);
	queueremoval(6364);
	queueremoval(6365);
	queueremoval(6366);
	queueremoval(6369);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x39181
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4432),retrieveres(4433),retrieveres(6454),gcpph,retrieveres(4434),retrieveres(4957),retrieveres(6455)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x44583
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4432),retrieveres(4433),retrieveres(6454),gcpph,retrieveres(4434),retrieveres(4957),retrieveres(6455)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	queueremoval(6454);
	queueremoval(6455);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x40153
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4440),retrieveres(4441),retrieveres(6901),gphhp,retrieveres(4442),retrieveres(4443),retrieveres(6902)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14]},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x44585
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4440),retrieveres(4441),retrieveres(6901),ghpph,retrieveres(4442),retrieveres(4443),retrieveres(6902)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	queueremoval(6901);
	queueremoval(6902);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x44653
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7185),retrieveres(7186),ghucp,retrieveres(7187),retrieveres(7188),retrieveres(7189),retrieveres(7190)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,7),0,0,1);
	queueremoval(7185);
	queueremoval(7186);
	queueremoval(7187);
	queueremoval(7188);
	queueremoval(7189);
	queueremoval(7190);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x26623
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4275),retrieveres(4276),retrieveres(4277),ghpuh,retrieveres(4278),retrieveres(4279),retrieveres(4280)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34878
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4275),retrieveres(4276),retrieveres(4277),gphhu,retrieveres(4278),retrieveres(4279),retrieveres(4280)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14]},NULL,7),2,1,1);
	queueremoval(4277);
	queueremoval(4280);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x45500
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5153),retrieveres(5154),retrieveres(5579),gaphhu,retrieveres(5155),retrieveres(5156),retrieveres(5580)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x34311
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4500),retrieveres(4501),retrieveres(5839),ghpcp,retrieveres(4502),retrieveres(4503),retrieveres(4504)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[15],transarray[15],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x40052
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4500),retrieveres(4501),retrieveres(5839),ghpcp,retrieveres(4502),retrieveres(4503),retrieveres(4504)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,7),2,1,1);
	queueremoval(5839);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x26639
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4289),retrieveres(4290),retrieveres(4291),ghpph,retrieveres(4292),retrieveres(4293),retrieveres(4294)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27652
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4289),retrieveres(4290),retrieveres(4291),gphhp,retrieveres(4292),retrieveres(4293),retrieveres(4294)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14]},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x31384
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4289),retrieveres(4290),retrieveres(4291),gphhp,retrieveres(4292),retrieveres(4293),retrieveres(4294)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14]},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x34221
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4289),retrieveres(4290),retrieveres(4291),ghpph,retrieveres(4292),retrieveres(4293),retrieveres(4294)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	queueremoval(4289);
	queueremoval(4290);
	queueremoval(4291);
	queueremoval(4292);
	queueremoval(4293);
	queueremoval(4294);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x26536
	leftlookupandpush(7531,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(4114),retrieveres(4115),gcpph,retrieveres(4116),retrieveres(4117),retrieveres(4118)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x27237
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(4114),retrieveres(4115),gpchp,retrieveres(4116),retrieveres(4117),retrieveres(4118)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14],transarray[14]},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x30649
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(4114),retrieveres(4115),gcpph,retrieveres(4116),retrieveres(4117),retrieveres(4118)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x34163
	pushlhs(arraytranspose(t2hat_2,transarray[3],redarray[2]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(4114),retrieveres(4115),gcpph,retrieveres(4116),retrieveres(4117),retrieveres(4118)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x34220
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(4114),retrieveres(4115),gcpph,retrieveres(4116),retrieveres(4117),retrieveres(4118)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	queueremoval(4115);
	queueremoval(4118);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x19284
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1358),retrieveres(1530),retrieveres(3834),retrieveres(3835),retrieveres(3836)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(1358);
	queueremoval(1530);
	queueremoval(3834);
	queueremoval(3835);
	queueremoval(3836);
	pushres(initializeanything((size_t []) {u,c,c,x},4),NULL,(size_t []) {u,c,c,x},NULL,4,1.0,0);
	//x30837
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5667),retrieveres(5668),retrieveres(5669),retrieveres(1390),retrieveres(5670)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[95],transarray[95],transarray[48],transarray[96]},redarray[3],5),0,0,1);
	queueremoval(5667);
	queueremoval(5668);
	queueremoval(5669);
	queueremoval(1390);
	queueremoval(5670);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x39723
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6617),retrieveres(6618),retrieveres(1430),retrieveres(6619),retrieveres(6620),gccch},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[92],transarray[86],transarray[86],transarray[8]},NULL,6),0,0,1);
	queueremoval(1430);
	queueremoval(6619);
	queueremoval(6620);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x40069
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6770),retrieveres(6771),retrieveres(1437),retrieveres(6772),retrieveres(6773),gchch},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[92],transarray[86],transarray[86],transarray[8]},NULL,6),0,0,1);
	queueremoval(1437);
	queueremoval(6772);
	queueremoval(6773);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x45092
	leftlookupandpush(8099,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5562),retrieveres(5563),gpccu,retrieveres(4484),retrieveres(5564),retrieveres(1450)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4],transarray[14]},NULL,6),2,1,1);
	queueremoval(1450);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x13000
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1468),retrieveres(1529),retrieveres(3293),retrieveres(3294),retrieveres(3295)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(1468);
	queueremoval(1529);
	queueremoval(3293);
	queueremoval(3294);
	queueremoval(3295);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x30827
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5655),retrieveres(5656),retrieveres(1494),retrieveres(5657),retrieveres(5658)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[97],transarray[39],transarray[39]},redarray[3],5),0,0,1);
	queueremoval(5655);
	queueremoval(5656);
	queueremoval(1494);
	queueremoval(5657);
	queueremoval(5658);
	pushres(initializeanything((size_t []) {u,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {u,c,c,s,s,s},redarray[3],6,1.0,0);
	//x34799
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6222),retrieveres(6223),retrieveres(5044),retrieveres(5045),retrieveres(1497),gacchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[4],transarray[70]},NULL,6),0,0,1);
	queueremoval(6222);
	queueremoval(6223);
	queueremoval(1497);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x17175
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1500),retrieveres(1564),retrieveres(3676),retrieveres(3677),retrieveres(3678)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(1500);
	queueremoval(1564);
	queueremoval(3676);
	queueremoval(3677);
	queueremoval(3678);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x31240
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1592),retrieveres(1521),retrieveres(5818),retrieveres(5819),retrieveres(5820),gahccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[81],transarray[81],transarray[81],transarray[81],transarray[11]},NULL,6),0,0,1);
	queueremoval(1592);
	queueremoval(1521);
	queueremoval(5818);
	queueremoval(5819);
	queueremoval(5820);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x45039
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5560),retrieveres(5561),gapccu,retrieveres(4898),retrieveres(4899),retrieveres(1523)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),2,1,1);
	queueremoval(1523);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x44496
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1556),retrieveres(7065),retrieveres(7066),retrieveres(7067),retrieveres(7068)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[12],transarray[39],transarray[47],transarray[37]},NULL,5),0,0,1);
	queueremoval(1556);
	queueremoval(7065);
	queueremoval(7066);
	queueremoval(7067);
	queueremoval(7068);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x27343
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1479),retrieveres(1511),retrieveres(5013),retrieveres(5014),retrieveres(5015),ghcch},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3]},NULL,6),0,0,1);
	queueremoval(5015);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x27611
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5302),retrieveres(5303),retrieveres(5304),retrieveres(5305),retrieveres(5306)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[98],transarray[76],transarray[77],transarray[77]},NULL,5),4,1,1);
	queueremoval(5302);
	queueremoval(5303);
	queueremoval(5304);
	queueremoval(5305);
	queueremoval(5306);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x31353
	leftlookupandpush(8048,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5881),retrieveres(5882),retrieveres(5883),retrieveres(5884),retrieveres(5885),gaxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[92],transarray[92],transarray[92],transarray[92],transarray[11]},NULL,6),0,0,1);
	queueremoval(5881);
	queueremoval(5883);
	queueremoval(5884);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x34149
	leftlookupandpush(8158,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(4042),retrieveres(4043),retrieveres(5945),retrieveres(5946),retrieveres(5947)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5],NULL,transarray[2]},NULL,6),2,1,1);
	queueremoval(5945);
	queueremoval(5946);
	queueremoval(5947);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),permarray[6],(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x34569
	leftlookupandpush(8169,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5558),retrieveres(5559),gcpcu,retrieveres(4482),retrieveres(4483),retrieveres(6130)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),2,1,1);
	queueremoval(6130);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x34609
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6156),retrieveres(6157),retrieveres(6158),retrieveres(6159),retrieveres(6160)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[98],transarray[76],transarray[77],transarray[77]},NULL,5),4,1,1);
	queueremoval(6156);
	queueremoval(6157);
	queueremoval(6158);
	queueremoval(6159);
	queueremoval(6160);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x39135
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6431),retrieveres(6432),ghpuc,retrieveres(6433),retrieveres(6434),retrieveres(6435)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14],transarray[4]},NULL,6),0,0,1);
	queueremoval(6435);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x44444
	leftlookupandpush(8149,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7026),retrieveres(7027),retrieveres(7028),gcuph,retrieveres(7029),retrieveres(7030)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,6),0,0,1);
	queueremoval(7030);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x44588
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(7152),retrieveres(7153),retrieveres(7154),retrieveres(7155),retrieveres(7156)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[2],NULL},NULL,6),2,1,1);
	queueremoval(7152);
	queueremoval(7153);
	queueremoval(7154);
	queueremoval(7155);
	queueremoval(7156);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x44592
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7147),retrieveres(7148),retrieveres(7157),gcuhp,retrieveres(7158),retrieveres(7159)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,6),0,0,1);
	queueremoval(7159);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x45304
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5751),retrieveres(5752),retrieveres(4917),retrieveres(4918),retrieveres(7415),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66]},NULL,6),2,1,1);
	queueremoval(5751);
	queueremoval(5752);
	queueremoval(7415);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x26618
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(4263),retrieveres(4264),retrieveres(4265),retrieveres(1575),retrieveres(1476)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,6),2,1,1);
	queueremoval(4263);
	queueremoval(4264);
	queueremoval(4265);
	queueremoval(1575);
	queueremoval(1476);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35045
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1489),retrieveres(1491),retrieveres(5472),retrieveres(5473),retrieveres(1492),gachhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[4],transarray[70]},NULL,6),0,0,1);
	queueremoval(1489);
	queueremoval(1491);
	queueremoval(1492);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x26634
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4284),retrieveres(4285),retrieveres(4286),retrieveres(4287),retrieveres(4288)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,6),2,1,1);
	queueremoval(4284);
	queueremoval(4285);
	queueremoval(4286);
	queueremoval(4287);
	queueremoval(4288);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x30900
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4454),retrieveres(4455),retrieveres(5685),retrieveres(4456),retrieveres(4457)},(double []) {1.0,-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x26748
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4485),retrieveres(4486),ghpcu,retrieveres(4487),retrieveres(4488),retrieveres(4489)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x34887
	leftlookupandpush(8170,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4485),retrieveres(4486),ghpcu,retrieveres(4487),retrieveres(4488),retrieveres(4489)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),2,1,1);
	queueremoval(4489);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x27380
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5041),retrieveres(5042),gapccp,retrieveres(4589),retrieveres(4595),retrieveres(4601)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x30656
	leftlookupandpush(8041,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5041),retrieveres(5042),gacpcp,retrieveres(4589),retrieveres(4595),retrieveres(4601)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14],transarray[4]},NULL,6),0,0,1);
	queueremoval(5041);
	queueremoval(5042);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x27691
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5391),retrieveres(5392),retrieveres(5393),retrieveres(5394),retrieveres(5395),ghhch},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3]},NULL,6),0,0,1);
	queueremoval(5395);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x34164
	leftlookupandpush(8042,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4126),retrieveres(4127),retrieveres(4970),gcuhp,retrieveres(4971),retrieveres(5971)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[14],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x44446
	leftlookupandpush(8184,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4126),retrieveres(4127),retrieveres(4970),gcuhp,retrieveres(4971),retrieveres(5971)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,6),0,0,1);
	queueremoval(5971);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34924
	leftlookupandpush(8186,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5841),retrieveres(5842),retrieveres(5217),retrieveres(5218),retrieveres(6250),gchhc},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45534
	leftlookupandpush(8187,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5841),retrieveres(5842),retrieveres(5217),retrieveres(5218),retrieveres(6250),gchhc},(double []) {1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66]},NULL,6),2,1,1);
	queueremoval(5841);
	queueremoval(5842);
	queueremoval(6250);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x39064
	leftlookupandpush(8173,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6337),retrieveres(6338),gcppc,retrieveres(6339),retrieveres(6340),retrieveres(6341)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x39754
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6337),retrieveres(6338),gpccp,retrieveres(6339),retrieveres(6340),retrieveres(6341)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4],transarray[14]},NULL,6),2,1,1);
	queueremoval(6337);
	queueremoval(6338);
	queueremoval(6341);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x39149
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6441),retrieveres(6442),ghppc,retrieveres(6443),retrieveres(6444),retrieveres(6445)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x40140
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6441),retrieveres(6442),gphcp,retrieveres(6443),retrieveres(6444),retrieveres(6445)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4],transarray[14]},NULL,6),2,1,1);
	queueremoval(6441);
	queueremoval(6442);
	queueremoval(6443);
	queueremoval(6444);
	queueremoval(6445);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x39188
	leftlookupandpush(8188,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5007),retrieveres(5008),gcppc,retrieveres(4499),retrieveres(5009),retrieveres(6459)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14],transarray[4]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x44650
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5007),retrieveres(5008),gcppc,retrieveres(4499),retrieveres(5009),retrieveres(6459)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14],transarray[4]},NULL,6),0,0,1);
	queueremoval(6459);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x40162
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4462),retrieveres(4463),retrieveres(6909),guhhp,retrieveres(4464),retrieveres(6910)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x45586
	leftlookupandpush(8102,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4462),retrieveres(4463),retrieveres(6909),guhhp,retrieveres(4464),retrieveres(6910)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,6),2,1,1);
	queueremoval(6909);
	queueremoval(6910);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x40174
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505),retrieveres(4506),gphcp,retrieveres(4507),retrieveres(4508),retrieveres(6916)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4],transarray[14]},NULL,6),2,1,1);
	queueremoval(6916);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x27518
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5159),retrieveres(1579),gaphhp,retrieveres(5160),retrieveres(5161),retrieveres(5162)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x40047
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5159),retrieveres(1579),gaphhp,retrieveres(5160),retrieveres(5161),retrieveres(5162)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x44607
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5159),retrieveres(1579),gahphp,retrieveres(5160),retrieveres(5161),retrieveres(5162)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[10]},NULL,6),0,0,1);
	queueremoval(5160);
	queueremoval(5161);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x26762
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4500),retrieveres(4501),ghpcp,retrieveres(4502),retrieveres(4503),retrieveres(4504)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15],transarray[4]},NULL,6),0,0,1);
	queueremoval(4504);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x30975
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1391),retrieveres(5693),retrieveres(5694),retrieveres(1392)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[6],NULL},NULL,4),4,1,1);
	queueremoval(1391);
	queueremoval(5693);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),permarray[0],(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x31304
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5823),retrieveres(5824),retrieveres(5825),retrieveres(1398)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[6],NULL},NULL,4),4,1,1);
	queueremoval(5823);
	queueremoval(5824);
	queueremoval(5825);
	queueremoval(1398);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),permarray[0],(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x39500
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1423),retrieveres(1424),retrieveres(6522),retrieveres(6523)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6]},NULL,4),4,1,1);
	queueremoval(1423);
	queueremoval(6522);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x40028
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6719),retrieveres(1433),retrieveres(6720),retrieveres(6721)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6]},NULL,4),4,1,1);
	queueremoval(6719);
	queueremoval(1433);
	queueremoval(6720);
	queueremoval(6721);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x31120
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1512),retrieveres(1520),retrieveres(5762),retrieveres(5763)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[12],transarray[99],transarray[99]},NULL,4),0,0,1);
	queueremoval(1512);
	queueremoval(1520);
	queueremoval(5762);
	queueremoval(5763);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x34146
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5941),retrieveres(5942),retrieveres(1542),retrieveres(5943)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[100],transarray[69],transarray[101]},redarray[3],4),3,1,1);
	queueremoval(5941);
	queueremoval(5942);
	queueremoval(1542);
	queueremoval(5943);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x44420
	leftlookupandpush(8182,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(6970),retrieveres(6971),retrieveres(6972),retrieveres(1551)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,NULL},NULL,5),2,1,1);
	queueremoval(6971);
	queueremoval(6972);
	queueremoval(1551);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x5449
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1567),retrieveres(2408),retrieveres(2409),retrieveres(2410),gcxhh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(1567);
	queueremoval(2408);
	queueremoval(2409);
	queueremoval(2410);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x27045
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1578),retrieveres(4781),retrieveres(4782),retrieveres(4783),gcxhh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[3]},NULL,5),0,0,1);
	queueremoval(1578);
	queueremoval(4781);
	queueremoval(4782);
	queueremoval(4783);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x27804
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5149),retrieveres(5150),gaphhw,retrieveres(1581),retrieveres(1488)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(1581);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x27042
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1586),retrieveres(4775),retrieveres(4776),retrieveres(4777),gcxhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(1586);
	queueremoval(4775);
	queueremoval(4776);
	queueremoval(4777);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x172
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1630),retrieveres(1631),retrieveres(1632),retrieveres(1633)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1630);
	queueremoval(1631);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3219
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1969),retrieveres(1970),retrieveres(1852),retrieveres(1853)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1969);
	queueremoval(1970);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3242
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1987),retrieveres(1988),retrieveres(1865),retrieveres(1866)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1987);
	queueremoval(1988);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x15221
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3569),retrieveres(3503),gpxcu,retrieveres(3321),retrieveres(3504)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(3569);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x26737
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4374),retrieveres(4375),retrieveres(4470),retrieveres(4471)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),2,1,1);
	queueremoval(4470);
	queueremoval(4471);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x26742
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(4475),retrieveres(4476),retrieveres(4477),retrieveres(4478)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),2,1,1);
	queueremoval(4475);
	queueremoval(4476);
	queueremoval(4477);
	queueremoval(4478);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x26743
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4387),retrieveres(4388),retrieveres(4479),retrieveres(4480)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),2,1,1);
	queueremoval(4479);
	queueremoval(4480);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x27097
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802),retrieveres(4803),retrieveres(4623),retrieveres(4624)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(4802);
	queueremoval(4803);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x27115
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4816),retrieveres(4817),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(4816);
	queueremoval(4817);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x27376
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4888),retrieveres(4889),gapchw,retrieveres(5039),retrieveres(4891)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5039);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x27377
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4892),retrieveres(4893),gapchu,retrieveres(5040),retrieveres(4895)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5040);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x27383
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5046),retrieveres(5047),retrieveres(5048),retrieveres(5049),gahchc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[70]},NULL,5),0,0,1);
	queueremoval(5046);
	queueremoval(5047);
	queueremoval(5048);
	queueremoval(5049);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31061
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5723),gapxcu,retrieveres(4760),retrieveres(4761),retrieveres(5546)},(double []) {1.0,1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[10],NULL},NULL,5),2,1,1);
	queueremoval(5723);
	pushres(initializeanything((size_t []) {c,c,s,x},4),permarray[2],(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x31091
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5727),retrieveres(5728),retrieveres(5729),retrieveres(1394)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[6],NULL},NULL,4),4,1,1);
	queueremoval(5727);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),permarray[0],(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x31234
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5817),gapccu,retrieveres(4898),retrieveres(4899),retrieveres(5561)},(double []) {1.0,1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[10],NULL},NULL,5),2,1,1);
	queueremoval(5817);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[2],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x31347
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5869),retrieveres(5870),retrieveres(5871),retrieveres(5872)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[102],transarray[102]},NULL,4),0,0,1);
	queueremoval(5869);
	queueremoval(5870);
	queueremoval(5871);
	queueremoval(5872);
	pushres(initializeanything((size_t []) {u,s,c,s,s,c},6),NULL,(size_t []) {u,s,c,s,s,c},NULL,6,1.0,0);
	//x31448
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5926),gaphcu,retrieveres(5167),retrieveres(5168),retrieveres(5838)},(double []) {1.0,1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[10],NULL},NULL,5),2,1,1);
	queueremoval(5926);
	pushres(initializeanything((size_t []) {c,c,s,s},4),permarray[2],(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x34272
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4134),retrieveres(4135),gacuhp,retrieveres(6046),retrieveres(5973)},(double []) {1.0,1.0,-1.0,1.0,0.5},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(6046);
	pushres(initializeanything((size_t []) {u,s,u,s},4),permarray[11],(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x34798
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6219),retrieveres(6220),retrieveres(5043),retrieveres(6221),gaxchc},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[70]},NULL,5),0,0,1);
	queueremoval(6219);
	queueremoval(6220);
	queueremoval(6221);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x34884
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4183),retrieveres(4184),gauhhp,retrieveres(4467),retrieveres(6235)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(6235);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x39123
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4252),retrieveres(4253),retrieveres(6416),retrieveres(6417)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	queueremoval(6416);
	queueremoval(6417);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x39129
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(6421),retrieveres(6422),retrieveres(6423),retrieveres(6424)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	queueremoval(6421);
	queueremoval(6422);
	queueremoval(6423);
	queueremoval(6424);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x39130
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4261),retrieveres(4262),retrieveres(6425),retrieveres(6426)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	queueremoval(6425);
	queueremoval(6426);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x39615
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6571),retrieveres(6572),gxpcu,retrieveres(6554),retrieveres(6573)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	queueremoval(6571);
	queueremoval(6572);
	queueremoval(6573);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x39690
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1509),retrieveres(6597),gpccw,retrieveres(6418),retrieveres(6419)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(6597);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x39714
	leftlookupandpush(8051,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6609),retrieveres(6610),retrieveres(6611),retrieveres(6612),gxcch},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[86],transarray[86],transarray[8]},NULL,5),0,0,1);
	queueremoval(6610);
	queueremoval(6611);
	queueremoval(6612);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x39759
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6639),retrieveres(6640),retrieveres(6641),retrieveres(6642),ghcch},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[86],transarray[86],transarray[8]},NULL,5),0,0,1);
	queueremoval(6639);
	queueremoval(6640);
	queueremoval(6641);
	queueremoval(6642);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x39775
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6645),retrieveres(6660),retrieveres(6661),retrieveres(6662),gxchc},(double []) {-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[82],transarray[82],transarray[11]},NULL,5),0,0,1);
	queueremoval(6660);
	queueremoval(6661);
	queueremoval(6662);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x39862
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6692),retrieveres(6693),gcpcu,retrieveres(6430),retrieveres(6694)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	queueremoval(6692);
	queueremoval(6693);
	queueremoval(6694);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x44416
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6962),retrieveres(6963),retrieveres(6964),retrieveres(6965)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[103],transarray[100],transarray[101]},NULL,4),4,1,1);
	queueremoval(6962);
	queueremoval(6963);
	queueremoval(6964);
	queueremoval(6965);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44510
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7078),retrieveres(7079),retrieveres(7080),ghuuh,retrieveres(7081)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4]},NULL,5),0,0,1);
	queueremoval(7080);
	queueremoval(7081);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x44571
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuup,retrieveres(7137),retrieveres(7138),retrieveres(7139),retrieveres(7140)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[1],transarray[1],transarray[1]},NULL,5),2,1,1);
	queueremoval(7137);
	queueremoval(7138);
	queueremoval(7139);
	queueremoval(7140);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x45090
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7327),retrieveres(5556),gpccw,retrieveres(4474),retrieveres(5557)},(double []) {1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(7327);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x40113
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1438),retrieveres(1439),ghpcw,retrieveres(6844),retrieveres(6845)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x40031
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1482),retrieveres(6750),gphcw,retrieveres(6751),retrieveres(6752)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x40089
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1482),retrieveres(6750),gphcw,retrieveres(6751),retrieveres(6752)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(1482);
	queueremoval(6750);
	queueremoval(6751);
	queueremoval(6752);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x35044
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487),retrieveres(5486),retrieveres(5471),retrieveres(5487),gaxhhc},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[70]},NULL,5),0,0,1);
	queueremoval(1487);
	queueremoval(5486);
	queueremoval(5487);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x3334
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2025),retrieveres(2026),retrieveres(2027),retrieveres(2028),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(2025);
	queueremoval(2026);
	queueremoval(2027);
	queueremoval(2028);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x21229
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2017),retrieveres(2307),gcpwh,retrieveres(2575),retrieveres(2308)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(2575);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x26721
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4454),retrieveres(4455),retrieveres(4456),retrieveres(4457)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,NULL},NULL,5),2,1,1);
	queueremoval(4457);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x27093
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),retrieveres(4778),gxphu,retrieveres(4779),retrieveres(4798)},(double []) {1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x44508
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),retrieveres(4778),gxphu,retrieveres(4779),retrieveres(4798)},(double []) {1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4798);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x27244
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4952),retrieveres(4953),retrieveres(4954),retrieveres(4955),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(4952);
	queueremoval(4953);
	queueremoval(4954);
	queueremoval(4955);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27255
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4960),retrieveres(4961),retrieveres(4962),retrieveres(4963),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[3]},NULL,5),0,0,1);
	queueremoval(4960);
	queueremoval(4961);
	queueremoval(4962);
	queueremoval(4963);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27266
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4958),retrieveres(4973),retrieveres(4959),retrieveres(4974),gxchh},(double []) {-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x45108
	leftlookupandpush(7863,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4958),retrieveres(4973),retrieveres(4959),retrieveres(4974),gxchh},(double []) {-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[3]},NULL,5),0,0,1);
	queueremoval(4973);
	queueremoval(4974);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x27334
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5001),retrieveres(5002),retrieveres(5003),retrieveres(5004),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x27336
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4258),retrieveres(4259),gcphw,retrieveres(4260),retrieveres(5005)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45081
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4258),retrieveres(4259),gcphw,retrieveres(4260),retrieveres(5005)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5005);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x27337
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4272),retrieveres(4273),gcphu,retrieveres(4274),retrieveres(5006)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5006);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x27809
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5469),retrieveres(5470),gaphcp,retrieveres(5178),retrieveres(5184)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31449
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5469),retrieveres(5470),gaphcp,retrieveres(5178),retrieveres(5184)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	queueremoval(5469);
	queueremoval(5470);
	pushres(initializeanything((size_t []) {c,c,s,s},4),permarray[2],(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x39049
	leftlookupandpush(8070,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6307),retrieveres(6308),gxppc,retrieveres(6309),retrieveres(6310)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x39099
	leftlookupandpush(8259,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6307),retrieveres(6308),gxppc,retrieveres(6309),retrieveres(6310)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14]},NULL,5),0,0,1);
	queueremoval(6307);
	queueremoval(6308);
	queueremoval(6310);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x39050
	leftlookupandpush(8063,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6311),retrieveres(6312),gxpcp,retrieveres(6313),retrieveres(6314)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x39100
	leftlookupandpush(8008,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6311),retrieveres(6312),gxpcp,retrieveres(6313),retrieveres(6314)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	queueremoval(6311);
	queueremoval(6313);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,-1.0,0);
	//x40032
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6431),retrieveres(6432),gphcu,retrieveres(6433),retrieveres(6434)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(6431);
	queueremoval(6432);
	queueremoval(6434);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x39502
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6527),retrieveres(6528),gpxcu,retrieveres(6427),retrieveres(6529)},(double []) {1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x39606
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6527),retrieveres(6528),gpxcu,retrieveres(6427),retrieveres(6529)},(double []) {1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(6527);
	queueremoval(6528);
	queueremoval(6529);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x39556
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4395),retrieveres(6557),gpxhu,retrieveres(4780),retrieveres(6558)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x44563
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4395),retrieveres(6557),gxpuh,retrieveres(4780),retrieveres(6558)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(6557);
	queueremoval(6558);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x44621
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6574),retrieveres(5547),gxpuc,retrieveres(4799),retrieveres(5548)},(double []) {1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x39691
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6598),retrieveres(6599),gpccu,retrieveres(6428),retrieveres(6429)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x39847
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6598),retrieveres(6599),gpccu,retrieveres(6428),retrieveres(6429)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(6598);
	queueremoval(6599);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x39764
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4380),retrieveres(4381),gpchw,retrieveres(4382),retrieveres(6643)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x45086
	leftlookupandpush(7976,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4380),retrieveres(4381),gpchw,retrieveres(4382),retrieveres(6643)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(6643);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x39765
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4400),retrieveres(4401),gpchu,retrieveres(4402),retrieveres(6644)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(6644);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x40060
	leftlookupandpush(8239,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6765),retrieveres(6766),retrieveres(6767),retrieveres(6768),gxhch},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[86],transarray[86],transarray[8]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x40099
	leftlookupandpush(8269,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6765),retrieveres(6766),retrieveres(6767),retrieveres(6768),gxhch},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[86],transarray[86],transarray[8]},NULL,5),0,0,1);
	queueremoval(6766);
	queueremoval(6767);
	queueremoval(6768);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x40146
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6786),retrieveres(6787),retrieveres(6789),retrieveres(6790),ghhch},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[86],transarray[86],transarray[8]},NULL,5),0,0,1);
	queueremoval(6786);
	queueremoval(6787);
	queueremoval(6789);
	queueremoval(6790);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x40125
	leftlookupandpush(8267,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6868),retrieveres(6869),retrieveres(6870),retrieveres(6871),gxhhc},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[82],transarray[82],transarray[11]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x40163
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6868),retrieveres(6869),retrieveres(6870),retrieveres(6871),gxhhc},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[82],transarray[82],transarray[11]},NULL,5),0,0,1);
	queueremoval(6870);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x45137
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7026),retrieveres(7027),retrieveres(7028),guchp,retrieveres(7029)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14]},NULL,5),2,1,1);
	queueremoval(7028);
	queueremoval(7029);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x44521
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7085),retrieveres(7086),retrieveres(7087),ghuph,retrieveres(7088)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x45637
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7085),retrieveres(7086),retrieveres(7087),guhhp,retrieveres(7088)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14]},NULL,5),2,1,1);
	queueremoval(7085);
	queueremoval(7086);
	queueremoval(7087);
	queueremoval(7088);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39434
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1371),retrieveres(4569),gaxpcp,retrieveres(4231),retrieveres(4232)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x26585
	leftlookupandpush(8168,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4229),retrieveres(4230),gaxpcp,retrieveres(4231),retrieveres(4232)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x39106
	leftlookupandpush(8052,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4229),retrieveres(4230),gaxpcp,retrieveres(4231),retrieveres(4232)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x44485
	leftlookupandpush(8050,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4229),retrieveres(4230),gaxpcp,retrieveres(4231),retrieveres(4232)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14]},NULL,5),0,0,1);
	queueremoval(4229);
	queueremoval(4230);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x26646
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4312),retrieveres(4313),retrieveres(4314),retrieveres(4315)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x26755
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4312),retrieveres(4313),retrieveres(4314),retrieveres(4315)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),2,1,1);
	queueremoval(4312);
	queueremoval(4313);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26651
	leftlookupandpush(8282,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4334),retrieveres(4335),gxpph,retrieveres(4336),retrieveres(4337)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x44581
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4334),retrieveres(4335),gxpph,retrieveres(4336),retrieveres(4337)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4335);
	queueremoval(4336);
	queueremoval(4337);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x27179
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4888),retrieveres(4889),gapchw,retrieveres(4890),retrieveres(4891)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x39695
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4888),retrieveres(4889),gapchw,retrieveres(4890),retrieveres(4891)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x45033
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4888),retrieveres(4889),gapchw,retrieveres(4890),retrieveres(4891)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(4888);
	queueremoval(4889);
	queueremoval(4890);
	queueremoval(4891);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x27181
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4892),retrieveres(4893),gapchu,retrieveres(4894),retrieveres(4895)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x39698
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4892),retrieveres(4893),gapchu,retrieveres(4894),retrieveres(4895)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(4892);
	queueremoval(4893);
	queueremoval(4894);
	queueremoval(4895);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x27243
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4910),retrieveres(4911),retrieveres(4913),retrieveres(4914),gcchh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(4910);
	queueremoval(4911);
	queueremoval(4913);
	queueremoval(4914);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27514
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5149),retrieveres(5150),gaphhw,retrieveres(5151),retrieveres(5152)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x40037
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5149),retrieveres(5150),gaphhw,retrieveres(5151),retrieveres(5152)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x45498
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5149),retrieveres(5150),gaphhw,retrieveres(5151),retrieveres(5152)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5149);
	queueremoval(5151);
	queueremoval(5152);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x27516
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5153),retrieveres(5154),gaphhu,retrieveres(5155),retrieveres(5156)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x40040
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5153),retrieveres(5154),gaphhu,retrieveres(5155),retrieveres(5156)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5155);
	queueremoval(5156);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x27660
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5233),retrieveres(5234),retrieveres(5236),retrieveres(5237),ghhhh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(5233);
	queueremoval(5234);
	queueremoval(5236);
	queueremoval(5237);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27615
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5311),retrieveres(1580),ghphw,retrieveres(5312),retrieveres(5313)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x27683
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5311),retrieveres(1580),ghphw,retrieveres(5312),retrieveres(5313)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5312);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x27618
	leftlookupandpush(8279,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5318),retrieveres(5319),gphhw,retrieveres(5320),retrieveres(5321)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x40151
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5318),retrieveres(5319),gphhw,retrieveres(5320),retrieveres(5321)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(5318);
	queueremoval(5319);
	queueremoval(5320);
	queueremoval(5321);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x27621
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5326),retrieveres(5327),gphcw,retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x31361
	leftlookupandpush(8311,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(5328),retrieveres(5329),retrieveres(5326),retrieveres(5327)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[4],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x40119
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5326),retrieveres(5327),gphcw,retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(5326);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x30984
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(4760),retrieveres(4761),retrieveres(5699),retrieveres(5546)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[4],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x39516
	leftlookupandpush(8034,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5699),retrieveres(5546),gapxcu,retrieveres(4760),retrieveres(4761)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x44630
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5699),retrieveres(5546),gaxpcu,retrieveres(4760),retrieveres(4761)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[14]},NULL,5),0,0,1);
	queueremoval(5699);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x31098
	leftlookupandpush(7977,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4472),retrieveres(4473),retrieveres(5739),retrieveres(5554)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),permarray[4],(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x34567
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5739),retrieveres(5554),gcpcw,retrieveres(4472),retrieveres(4473)},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x39704
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5739),retrieveres(5554),gcpcw,retrieveres(4472),retrieveres(4473)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	queueremoval(5739);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x34778
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5795),retrieveres(5565),retrieveres(5010),retrieveres(5566),gxcch},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x45113
	leftlookupandpush(8266,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5795),retrieveres(5565),retrieveres(5010),retrieveres(5566),gxcch},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x34165
	leftlookupandpush(8189,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4134),retrieveres(4135),gacuhp,retrieveres(5972),retrieveres(5973)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x44448
	leftlookupandpush(8194,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4134),retrieveres(4135),gacuhp,retrieveres(5972),retrieveres(5973)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(5973);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x34591
	leftlookupandpush(8290,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6147),retrieveres(5567),retrieveres(4908),retrieveres(4909),gaxchc},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x39718
	leftlookupandpush(8281,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6147),retrieveres(5567),retrieveres(4908),retrieveres(4909),gaxchc},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),NULL,(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x45056
	leftlookupandpush(8268,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6147),retrieveres(5567),retrieveres(4908),retrieveres(4909),gaxchc},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	queueremoval(6147);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x31099
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(4896),retrieveres(4897),retrieveres(1396),retrieveres(5555)},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x39705
	leftlookupandpush(8319,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1396),retrieveres(5555),gapccw,retrieveres(4896),retrieveres(4897)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x45037
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1396),retrieveres(5555),gapccw,retrieveres(4896),retrieveres(4897)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x31313
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(5165),retrieveres(5166),retrieveres(1400),retrieveres(5836)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[4],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x40049
	leftlookupandpush(8330,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1400),retrieveres(5836),gaphcw,retrieveres(5165),retrieveres(5166)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x45503
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1400),retrieveres(5836),gaphcw,retrieveres(5165),retrieveres(5166)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x26519
	leftlookupandpush(8326,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4083),retrieveres(4084),gaxphp,retrieveres(1571),retrieveres(4085)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x26730
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4083),retrieveres(4084),gaxphp,retrieveres(1571),retrieveres(4085)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x39052
	leftlookupandpush(8291,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4083),retrieveres(4084),gaxphp,retrieveres(1571),retrieveres(4085)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x44429
	leftlookupandpush(8292,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4083),retrieveres(4084),gaxphp,retrieveres(1571),retrieveres(4085)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4083);
	queueremoval(1571);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x26650
	leftlookupandpush(8284,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4332),retrieveres(4333),gxphp,retrieveres(1585),retrieveres(1368)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x26722
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4332),retrieveres(4333),gxphp,retrieveres(1585),retrieveres(1368)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x26999
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4754),retrieveres(4755),gapxhu,retrieveres(1587),retrieveres(4756)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x27111
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4754),retrieveres(4755),gapxhu,retrieveres(1587),retrieveres(4756)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x39509
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4754),retrieveres(4755),gapxhu,retrieveres(1587),retrieveres(4756)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x44572
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4754),retrieveres(4755),gaxphu,retrieveres(1587),retrieveres(4756)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4754);
	queueremoval(4755);
	queueremoval(1587);
	queueremoval(4756);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x39143
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4035),retrieveres(4036),retrieveres(4037),retrieveres(4038)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	queueremoval(4037);
	queueremoval(4038);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26658
	leftlookupandpush(8328,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4348),retrieveres(4349),gxppc,retrieveres(4350),retrieveres(4351)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x30829
	leftlookupandpush(8295,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppc,retrieveres(4350),retrieveres(4351),retrieveres(4348),retrieveres(4349)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[13],transarray[13]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x44539
	leftlookupandpush(8338,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4348),retrieveres(4349),gxppc,retrieveres(4350),retrieveres(4351)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x44646
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4348),retrieveres(4349),gxppc,retrieveres(4350),retrieveres(4351)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14]},NULL,5),0,0,1);
	queueremoval(4348);
	queueremoval(4349);
	queueremoval(4350);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x26695
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4408),retrieveres(4409),ghpuh,retrieveres(4410),retrieveres(4411)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x40152
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4408),retrieveres(4409),gphhu,retrieveres(4410),retrieveres(4411)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(4409);
	queueremoval(4411);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26715
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4440),retrieveres(4441),ghpph,retrieveres(4442),retrieveres(4443)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27667
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4440),retrieveres(4441),gphhp,retrieveres(4442),retrieveres(4443)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(4440);
	queueremoval(4441);
	queueremoval(4442);
	queueremoval(4443);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26995
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4266),retrieveres(4747),gpxhu,retrieveres(1593),retrieveres(4748)},(double []) {-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x27089
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4266),retrieveres(4747),gpxhu,retrieveres(1593),retrieveres(4748)},(double []) {-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x30978
	leftlookupandpush(5938,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4266),retrieveres(4747),gpxhu,retrieveres(1593),retrieveres(4748)},(double []) {-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x34209
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4266),retrieveres(4747),gxpuh,retrieveres(1593),retrieveres(4748)},(double []) {-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4748);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x26998
	leftlookupandpush(8317,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394),retrieveres(4752),gxphu,retrieveres(1590),retrieveres(4753)},(double []) {-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x34250
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394),retrieveres(4752),gxphu,retrieveres(1590),retrieveres(4753)},(double []) {-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x39508
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394),retrieveres(4752),gxphu,retrieveres(1590),retrieveres(4753)},(double []) {-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39552
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394),retrieveres(4752),gxphu,retrieveres(1590),retrieveres(4753)},(double []) {-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(4752);
	queueremoval(4753);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x27200
	leftlookupandpush(8327,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),gxchh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x34584
	leftlookupandpush(8347,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),gxchh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45052
	leftlookupandpush(8337,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),gxchh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x45142
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),gxchh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(4903);
	queueremoval(4905);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x27252
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4432),retrieveres(4433),gpchp,retrieveres(4434),retrieveres(4957)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(4957);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x27340
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5007),retrieveres(5008),gpccp,retrieveres(4499),retrieveres(5009)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x27634
	leftlookupandpush(8339,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5355),retrieveres(5356),retrieveres(5357),retrieveres(5358),gxhhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x27681
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5355),retrieveres(5356),retrieveres(5357),retrieveres(5358),gxhhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x30983
	leftlookupandpush(8358,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4481),retrieveres(4759),retrieveres(5698),retrieveres(5545)},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,c},6),permarray[4],(size_t []) {s,c,s,x,s,c},NULL,6,1.0,0);
	//x34292
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5698),retrieveres(5545),gxpcu,retrieveres(4481),retrieveres(4759)},(double []) {1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x39515
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5698),retrieveres(5545),gxpcu,retrieveres(4481),retrieveres(4759)},(double []) {1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x31108
	leftlookupandpush(8362,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4906),retrieveres(4907),gxchc,retrieveres(5740),retrieveres(5741)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[82],transarray[82]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[3],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x34589
	leftlookupandpush(8346,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5740),retrieveres(5741),retrieveres(4906),retrieveres(4907),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,-1.0,0);
	//x45055
	leftlookupandpush(8335,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5740),retrieveres(5741),retrieveres(4906),retrieveres(4907),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x45301
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5740),retrieveres(5741),retrieveres(4906),retrieveres(4907),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	queueremoval(5740);
	queueremoval(5741);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x26508
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4027),retrieveres(4028),retrieveres(4029),retrieveres(4030)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x26572
	leftlookupandpush(8314,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4027),retrieveres(4028),retrieveres(4029),retrieveres(4030)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39042
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4027),retrieveres(4028),retrieveres(4029),retrieveres(4030)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39142
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4027),retrieveres(4028),retrieveres(4029),retrieveres(4030)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5]},NULL,5),2,1,1);
	queueremoval(4027);
	queueremoval(4028);
	queueremoval(4029);
	queueremoval(4030);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26516
	leftlookupandpush(8323,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),retrieveres(4075),gxpph,retrieveres(1589),retrieveres(4076)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x26578
	leftlookupandpush(8368,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),retrieveres(4075),gxpph,retrieveres(1589),retrieveres(4076)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x34152
	leftlookupandpush(6038,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),retrieveres(4075),gxpph,retrieveres(1589),retrieveres(4076)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x34219
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),retrieveres(4075),gxpph,retrieveres(1589),retrieveres(4076)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4075);
	queueremoval(4076);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x26517
	leftlookupandpush(8374,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(4078),gxphp,retrieveres(4079),retrieveres(4080)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x26579
	leftlookupandpush(8363,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(4078),gxphp,retrieveres(4079),retrieveres(4080)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x44427
	leftlookupandpush(8348,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(4078),gxphp,retrieveres(4079),retrieveres(4080)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x44518
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(4078),gxphp,retrieveres(4079),retrieveres(4080)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4079);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x26612
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4254),retrieveres(4255),gcpwh,retrieveres(4256),retrieveres(4257)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27175
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4254),retrieveres(4255),gpchw,retrieveres(4256),retrieveres(4257)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x27327
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4254),retrieveres(4255),gpchw,retrieveres(4256),retrieveres(4257)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x31092
	leftlookupandpush(5937,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4254),retrieveres(4255),gpchw,retrieveres(4256),retrieveres(4257)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,-1.0,0);
	//x34560
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4254),retrieveres(4255),gpchw,retrieveres(4256),retrieveres(4257)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(4255);
	queueremoval(4256);
	queueremoval(4257);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x26621
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4268),retrieveres(4269),gcpuh,retrieveres(4270),retrieveres(4271)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27176
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4268),retrieveres(4269),gpchu,retrieveres(4270),retrieveres(4271)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x27328
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4268),retrieveres(4269),gpchu,retrieveres(4270),retrieveres(4271)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x31094
	leftlookupandpush(8356,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4268),retrieveres(4269),gpchu,retrieveres(4270),retrieveres(4271)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(4271);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,-1.0,0);
	//x26681
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),gcphw,retrieveres(4378),retrieveres(4379)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27178
	leftlookupandpush(8333,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),gcphw,retrieveres(4378),retrieveres(4379)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34563
	leftlookupandpush(8378,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),gcphw,retrieveres(4378),retrieveres(4379)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x39694
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),gcphw,retrieveres(4378),retrieveres(4379)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39755
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),gcphw,retrieveres(4378),retrieveres(4379)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(4376);
	queueremoval(4377);
	queueremoval(4378);
	queueremoval(4379);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x26692
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4396),retrieveres(4397),gcphu,retrieveres(4398),retrieveres(4399)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27180
	leftlookupandpush(8370,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4396),retrieveres(4397),gcphu,retrieveres(4398),retrieveres(4399)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x39697
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4396),retrieveres(4397),gcphu,retrieveres(4398),retrieveres(4399)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39756
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4396),retrieveres(4397),gcphu,retrieveres(4398),retrieveres(4399)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(4397);
	queueremoval(4399);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x26873
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4621),retrieveres(4622),retrieveres(4623),retrieveres(4624)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x39217
	leftlookupandpush(8054,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4621),retrieveres(4622),retrieveres(4623),retrieveres(4624)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39623
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4621),retrieveres(4622),retrieveres(4623),retrieveres(4624)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x44729
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4621),retrieveres(4622),retrieveres(4623),retrieveres(4624)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x44877
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4621),retrieveres(4622),retrieveres(4623),retrieveres(4624)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(4621);
	queueremoval(4622);
	queueremoval(4623);
	queueremoval(4624);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x27510
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131),gphhw,retrieveres(5132),retrieveres(5133)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27574
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131),gphhw,retrieveres(5132),retrieveres(5133)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x31306
	leftlookupandpush(8392,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131),gphhw,retrieveres(5132),retrieveres(5133)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x31382
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131),gphhw,retrieveres(5132),retrieveres(5133)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(5131);
	queueremoval(5132);
	queueremoval(5133);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x27513
	leftlookupandpush(8399,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5145),retrieveres(5146),ghphw,retrieveres(5147),retrieveres(5148)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27576
	leftlookupandpush(8400,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5145),retrieveres(5146),ghphw,retrieveres(5147),retrieveres(5148)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x40036
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5145),retrieveres(5146),ghphw,retrieveres(5147),retrieveres(5148)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40141
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5145),retrieveres(5146),ghphw,retrieveres(5147),retrieveres(5148)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),2,1,1);
	queueremoval(5145);
	queueremoval(5147);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x27539
	leftlookupandpush(8373,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5202),retrieveres(5203),retrieveres(5204),retrieveres(5205),gxhhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x27591
	leftlookupandpush(8386,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5202),retrieveres(5203),retrieveres(5204),retrieveres(5205),gxhhh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x45519
	leftlookupandpush(8364,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5202),retrieveres(5203),retrieveres(5204),retrieveres(5205),gxhhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x45642
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5202),retrieveres(5203),retrieveres(5204),retrieveres(5205),gxhhh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(5203);
	queueremoval(5205);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x27659
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5210),retrieveres(5211),retrieveres(5213),retrieveres(5214),gchhh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(5210);
	queueremoval(5211);
	queueremoval(5213);
	queueremoval(5214);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27579
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5269),retrieveres(5270),ghpcw,retrieveres(5163),retrieveres(5164)},(double []) {1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x31312
	leftlookupandpush(8416,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(5163),retrieveres(5164),retrieveres(5269),retrieveres(5270)},(double []) {-1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[4],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31342
	leftlookupandpush(8417,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(5163),retrieveres(5164),retrieveres(5269),retrieveres(5270)},(double []) {1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[4],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x40048
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5269),retrieveres(5270),ghpcw,retrieveres(5163),retrieveres(5164)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x40093
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5269),retrieveres(5270),ghpcw,retrieveres(5163),retrieveres(5164)},(double []) {1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	queueremoval(5269);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x27596
	leftlookupandpush(8385,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5288),retrieveres(5289),retrieveres(5206),retrieveres(5207),gxhhc},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x31324
	leftlookupandpush(8420,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206),retrieveres(5207),gxhhc,retrieveres(5288),retrieveres(5289)},(double []) {1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[82],transarray[82]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x31348
	leftlookupandpush(8421,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206),retrieveres(5207),gxhhc,retrieveres(5288),retrieveres(5289)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[82],transarray[82]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45522
	leftlookupandpush(8375,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5288),retrieveres(5289),retrieveres(5206),retrieveres(5207),gxhhc},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45562
	leftlookupandpush(8387,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5288),retrieveres(5289),retrieveres(5206),retrieveres(5207),gxhhc},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	queueremoval(5288);
	queueremoval(5289);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x27598
	leftlookupandpush(8433,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5290),retrieveres(5291),retrieveres(5208),retrieveres(5209),gaxhhc},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x40064
	leftlookupandpush(8431,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5290),retrieveres(5291),retrieveres(5208),retrieveres(5209),gaxhhc},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x40106
	leftlookupandpush(8422,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5290),retrieveres(5291),retrieveres(5208),retrieveres(5209),gaxhhc},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x45523
	leftlookupandpush(8430,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5290),retrieveres(5291),retrieveres(5208),retrieveres(5209),gaxhhc},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45563
	leftlookupandpush(8434,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5290),retrieveres(5291),retrieveres(5208),retrieveres(5209),gaxhhc},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[66]},NULL,5),2,1,1);
	queueremoval(5290);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x27511
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4275),retrieveres(4276),gphhu,retrieveres(4278),retrieveres(4279)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x31308
	leftlookupandpush(8397,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4275),retrieveres(4276),gphhu,retrieveres(4278),retrieveres(4279)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,-1.0,0);
	//x31383
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4275),retrieveres(4276),gphhu,retrieveres(4278),retrieveres(4279)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[14]},NULL,5),2,1,1);
	queueremoval(4279);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26657
	leftlookupandpush(8381,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4344),retrieveres(4345),gxpcp,retrieveres(4346),retrieveres(4347)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x30828
	leftlookupandpush(8382,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(4346),retrieveres(4347),retrieveres(4344),retrieveres(4345)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[7],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x34230
	leftlookupandpush(8383,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4344),retrieveres(4345),gxpcp,retrieveres(4346),retrieveres(4347)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x34309
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4344),retrieveres(4345),gxpcp,retrieveres(4346),retrieveres(4347)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[15]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x26763
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505),retrieveres(4506),ghppc,retrieveres(4507),retrieveres(4508)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[14]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x27688
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505),retrieveres(4506),gphcp,retrieveres(4507),retrieveres(4508)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x27639
	leftlookupandpush(8443,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5363),retrieveres(5364),retrieveres(5365),retrieveres(5366),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x31367
	leftlookupandpush(8444,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5365),retrieveres(5366),gxhch,retrieveres(5363),retrieveres(5364)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[86],transarray[86]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[3],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x34948
	leftlookupandpush(8445,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5363),retrieveres(5364),retrieveres(5365),retrieveres(5366),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x34993
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5363),retrieveres(5364),retrieveres(5365),retrieveres(5366),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[3]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x26637
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(4114),gcpph,retrieveres(4116),retrieveres(4117)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4113);
	queueremoval(4114);
	queueremoval(4116);
	queueremoval(4117);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26880
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x27004
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x27130
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x30686
	leftlookupandpush(8408,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30985
	leftlookupandpush(7991,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,-1.0,0);
	//x34347
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x34443
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x39517
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634),retrieveres(4635),retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(4634);
	queueremoval(4635);
	queueremoval(4636);
	queueremoval(4637);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x5613
	leftlookupandpush(6129,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(185),retrieveres(186),retrieveres(2463),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(185);
	queueremoval(186);
	queueremoval(2463);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27245
	leftlookupandpush(8462,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(385),retrieveres(386),retrieveres(4956),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(385);
	queueremoval(386);
	queueremoval(4956);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26625
	leftlookupandpush(7316,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(460),retrieveres(461),retrieveres(462)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(460);
	queueremoval(461);
	queueremoval(462);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26837
	leftlookupandpush(7211,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(878),retrieveres(907)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(907);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26854
	leftlookupandpush(5604,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(472),retrieveres(473),retrieveres(913)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(472);
	queueremoval(473);
	queueremoval(913);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34581
	pushlhs(arraytranspose(t3_5,transarray[25],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(520),retrieveres(521),retrieveres(1092)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(520);
	queueremoval(521);
	queueremoval(1092);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x45105
	leftlookupandpush(8467,t3_5,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(1236),retrieveres(1298)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	queueremoval(1298);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x17291
	leftlookupandpush(3244,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34),retrieveres(35),retrieveres(3713),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	queueremoval(34);
	queueremoval(35);
	queueremoval(3713);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x30673
	pushlhs(arraytranspose(t3_5,transarray[21],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(336),retrieveres(337),retrieveres(338)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(336);
	queueremoval(337);
	queueremoval(338);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x34900
	leftlookupandpush(8468,t3_5,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(523),retrieveres(524),retrieveres(525)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(523);
	queueremoval(524);
	queueremoval(525);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x26556
	leftlookupandpush(6284,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),retrieveres(879),gcchp},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(390);
	queueremoval(391);
	queueremoval(879);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x27855
	leftlookupandpush(8466,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(564),retrieveres(565),retrieveres(991),ghhph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	queueremoval(564);
	queueremoval(565);
	queueremoval(991);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x45066
	pushlhs(arraytranspose(t3_24,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1156),gccph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	queueremoval(556);
	queueremoval(557);
	queueremoval(1156);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x34602
	pushlhs(arraytranspose(t3_24,transarray[24],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(699);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x34925
	leftlookupandpush(8475,t3_24,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(477);
	queueremoval(478);
	queueremoval(807);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x13456
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1352),gphcw,retrieveres(3437),retrieveres(3438)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(1352);
	queueremoval(3437);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13505
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1353),ghpcw,retrieveres(3461),retrieveres(3462)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(1353);
	queueremoval(3461);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x18998
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3794),retrieveres(3795),gxupc,retrieveres(1357)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(3794);
	queueremoval(1357);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x31090
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5725),retrieveres(5726),retrieveres(1393)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[22]},NULL,3),4,1,1);
	queueremoval(5725);
	queueremoval(1393);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[3],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x31303
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5821),retrieveres(5822),retrieveres(1397)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[22]},NULL,3),4,1,1);
	queueremoval(5821);
	queueremoval(5822);
	queueremoval(1397);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x34151
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5948),retrieveres(5949),retrieveres(1403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[74]},NULL,3),0,0,1);
	queueremoval(5948);
	queueremoval(5949);
	queueremoval(1403);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),permarray[7],(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x34183
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5986),retrieveres(5987),retrieveres(1405)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[74]},NULL,3),0,0,1);
	queueremoval(5986);
	queueremoval(5987);
	queueremoval(1405);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),permarray[7],(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x39504
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1425),retrieveres(6531),retrieveres(6532)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[53],transarray[53]},NULL,3),4,1,1);
	queueremoval(1425);
	queueremoval(6531);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39687
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1426),retrieveres(6582),retrieveres(6583)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[6]},NULL,3),4,1,1);
	queueremoval(1426);
	queueremoval(6582);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x40027
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1432),retrieveres(6717),retrieveres(6718)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[6]},NULL,3),4,1,1);
	queueremoval(1432);
	queueremoval(6717);
	queueremoval(6718);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x44424
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6987),retrieveres(6988),retrieveres(1441)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[12],transarray[74]},NULL,3),0,0,1);
	queueremoval(6987);
	queueremoval(6988);
	queueremoval(1441);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x44476
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7045),retrieveres(7046),retrieveres(1443)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[12],transarray[74]},NULL,3),0,0,1);
	queueremoval(7045);
	queueremoval(7046);
	queueremoval(1443);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x44506
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(7073),retrieveres(1444),retrieveres(7074)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL},NULL,4),2,1,1);
	queueremoval(7073);
	queueremoval(1444);
	queueremoval(7074);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x44527
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7092),retrieveres(7093),retrieveres(1445)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[74]},NULL,3),0,0,1);
	queueremoval(7092);
	queueremoval(7093);
	queueremoval(1445);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x17016
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3669),retrieveres(3670),gxuhp,retrieveres(1464)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(3669);
	queueremoval(1464);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x15339
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1469),gpccw,retrieveres(3296),retrieveres(3297)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(1469);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x15223
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470),gxpcu,retrieveres(2571),retrieveres(2728)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(1470);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x39861
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1498),gcpcw,retrieveres(6420),retrieveres(6691)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(1498);
	queueremoval(6691);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x34526
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6099),retrieveres(1506),retrieveres(6100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15]},NULL,3),0,0,1);
	queueremoval(6099);
	queueremoval(1506);
	queueremoval(6100);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x45072
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7302),retrieveres(1514),retrieveres(7303)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[37],transarray[89]},NULL,3),0,0,1);
	queueremoval(7302);
	queueremoval(1514);
	queueremoval(7303);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x39523
	leftlookupandpush(8436,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6536),retrieveres(6537),retrieveres(1518)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[86],transarray[86]},NULL,3),0,0,1);
	queueremoval(6536);
	queueremoval(6537);
	queueremoval(1518);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x2975
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1814),retrieveres(1815),gcpph,retrieveres(1816)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(1814);
	queueremoval(1815);
	queueremoval(1816);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7575
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(2630),retrieveres(2631),retrieveres(2632)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	queueremoval(2630);
	queueremoval(2631);
	queueremoval(2632);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x7594
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(2635),retrieveres(2636),retrieveres(2637)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(2637);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7810
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(2716),retrieveres(2717),retrieveres(2718)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(2716);
	queueremoval(2717);
	queueremoval(2718);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10982
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2793),retrieveres(3075),gxuph,retrieveres(3076)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(3076);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x11036
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3117),retrieveres(3118),gxucp,retrieveres(3119)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(3117);
	queueremoval(3119);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x11305
	leftlookupandpush(7463,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),retrieveres(3185),gcchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3185);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x11348
	leftlookupandpush(8465,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2332),retrieveres(2333),retrieveres(3222),gacchu},(double []) {2.0,2.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3222);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x11349
	leftlookupandpush(7212,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),retrieveres(3223),gcchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	queueremoval(3223);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x11610
	leftlookupandpush(8504,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),retrieveres(3254),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3254);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11654
	leftlookupandpush(8505,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2214),retrieveres(2215),retrieveres(3270),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3270);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11655
	leftlookupandpush(8506,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),retrieveres(3271),ghchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	queueremoval(3271);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15013
	leftlookupandpush(6370,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89),retrieveres(3554)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(3554);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15059
	leftlookupandpush(8508,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1828),retrieveres(1829),retrieveres(3567)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(3567);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15060
	leftlookupandpush(8509,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110),retrieveres(3568)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(3568);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17302
	leftlookupandpush(3098,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2466),retrieveres(2467),retrieveres(3714),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3714);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17345
	leftlookupandpush(4178,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1832),retrieveres(1833),retrieveres(3737),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3737);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17356
	leftlookupandpush(4180,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3740),retrieveres(3741),retrieveres(3742),gchuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3740);
	queueremoval(3741);
	queueremoval(3742);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17594
	leftlookupandpush(8514,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),retrieveres(3783),ghcph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3783);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17603
	leftlookupandpush(8515,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2223),retrieveres(2224),retrieveres(3784),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3784);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17604
	leftlookupandpush(4181,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2280),retrieveres(2281),retrieveres(3785),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3785);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x26785
	leftlookupandpush(8511,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4548),retrieveres(4549),retrieveres(4550)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(4548);
	queueremoval(4549);
	queueremoval(4550);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27723
	leftlookupandpush(8519,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5433),retrieveres(5434),retrieveres(5435),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(5433);
	queueremoval(5434);
	queueremoval(5435);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27724
	leftlookupandpush(8512,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),retrieveres(5436),ghchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	queueremoval(5436);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27842
	leftlookupandpush(8520,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),retrieveres(5498),gchuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	queueremoval(5498);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27843
	leftlookupandpush(8521,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),retrieveres(5499),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(5499);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27854
	leftlookupandpush(7216,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(539),retrieveres(540),retrieveres(5500),ghhuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	queueremoval(5500);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x30921
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),retrieveres(5691)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4]},NULL,3),0,0,1);
	queueremoval(4610);
	queueremoval(4611);
	queueremoval(5691);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x31161
	leftlookupandpush(8522,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5788),retrieveres(5789),retrieveres(5790),gacchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(5788);
	queueremoval(5789);
	queueremoval(5790);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x31162
	leftlookupandpush(8523,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),retrieveres(5791),gcchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	queueremoval(5791);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x31165
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5792),retrieveres(5793),retrieveres(5794)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[14]},NULL,3),2,1,1);
	queueremoval(5794);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x34174
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5980),retrieveres(5981),retrieveres(5982)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[40],transarray[36]},redarray[6],3),0,0,1);
	queueremoval(5980);
	queueremoval(5981);
	queueremoval(5982);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,s,u,u,s},redarray[6],6,1.0,0);
	//x34179
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5983),retrieveres(5984),retrieveres(5985)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[100],transarray[69]},redarray[3],3),3,1,1);
	queueremoval(5983);
	queueremoval(5984);
	queueremoval(5985);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x34203
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(6010),retrieveres(6011),retrieveres(6012)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(6010);
	queueremoval(6011);
	queueremoval(6012);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x34214
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(4047),retrieveres(4050),retrieveres(6016)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(4047);
	queueremoval(4050);
	queueremoval(6016);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34223
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4316),retrieveres(4317),retrieveres(6018)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[5]},NULL,4),2,1,1);
	queueremoval(6018);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x34235
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6036),retrieveres(6037),retrieveres(6038)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[47],transarray[40]},redarray[6],3),0,0,1);
	queueremoval(6036);
	queueremoval(6037);
	queueremoval(6038);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,c,u,u,s},redarray[6],6,1.0,0);
	//x34289
	leftlookupandpush(8526,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(6053),retrieveres(6054),retrieveres(6055)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(6053);
	queueremoval(6054);
	queueremoval(6055);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34290
	leftlookupandpush(8527,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582),retrieveres(6056)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(6056);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34695
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4126),retrieveres(4127),retrieveres(6199),gcuhp},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(6199);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x34795
	leftlookupandpush(8535,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),retrieveres(6217),gccuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	queueremoval(6217);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x34796
	leftlookupandpush(8536,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),retrieveres(6218),gacchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(6218);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x34938
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5314),retrieveres(5315),ghuhw,retrieveres(6252)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(6252);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x34939
	leftlookupandpush(8427,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5322),retrieveres(5323),guhhw,retrieveres(6253)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	queueremoval(6253);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[15],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x34940
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5900),retrieveres(5901),guhcw,retrieveres(6254)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	queueremoval(6254);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[15],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x39501
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6524),retrieveres(6525),retrieveres(6526)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),2,1,1);
	queueremoval(6525);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x39779
	leftlookupandpush(8510,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(959),retrieveres(6663),gccuh},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(6663);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40034
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6755),retrieveres(6756),retrieveres(6757)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[53],transarray[53]},NULL,3),4,1,1);
	queueremoval(6755);
	queueremoval(6756);
	queueremoval(6757);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40110
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6841),retrieveres(6842),retrieveres(6843)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[75],transarray[76]},NULL,3),4,1,1);
	queueremoval(6841);
	queueremoval(6842);
	queueremoval(6843);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x40168
	leftlookupandpush(8544,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),retrieveres(6914),ghcuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(6914);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44471
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7042),retrieveres(7043),retrieveres(7044)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[103],transarray[100]},NULL,3),4,1,1);
	queueremoval(7042);
	queueremoval(7043);
	queueremoval(7044);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x44516
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(7082),retrieveres(7083),retrieveres(7084)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL},NULL,4),2,1,1);
	queueremoval(7082);
	queueremoval(7083);
	queueremoval(7084);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x44524
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(7089),retrieveres(7090),retrieveres(7091)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5]},NULL,4),2,1,1);
	queueremoval(7090);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x44575
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5267),retrieveres(5268),gahuhu,retrieveres(7141)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(7141);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x44626
	leftlookupandpush(8507,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(957),retrieveres(7166)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(7166);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x44639
	leftlookupandpush(8538,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(1053),retrieveres(7173)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(7173);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x44640
	leftlookupandpush(8539,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671),retrieveres(7174)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(7174);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x45131
	pushlhs(arraytranspose(t3_5,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7370),retrieveres(7371),retrieveres(7372),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(7370);
	queueremoval(7371);
	queueremoval(7372);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45134
	leftlookupandpush(8470,t3_5,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1187),retrieveres(7373),gchuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(7373);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45306
	leftlookupandpush(8552,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),retrieveres(7416),gcchu},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(7416);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45546
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7450),retrieveres(7451),guhhw,retrieveres(7501)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	queueremoval(7501);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x45548
	leftlookupandpush(8541,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7457),retrieveres(7458),ghuhw,retrieveres(7505)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(7505);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x45549
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5265),retrieveres(5266),gauhhw,retrieveres(7506)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),2,1,1);
	queueremoval(7506);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x45550
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7507),retrieveres(7508),ghucw,retrieveres(7509)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(7507);
	queueremoval(7508);
	queueremoval(7509);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x45551
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5865),retrieveres(5866),gauhcw,retrieveres(7510)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),2,1,1);
	queueremoval(7510);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x27943
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(392),retrieveres(393),retrieveres(394),gchhp},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x30681
	pushlhs(t3_24,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(392),retrieveres(393),retrieveres(394),gchhp},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(392);
	queueremoval(393);
	queueremoval(394);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x26627
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),retrieveres(887),ghhhu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27732
	leftlookupandpush(7217,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),retrieveres(887),ghhhu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	queueremoval(851);
	queueremoval(852);
	queueremoval(887);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26697
	leftlookupandpush(8463,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(526),retrieveres(527),retrieveres(894)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45603
	leftlookupandpush(8471,t3_5,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(526),retrieveres(527),retrieveres(894)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	queueremoval(526);
	queueremoval(527);
	queueremoval(894);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x26798
	leftlookupandpush(8566,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594),retrieveres(904)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34899
	pushlhs(arraytranspose(t3_2,transarray[25],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594),retrieveres(904)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(904);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x26838
	leftlookupandpush(8554,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372),retrieveres(908)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x45050
	pushlhs(t3_5,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372),retrieveres(908)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(908);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x26841
	leftlookupandpush(6076,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(909)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44457
	pushlhs(arraytranspose(t3_5,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(909)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(387);
	queueremoval(388);
	queueremoval(909);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x26850
	leftlookupandpush(8524,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(339),retrieveres(340),retrieveres(912)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x39086
	pushlhs(arraytranspose(t3_5,transarray[20],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(339),retrieveres(340),retrieveres(912)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	queueremoval(339);
	queueremoval(340);
	queueremoval(912);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39211
	pushlhs(t3_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(1227),ghcph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x45626
	pushlhs(arraytranspose(t3_18,transarray[21],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(1227),ghcph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(567);
	queueremoval(568);
	queueremoval(1227);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x26788
	leftlookupandpush(7213,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27241
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(546);
	queueremoval(547);
	queueremoval(571);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39205
	pushlhs(arraytranspose(t3_2,transarray[24],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(6466)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x45602
	leftlookupandpush(8570,t3_2,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(6466)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	queueremoval(566);
	queueremoval(597);
	queueremoval(6466);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x27258
	leftlookupandpush(8464,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(730),retrieveres(731),retrieveres(4969),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39212
	pushlhs(t3_24,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(730),retrieveres(731),retrieveres(4969),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[1]},NULL,4),1,0,1);
	queueremoval(730);
	queueremoval(731);
	queueremoval(4969);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x26698
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(895),retrieveres(4414),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45633
	leftlookupandpush(8556,t3_5,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(895),retrieveres(4414),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(853);
	queueremoval(895);
	queueremoval(4414);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27253
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x39193
	leftlookupandpush(8476,t3_24,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(548);
	queueremoval(946);
	queueremoval(947);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27844
	leftlookupandpush(8573,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(990),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x45536
	leftlookupandpush(8474,t3_24,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(990),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3]},NULL,4),1,0,1);
	queueremoval(562);
	queueremoval(563);
	queueremoval(990);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x26642
	leftlookupandpush(8583,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x30676
	pushlhs(arraytranspose(t3_0,transarray[21],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(474);
	queueremoval(475);
	queueremoval(476);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27661
	leftlookupandpush(8567,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x34937
	pushlhs(arraytranspose(t3_0,transarray[24],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(479);
	queueremoval(480);
	queueremoval(782);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x40169
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1438),ghpcw,retrieveres(6844),retrieveres(6845)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(1438);
	queueremoval(6844);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x44538
	leftlookupandpush(8449,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7114),retrieveres(7115),gxucp,retrieveres(1495)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x44657
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7114),retrieveres(7115),gxucp,retrieveres(1495)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(7114);
	queueremoval(1495);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x44529
	leftlookupandpush(8450,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7096),retrieveres(7097),gxuhp,retrieveres(1502)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x44589
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7096),retrieveres(7097),gxuhp,retrieveres(1502)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(1502);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x39846
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1509),gpccw,retrieveres(6418),retrieveres(6419)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(1509);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x44426
	leftlookupandpush(8596,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6991),retrieveres(6992),gxuph,retrieveres(1517)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x44478
	leftlookupandpush(8598,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6991),retrieveres(6992),gxuph,retrieveres(1517)},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(6992);
	queueremoval(1517);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x30991
	leftlookupandpush(8497,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4763),retrieveres(5700),retrieveres(1526)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[82],transarray[82]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[3],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x44960
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5700),retrieveres(1526),retrieveres(4763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),2,1,1);
	queueremoval(5700);
	queueremoval(1526);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x7261
	leftlookupandpush(8517,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(2529)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15024
	leftlookupandpush(7466,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(2529)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(2529);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9291
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1830),retrieveres(1831),retrieveres(2852)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x13115
	leftlookupandpush(5174,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1830),retrieveres(1831),retrieveres(2852)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(2852);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x21230
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029),retrieveres(2309),gcphw,retrieveres(2893)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(2893);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x9482
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237),retrieveres(238),retrieveres(2962),ghcuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x11359
	leftlookupandpush(8569,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237),retrieveres(238),retrieveres(2962),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	queueremoval(2962);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x9632
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(1967),retrieveres(1968),retrieveres(3040)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13127
	leftlookupandpush(5177,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(1967),retrieveres(1968),retrieveres(3040)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(3040);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11315
	leftlookupandpush(8606,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),retrieveres(3193),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17300
	pushlhs(arraytranspose(t2_4,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),retrieveres(3193),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3193);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11358
	leftlookupandpush(8575,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2958),retrieveres(2959),retrieveres(3228),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17354
	leftlookupandpush(4196,t2_4,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2958),retrieveres(2959),retrieveres(3228),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3228);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11621
	leftlookupandpush(8614,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(3257),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17549
	leftlookupandpush(8615,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(3257),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3257);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x26734
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4183),retrieveres(4184),gahuhp,retrieveres(4467)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(4467);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26786
	leftlookupandpush(8571,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591),retrieveres(4551)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34580
	leftlookupandpush(8582,t3_2,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591),retrieveres(4551)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(4551);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x30903
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),retrieveres(5687)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x31416
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),retrieveres(5687)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[14]},NULL,3),2,1,1);
	queueremoval(4552);
	queueremoval(4553);
	queueremoval(5687);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x34147
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(4031),retrieveres(4032),retrieveres(5944)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),permarray[6],(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x34180
	leftlookupandpush(8559,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(4031),retrieveres(4032),retrieveres(5944)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],NULL},NULL,4),2,1,1);
	queueremoval(5944);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[6],(size_t []) {s,c,u,u,s,s},NULL,6,-1.0,0);
	//x34225
	leftlookupandpush(8432,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4338),retrieveres(4339),gxuph,retrieveres(6027)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44531
	leftlookupandpush(8437,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4338),retrieveres(4339),gxuph,retrieveres(6027)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(6027);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x34231
	leftlookupandpush(8438,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5659),retrieveres(5660),gxupc,retrieveres(6032)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,u,s},6),permarray[14],(size_t []) {s,u,s,c,u,s},NULL,6,1.0,0);
	//x44540
	leftlookupandpush(8435,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5659),retrieveres(5660),gxupc,retrieveres(6032)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(6032);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x34612
	leftlookupandpush(8581,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),retrieveres(6161),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45075
	pushlhs(arraytranspose(t3_5,transarray[22],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),retrieveres(6161),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(6161);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x34615
	pushlhs(arraytranspose(t3_2,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4950),retrieveres(4951),retrieveres(6163),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45077
	leftlookupandpush(8576,t3_5,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4950),retrieveres(4951),retrieveres(6163),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(6163);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x34936
	leftlookupandpush(8631,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),retrieveres(6251),ghhhu},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x45545
	leftlookupandpush(8632,t3_5,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),retrieveres(6251),ghhhu},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(6251);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x34966
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4168),retrieveres(4169),retrieveres(6270),ghuhp},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34979
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4168),retrieveres(4169),retrieveres(6270),ghuhp},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(6270);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x34991
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6271),retrieveres(4171),retrieveres(4175)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x39617
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6574),gpxcu,retrieveres(4799),retrieveres(5548)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(6574);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x44417
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(6966),retrieveres(6967),retrieveres(6968)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x44472
	leftlookupandpush(8626,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(6966),retrieveres(6967),retrieveres(6968)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL},NULL,4),2,1,1);
	queueremoval(6966);
	queueremoval(6967);
	queueremoval(6968);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x44419
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(6969),retrieveres(4033),retrieveres(4034)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x44474
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(6969),retrieveres(4033),retrieveres(4034)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),2,1,1);
	queueremoval(6969);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x44600
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(7160),gccph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x45124
	leftlookupandpush(8578,t3_18,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(7160),gccph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(7160);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x44652
	leftlookupandpush(8557,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738),retrieveres(7184)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x45104
	leftlookupandpush(8622,t3_2,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738),retrieveres(7184)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	queueremoval(7184);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x7254
	leftlookupandpush(8516,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(184)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13043
	pushlhs(arraytranspose(t2_36,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(184)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15016
	leftlookupandpush(7464,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(184)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(184);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26800
	leftlookupandpush(6465,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27657
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x34902
	pushlhs(arraytranspose(t3_0,transarray[25],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(549);
	queueremoval(550);
	queueremoval(551);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x26643
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27733
	leftlookupandpush(8652,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x30684
	pushlhs(t3_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(847);
	queueremoval(848);
	queueremoval(849);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x34190
	leftlookupandpush(8630,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6002),retrieveres(6003),gaxucp,retrieveres(1406)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),permarray[9],(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x34315
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6002),retrieveres(6003),gaxucp,retrieveres(1406)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,c,u,s},4),permarray[11],(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x44486
	leftlookupandpush(8629,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6002),retrieveres(6003),gaxucp,retrieveres(1406)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(1406);
	pushres(initializeanything((size_t []) {s,u,s,c,u,s},6),NULL,(size_t []) {s,u,s,c,u,s},NULL,6,1.0,0);
	//x34154
	leftlookupandpush(8658,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4086),retrieveres(4087),gaxuhp,retrieveres(1471)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34270
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4086),retrieveres(4087),gaxuhp,retrieveres(1471)},(double []) {1.0,1.0,-1.0,0.5},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),permarray[11],(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x44430
	leftlookupandpush(8660,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4086),retrieveres(4087),gaxuhp,retrieveres(1471)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(1471);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x5425
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1699),retrieveres(2284),gpxhu,retrieveres(1584)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x26613
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4258),retrieveres(4259),gcphw,retrieveres(4260)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(4259);
	queueremoval(4260);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x26682
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4380),retrieveres(4381),gcpwh,retrieveres(4382)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(4380);
	queueremoval(4381);
	queueremoval(4382);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x26693
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4400),retrieveres(4401),gcpuh,retrieveres(4402)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(4401);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27043
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),retrieveres(4778),gxphu,retrieveres(4779)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(4778);
	queueremoval(4779);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7524
	leftlookupandpush(8608,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9153
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11306
	leftlookupandpush(8651,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17285
	leftlookupandpush(8649,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(215);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x26718
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4453),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27673
	leftlookupandpush(8591,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4453),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39215
	pushlhs(t3_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4453),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x45634
	leftlookupandpush(8592,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4453),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(854);
	queueremoval(855);
	queueremoval(4453);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x26717
	leftlookupandpush(8593,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(896)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27669
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(896)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39207
	leftlookupandpush(8594,t3_0,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(896)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x45605
	leftlookupandpush(8654,t3_0,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(896)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	queueremoval(552);
	queueremoval(553);
	queueremoval(896);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x7263
	leftlookupandpush(8518,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13055
	leftlookupandpush(8613,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15027
	leftlookupandpush(7467,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21381
	leftlookupandpush(8674,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(17);
	queueremoval(18);
	queueremoval(19);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26552
	leftlookupandpush(7532,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x30663
	leftlookupandpush(8646,t3_18,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x34171
	pushlhs(arraytranspose(t3_2,transarray[19],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x39076
	pushlhs(arraytranspose(t3_24,transarray[19],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(341);
	queueremoval(342);
	queueremoval(343);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x31233
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(4896),retrieveres(4897),retrieveres(1396)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {NULL,NULL,NULL,transarray[14]},NULL,4),2,1,1);
	queueremoval(1396);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[5],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x31447
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(5165),retrieveres(5166),retrieveres(1400)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {NULL,NULL,NULL,transarray[14]},NULL,4),2,1,1);
	queueremoval(1400);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[5],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x26622
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4272),retrieveres(4273),gcphu,retrieveres(4274)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27248
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4272),retrieveres(4273),gcphu,retrieveres(4274)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(4272);
	queueremoval(4273);
	queueremoval(4274);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x39608
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5698),gxpcu,retrieveres(4481),retrieveres(4759)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(5698);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x34153
	leftlookupandpush(8663,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gxuhp,retrieveres(5950)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[14],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x34185
	leftlookupandpush(8627,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gxuhp,retrieveres(5950)},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44428
	leftlookupandpush(8661,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gxuhp,retrieveres(5950)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x44480
	leftlookupandpush(8628,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gxuhp,retrieveres(5950)},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(5950);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x5848
	leftlookupandpush(8677,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7751
	leftlookupandpush(8682,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9175
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11622
	leftlookupandpush(8683,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17550
	leftlookupandpush(8681,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(23);
	queueremoval(24);
	queueremoval(199);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x26566
	leftlookupandpush(6287,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x27726
	leftlookupandpush(8579,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x30680
	pushlhs(t3_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x34177
	pushlhs(arraytranspose(t3_2,transarray[16],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x44469
	pushlhs(arraytranspose(t3_5,transarray[16],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(417);
	queueremoval(418);
	queueremoval(419);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x26713
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4432),retrieveres(4433),gcpph,retrieveres(4434)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(4432);
	queueremoval(4433);
	queueremoval(4434);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27040
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4266),retrieveres(4747),gpxhu,retrieveres(1593)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	queueremoval(4747);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x27236
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4268),retrieveres(4269),gpchu,retrieveres(4270)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	queueremoval(4268);
	queueremoval(4269);
	queueremoval(4270);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x26726
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4462),retrieveres(4463),ghuph,retrieveres(4464)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x27679
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4462),retrieveres(4463),guhhp,retrieveres(4464)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7271
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7738
	leftlookupandpush(8669,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9168
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11611
	leftlookupandpush(8671,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17533
	leftlookupandpush(8672,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x27651
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4275),retrieveres(4276),gphhu,retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14]},NULL,4),2,1,1);
	queueremoval(4275);
	queueremoval(4276);
	queueremoval(4278);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x5952
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),retrieveres(2496),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(71);
	queueremoval(2496);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x13292
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(128),retrieveres(2296)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(128);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x9315
	leftlookupandpush(5188,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),retrieveres(135),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(134);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x13586
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(172),retrieveres(3494)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(172);
	queueremoval(3494);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x5452
	leftlookupandpush(7379,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(182),retrieveres(183),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(182);
	queueremoval(183);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x9135
	leftlookupandpush(3720,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(231),retrieveres(232)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(231);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9189
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(241),retrieveres(242),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	queueremoval(241);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x21307
	leftlookupandpush(7381,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(54),retrieveres(262)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(54);
	queueremoval(262);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21267
	leftlookupandpush(7375,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(0),retrieveres(270)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(0);
	queueremoval(270);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19421
	leftlookupandpush(7177,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(318),retrieveres(3879),gcxcw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(318);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x26554
	leftlookupandpush(4025,t3_28,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(361),retrieveres(362),gxchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(361);
	queueremoval(362);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34473
	leftlookupandpush(6859,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(365),retrieveres(366),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(365);
	queueremoval(366);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27246
	leftlookupandpush(6121,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(399),retrieveres(400),gahchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(399);
	queueremoval(400);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26582
	leftlookupandpush(8728,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(426),retrieveres(427)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(426);
	queueremoval(427);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x26584
	leftlookupandpush(7179,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),retrieveres(429)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(428);
	queueremoval(429);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x26654
	leftlookupandpush(8732,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(485),retrieveres(486)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(485);
	queueremoval(486);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x26656
	leftlookupandpush(8733,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(487),retrieveres(488)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(487);
	queueremoval(488);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x44907
	leftlookupandpush(8723,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),retrieveres(499),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(498);
	queueremoval(499);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x27530
	leftlookupandpush(7545,t3_6,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(583);
	queueremoval(584);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x27533
	leftlookupandpush(7547,t3_5,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(535);
	queueremoval(585);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x27032
	leftlookupandpush(6736,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(631),retrieveres(632),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(631);
	queueremoval(632);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x27065
	leftlookupandpush(8047,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(636),retrieveres(637),gacxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(636);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x26595
	leftlookupandpush(7181,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(677),retrieveres(678)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(677);
	queueremoval(678);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x30655
	leftlookupandpush(8621,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(679),retrieveres(680)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(679);
	queueremoval(680);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x27229
	leftlookupandpush(8698,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(684),retrieveres(685)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(684);
	queueremoval(685);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x26666
	leftlookupandpush(8741,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(686),retrieveres(687)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(686);
	queueremoval(687);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39186
	leftlookupandpush(8742,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(688),retrieveres(689)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(688);
	queueremoval(689);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x27325
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(702),retrieveres(703)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(702);
	queueremoval(703);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x27326
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(711)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(710);
	queueremoval(711);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x27527
	leftlookupandpush(7544,t3_8,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(819),retrieveres(820)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(819);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x27531
	leftlookupandpush(7546,t3_7,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(797),retrieveres(821)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(797);
	queueremoval(821);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x27593
	leftlookupandpush(8734,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(822),retrieveres(823)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(822);
	queueremoval(823);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x27595
	leftlookupandpush(8735,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(824),retrieveres(825)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(824);
	queueremoval(825);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x40175
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(836),retrieveres(837)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(836);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x39246
	leftlookupandpush(8726,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(832);
	queueremoval(838);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27636
	leftlookupandpush(8750,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(839),retrieveres(840)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(839);
	queueremoval(840);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x27638
	leftlookupandpush(8751,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(841),retrieveres(842)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(841);
	queueremoval(842);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35067
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(864);
	queueremoval(870);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x26626
	leftlookupandpush(8731,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(885),retrieveres(886)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(885);
	queueremoval(886);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27055
	leftlookupandpush(8740,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(929),retrieveres(930),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(929);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x27606
	leftlookupandpush(8744,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(976);
	queueremoval(977);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27646
	leftlookupandpush(8759,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(982),retrieveres(983)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(982);
	queueremoval(983);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x30736
	leftlookupandpush(7382,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1002),retrieveres(938)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1002);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x31095
	leftlookupandpush(7896,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1005),retrieveres(1006)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1005);
	queueremoval(1006);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x31309
	leftlookupandpush(8762,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1024),retrieveres(1025)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1024);
	queueremoval(1025);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x30715
	leftlookupandpush(7391,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(801),retrieveres(1032)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(801);
	queueremoval(1032);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30779
	leftlookupandpush(7390,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(1033),retrieveres(1034)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1033);
	queueremoval(1034);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30781
	leftlookupandpush(8764,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(1035)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(802);
	queueremoval(1035);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30741
	leftlookupandpush(7376,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(446),retrieveres(1048)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(446);
	queueremoval(1048);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30742
	leftlookupandpush(6854,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1049),retrieveres(1050)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1049);
	queueremoval(1050);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30758
	leftlookupandpush(8730,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1054),retrieveres(1055)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1054);
	queueremoval(1055);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34172
	pushlhs(arraytranspose(t2hat_17,transarray[0],redarray[5]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1064),retrieveres(1065)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(1064);
	queueremoval(1065);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x34654
	leftlookupandpush(8768,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1069),gaxchp},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(396);
	queueremoval(1069);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34194
	leftlookupandpush(8770,t2hat_17,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1087),retrieveres(1088)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(1087);
	queueremoval(1088);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,c,s,s},5),permarray[0],(size_t []) {u,u,s,c,s,s},redarray[1],6,1.0,0);
	//x34586
	leftlookupandpush(8754,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1093),retrieveres(1094)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1093);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x34588
	leftlookupandpush(8755,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1095),retrieveres(1096)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1095);
	queueremoval(1096);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34923
	leftlookupandpush(8745,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1107);
	queueremoval(1108);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x39054
	leftlookupandpush(7201,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1114),retrieveres(1115)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(1114);
	queueremoval(1115);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39055
	leftlookupandpush(7202,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1116),retrieveres(1117)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(1116);
	queueremoval(1117);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39069
	leftlookupandpush(7205,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1118),retrieveres(1119)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(1118);
	queueremoval(1119);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39070
	leftlookupandpush(8547,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1120),retrieveres(1121)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(1120);
	queueremoval(1121);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39760
	leftlookupandpush(8743,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1126),retrieveres(1127),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1126);
	queueremoval(1127);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x40379
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1128),retrieveres(1129),gchcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1128);
	queueremoval(1129);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x39735
	leftlookupandpush(8780,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175),retrieveres(1176)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1175);
	queueremoval(1176);
	pushres(initializeanything((size_t []) {s,s,c,c,s,c},6),NULL,(size_t []) {s,s,c,c,s,c},NULL,6,1.0,0);
	//x39736
	leftlookupandpush(5143,t3_1,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1181),retrieveres(1182),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1181);
	queueremoval(1182);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x39077
	leftlookupandpush(4024,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1188),retrieveres(1189),gcxcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(1188);
	queueremoval(1189);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x40082
	leftlookupandpush(8782,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1207),retrieveres(1208)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1207);
	queueremoval(1208);
	pushres(initializeanything((size_t []) {s,s,c,c,s,s},6),NULL,(size_t []) {s,s,c,c,s,s},NULL,6,1.0,0);
	//x40062
	leftlookupandpush(5138,t3_29,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1215),retrieveres(6769),gxhcw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1215);
	queueremoval(6769);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x40063
	leftlookupandpush(5139,t3_28,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1216),retrieveres(1217),gxhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1216);
	queueremoval(1217);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x40203
	leftlookupandpush(8773,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1221),retrieveres(1222),ghxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(1221);
	queueremoval(1222);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x40213
	leftlookupandpush(8760,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1231),retrieveres(6947),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(1231);
	queueremoval(6947);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40215
	leftlookupandpush(8775,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1232),retrieveres(1233),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(1232);
	queueremoval(1233);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x39275
	leftlookupandpush(8767,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(1234),retrieveres(1235)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1234);
	queueremoval(1235);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45053
	leftlookupandpush(8776,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1278),retrieveres(1279)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1278);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45064
	leftlookupandpush(8778,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1282),retrieveres(1283)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1282);
	queueremoval(1283);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45065
	leftlookupandpush(8647,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284),retrieveres(1285)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1284);
	queueremoval(1285);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45110
	leftlookupandpush(8788,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1300),retrieveres(1301)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(1300);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x45520
	leftlookupandpush(8792,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1318),retrieveres(1319)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1318);
	queueremoval(1319);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x45521
	leftlookupandpush(8777,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1320),retrieveres(1321)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1320);
	queueremoval(1321);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x45532
	leftlookupandpush(8793,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1322),retrieveres(1323)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1322);
	queueremoval(1323);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x45533
	leftlookupandpush(8794,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1324),retrieveres(1325)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1324);
	queueremoval(1325);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x45623
	leftlookupandpush(8790,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),retrieveres(1335)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(1334);
	queueremoval(1335);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x9136
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),retrieveres(196),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13289
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(125),retrieveres(3418)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(125);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x21264
	leftlookupandpush(7374,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(255),retrieveres(193)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(255);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21283
	leftlookupandpush(7378,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(42),retrieveres(256)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(42);
	queueremoval(256);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34468
	leftlookupandpush(8736,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),retrieveres(356),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(355);
	queueremoval(356);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x26533
	leftlookupandpush(4022,t3_30,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(360),retrieveres(876),gxxhp},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(360);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34674
	leftlookupandpush(8769,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397),retrieveres(398),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(397);
	queueremoval(398);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x30704
	leftlookupandpush(7389,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(443),retrieveres(5611)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(443);
	queueremoval(5611);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30757
	leftlookupandpush(8805,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(447),retrieveres(448)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(447);
	queueremoval(448);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44591
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),retrieveres(1077),gxxph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	queueremoval(497);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x44647
	leftlookupandpush(8796,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(500),retrieveres(501)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(500);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27384
	leftlookupandpush(7326,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(598),retrieveres(599),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(598);
	queueremoval(599);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x44633
	leftlookupandpush(8795,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(621),retrieveres(622)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(621);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34553
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(627),retrieveres(628),gaxxhu},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(627);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x34650
	leftlookupandpush(8761,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(742),retrieveres(955),gaxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(742);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x30714
	leftlookupandpush(8753,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(748),retrieveres(749)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(748);
	queueremoval(749);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30778
	leftlookupandpush(7380,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(760),retrieveres(761)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(760);
	queueremoval(761);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30780
	leftlookupandpush(8816,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(459),retrieveres(764)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(459);
	queueremoval(764);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27569
	leftlookupandpush(8785,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(788);
	queueremoval(789);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x39737
	leftlookupandpush(5144,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1183),retrieveres(1184),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1183);
	queueremoval(1184);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x40205
	leftlookupandpush(8774,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223),retrieveres(1224),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(1223);
	queueremoval(1224);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x39649
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(511),retrieveres(922)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(511);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x30735
	leftlookupandpush(8803,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(619),retrieveres(620)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(619);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26553
	leftlookupandpush(8784,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gcxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(389);
	queueremoval(733);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x45071
	leftlookupandpush(7443,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(1012);
	queueremoval(1013);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x39750
	leftlookupandpush(6739,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1018),retrieveres(1019),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(1018);
	queueremoval(1019);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x39751
	leftlookupandpush(6740,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1020),retrieveres(1021),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(1020);
	queueremoval(1021);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x40105
	leftlookupandpush(6125,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1132),retrieveres(1133),gxhcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1132);
	queueremoval(1133);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x40084
	leftlookupandpush(8820,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1149),retrieveres(1150),ghhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1149);
	queueremoval(1150);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x40147
	leftlookupandpush(8819,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1154),retrieveres(1155),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1154);
	queueremoval(1155);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x34690
	leftlookupandpush(8765,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(704);
	queueremoval(705);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34691
	leftlookupandpush(8766,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(706);
	queueremoval(707);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26771
	leftlookupandpush(8813,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(481),retrieveres(489)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(481);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x40164
	leftlookupandpush(8811,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(833),retrieveres(845),ghxwh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(833);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27541
	leftlookupandpush(8786,t3_29,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(752);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27711
	leftlookupandpush(8833,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),retrieveres(843),ghxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(829);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26522
	leftlookupandpush(7020,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(328),retrieveres(345)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(328);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x26604
	leftlookupandpush(7315,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(402);
	queueremoval(403);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x27597
	leftlookupandpush(8828,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(406);
	queueremoval(407);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x39122
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1508),retrieveres(1582)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(1508);
	queueremoval(1582);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x3227
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1979),retrieveres(1980),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1979);
	queueremoval(1980);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3233
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1982),retrieveres(1983),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1982);
	queueremoval(1983);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3239
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1985),retrieveres(1986),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1985);
	queueremoval(1986);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3250
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1997),retrieveres(1998),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(1997);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3252
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2000),retrieveres(2001),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2000);
	queueremoval(2001);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3254
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2003),retrieveres(2004),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(2003);
	queueremoval(2004);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3258
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2007),retrieveres(2008),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2007);
	queueremoval(2008);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3260
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2010),retrieveres(2011),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(2010);
	queueremoval(2011);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3264
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2013),retrieveres(2014),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2013);
	queueremoval(2014);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3353
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2051),retrieveres(2052),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2051);
	queueremoval(2052);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3361
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2055),retrieveres(2056),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2055);
	queueremoval(2056);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3373
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2059),retrieveres(2060),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2059);
	queueremoval(2060);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3393
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2078),retrieveres(2079),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2078);
	queueremoval(2079);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3403
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2086),retrieveres(2087),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2086);
	queueremoval(2087);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3415
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2092),retrieveres(2093),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2092);
	queueremoval(2093);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3599
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2173),gphhu,retrieveres(2174)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[14]},NULL,3),2,1,1);
	queueremoval(2173);
	queueremoval(2174);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3714
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2242),retrieveres(2243),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2242);
	queueremoval(2243);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3720
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2246),retrieveres(2247),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2246);
	queueremoval(2247);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3807
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2270),retrieveres(2271),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2270);
	queueremoval(2271);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3815
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2274),retrieveres(2275),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2274);
	queueremoval(2275);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5455
	leftlookupandpush(7388,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2412),retrieveres(2413),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2412);
	queueremoval(2413);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5457
	leftlookupandpush(8807,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2414),retrieveres(2415),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2414);
	queueremoval(2415);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5465
	leftlookupandpush(8832,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2420),retrieveres(2421),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2420);
	queueremoval(2421);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5616
	leftlookupandpush(8757,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2468),retrieveres(2469),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2468);
	queueremoval(2469);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5653
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2474),retrieveres(2475),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2474);
	queueremoval(2475);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x5910
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(2491),retrieveres(2492)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2491);
	queueremoval(2492);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5965
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2277),retrieveres(2497),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2497);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7278
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(2530),retrieveres(2501)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2530);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x7412
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2573),retrieveres(2574),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(2573);
	queueremoval(2574);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7539
	leftlookupandpush(8864,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2628),retrieveres(2629),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2628);
	queueremoval(2629);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x7588
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2633),retrieveres(2634),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2633);
	queueremoval(2634);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x7718
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(2679),retrieveres(2680)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(2679);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x7873
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2725),retrieveres(2726),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2725);
	queueremoval(2726);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x9177
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(2830),retrieveres(2831)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2830);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9305
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(2873),retrieveres(2874)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2873);
	queueremoval(2874);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x9311
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2876),retrieveres(2877),gcxch},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(2876);
	queueremoval(2877);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x9314
	leftlookupandpush(5187,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2879),retrieveres(2880),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2879);
	queueremoval(2880);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9322
	leftlookupandpush(5191,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2883),retrieveres(2884),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2883);
	queueremoval(2884);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9323
	leftlookupandpush(4605,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2885),retrieveres(2886),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(2885);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9360
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1999),retrieveres(2888)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2888);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x9366
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(2006),retrieveres(2890)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2890);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x9372
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(2012),retrieveres(2892)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2892);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x9404
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(2931),retrieveres(2932)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2932);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x9406
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(2933),retrieveres(2934)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2934);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x9473
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(2960),retrieveres(2961)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2960);
	queueremoval(2961);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x9488
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2058),retrieveres(2963),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2963);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9522
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(2077),retrieveres(2965)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2965);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x9527
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2966),retrieveres(2967)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2966);
	queueremoval(2967);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x9528
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(2084),retrieveres(2968)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2968);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x9535
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(2969),retrieveres(2970)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2969);
	queueremoval(2970);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9536
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(2090),retrieveres(2971)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2971);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9539
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2972),retrieveres(2973),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2972);
	queueremoval(2973);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x9629
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(3036),retrieveres(3037)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(3036);
	queueremoval(3037);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9631
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(3038),retrieveres(3039)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(3038);
	queueremoval(3039);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9694
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(3049),retrieveres(3050)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3049);
	queueremoval(3050);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9701
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2249),retrieveres(3051),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3051);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x9737
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2269),retrieveres(3053)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3053);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9739
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(3054),retrieveres(3055)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3054);
	queueremoval(3055);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x9740
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2272),retrieveres(3056)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3056);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x9751
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(3057),retrieveres(3058)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3057);
	queueremoval(3058);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9752
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2276),retrieveres(3059)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3059);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11037
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3120),retrieveres(3121),gxupc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(3120);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x11183
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3136),retrieveres(3137)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(3137);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x11429
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2054),retrieveres(3235),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3235);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x11516
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3239),retrieveres(3240),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3239);
	queueremoval(3240);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x11529
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3241),retrieveres(3242),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3241);
	queueremoval(3242);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x11695
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2245),retrieveres(3276),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3276);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x11756
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3280),retrieveres(3281),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3280);
	queueremoval(3281);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x11778
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3282),retrieveres(3283),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3282);
	queueremoval(3283);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x13286
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1978),retrieveres(3417)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3417);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x13295
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1981),retrieveres(3420)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3420);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x13304
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1984),retrieveres(3422)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3422);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x13370
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(2050),retrieveres(3425)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3425);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x13378
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(3427),retrieveres(3428)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3427);
	queueremoval(3428);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x13379
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(2053),retrieveres(3429)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3429);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x13390
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(3430),retrieveres(3431)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3430);
	queueremoval(3431);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13391
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(2057),retrieveres(3432)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3432);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13394
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3433),retrieveres(3434),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3433);
	queueremoval(3434);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x13458
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(3443),retrieveres(2745)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(3443);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13507
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(3466),retrieveres(3467)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3466);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13580
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2241),retrieveres(3492)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3492);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x13588
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(3495),retrieveres(3496)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3495);
	queueremoval(3496);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x13589
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2244),retrieveres(3497)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3497);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x13600
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(3498),retrieveres(3499)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3498);
	queueremoval(3499);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13601
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2248),retrieveres(3500)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3500);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14989
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(3515),retrieveres(2498)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(3515);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x14990
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(2341),retrieveres(3516)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(3516);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x14993
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3517),retrieveres(2500)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(3517);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15036
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(3565),retrieveres(2499)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3565);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x15248
	leftlookupandpush(5173,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3574),retrieveres(3575),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3574);
	queueremoval(3575);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15251
	leftlookupandpush(8877,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3578),retrieveres(3579),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3578);
	queueremoval(3579);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15252
	leftlookupandpush(8721,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3580),retrieveres(3581),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3580);
	queueremoval(3581);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15254
	leftlookupandpush(5176,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3583),retrieveres(3584),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3583);
	queueremoval(3584);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15257
	leftlookupandpush(8878,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3586),retrieveres(3587),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3586);
	queueremoval(3587);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15258
	leftlookupandpush(8879,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3588),retrieveres(3508),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3588);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15332
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3589),retrieveres(3590),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(3589);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x15448
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3608),retrieveres(3609),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3608);
	queueremoval(3609);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x17327
	leftlookupandpush(4172,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3734),retrieveres(3735),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3734);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17355
	leftlookupandpush(4179,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3738),retrieveres(3739),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3738);
	queueremoval(3739);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17420
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2085),retrieveres(3744),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3744);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x17430
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2091),retrieveres(3745),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3745);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x17663
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2273),retrieveres(3788),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3788);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x18999
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3796),retrieveres(3633),gxucp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(3796);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x19279
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3831),retrieveres(3832),guxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(3831);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x19285
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3837),retrieveres(3632),gxucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(3837);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x19420
	leftlookupandpush(7176,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3877),retrieveres(3878),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3877);
	queueremoval(3878);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19422
	leftlookupandpush(7178,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3880),retrieveres(3881),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3880);
	queueremoval(3881);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19424
	leftlookupandpush(6071,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3882),retrieveres(3883),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3882);
	queueremoval(3883);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19429
	leftlookupandpush(7180,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3884),retrieveres(3885),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3884);
	queueremoval(3885);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19430
	leftlookupandpush(8789,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3610),retrieveres(3886),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(3886);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19431
	leftlookupandpush(8553,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3887),retrieveres(3888),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3887);
	queueremoval(3888);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19433
	leftlookupandpush(8589,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3889),retrieveres(3890),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3889);
	queueremoval(3890);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19438
	leftlookupandpush(7214,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3891),retrieveres(3892),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3891);
	queueremoval(3892);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19439
	leftlookupandpush(7215,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3893),retrieveres(3509),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(3893);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19440
	leftlookupandpush(8616,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3894),retrieveres(3895),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3894);
	queueremoval(3895);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19504
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3897),retrieveres(3898),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3897);
	queueremoval(3898);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x19540
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3899),retrieveres(3900),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3899);
	queueremoval(3900);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19804
	leftlookupandpush(8952,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3954),retrieveres(3955),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3954);
	queueremoval(3955);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x19850
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3957),retrieveres(3958),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3957);
	queueremoval(3958);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x19879
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3959),retrieveres(3960),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3959);
	queueremoval(3960);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x19884
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3961),retrieveres(3962),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3961);
	queueremoval(3962);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x21218
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(3963),retrieveres(3964)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(3963);
	queueremoval(3964);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21236
	leftlookupandpush(8861,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(3968),retrieveres(3969)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3968);
	queueremoval(3969);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21238
	leftlookupandpush(8809,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(3970),retrieveres(3971)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3970);
	queueremoval(3971);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21239
	leftlookupandpush(8862,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(3972),retrieveres(3973)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3972);
	queueremoval(3973);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21248
	leftlookupandpush(8863,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(3975),retrieveres(3976)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3975);
	queueremoval(3976);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21265
	leftlookupandpush(8815,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(3977),retrieveres(2294)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3977);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21266
	leftlookupandpush(7383,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(3978),retrieveres(2295)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3978);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21268
	leftlookupandpush(7384,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(3979),retrieveres(2298)},(double []) {1.0,1.0,2.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3979);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21270
	leftlookupandpush(8791,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(3980),retrieveres(3981)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3980);
	queueremoval(3981);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21271
	leftlookupandpush(8771,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(3982),retrieveres(3983)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3982);
	queueremoval(3983);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21281
	leftlookupandpush(7386,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(3984),retrieveres(2319)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3984);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21287
	leftlookupandpush(8965,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(3985),retrieveres(3986)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3985);
	queueremoval(3986);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21306
	leftlookupandpush(8831,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(3987),retrieveres(3988)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(3987);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26484
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuwu,retrieveres(3995),retrieveres(3996)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3995);
	queueremoval(3996);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x26492
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuw,retrieveres(4005),retrieveres(4006)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4005);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x26569
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4198),retrieveres(4199)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(4198);
	queueremoval(4199);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x26570
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4200),retrieveres(4201)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(4200);
	queueremoval(4201);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x26581
	leftlookupandpush(8946,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4225),retrieveres(4226)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(4225);
	queueremoval(4226);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x26583
	leftlookupandpush(8947,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4227),retrieveres(4228)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(4227);
	queueremoval(4228);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x26594
	leftlookupandpush(8949,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4235),retrieveres(4236)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(4235);
	queueremoval(4236);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x26609
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4250),retrieveres(4251),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(4250);
	queueremoval(4251);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x26644
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4308),retrieveres(4309)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(4308);
	queueremoval(4309);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x26645
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4310),retrieveres(4311)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(4310);
	queueremoval(4311);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x26653
	leftlookupandpush(8979,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4340),retrieveres(4341)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(4340);
	queueremoval(4341);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x26655
	leftlookupandpush(8980,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4342),retrieveres(4343)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(4342);
	queueremoval(4343);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x26665
	leftlookupandpush(8981,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4361),retrieveres(4362)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(4361);
	queueremoval(4362);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x26671
	leftlookupandpush(8729,t3_28,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4363),retrieveres(4364),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	queueremoval(4363);
	queueremoval(4364);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26678
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4372),retrieveres(4373),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	queueremoval(4372);
	queueremoval(4373);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x26736
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4468),retrieveres(4469)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[67]},NULL,2),0,0,1);
	queueremoval(4468);
	queueremoval(4469);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x26770
	leftlookupandpush(8985,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(4522),retrieveres(4523)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(4522);
	queueremoval(4523);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26773
	leftlookupandpush(8986,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(4524),retrieveres(4525)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(4524);
	queueremoval(4525);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26782
	leftlookupandpush(8987,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(4546),retrieveres(4547)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(4546);
	queueremoval(4547);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26814
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4566),retrieveres(4567)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4566);
	queueremoval(4567);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x26815
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4465),retrieveres(4568)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4568);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x27029
	leftlookupandpush(8758,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4767),retrieveres(4768),gacxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(4767);
	queueremoval(4768);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x27054
	leftlookupandpush(8996,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4789),retrieveres(4790),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(4789);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x27095
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4800),retrieveres(4801),gcxch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(4800);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x27113
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4814),retrieveres(4815),gacxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(4814);
	queueremoval(4815);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	runbatch();
}
