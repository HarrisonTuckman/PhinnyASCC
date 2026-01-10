#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual5(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x30106
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x30111
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw,gahxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30112
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu,gahxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30113
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup,gahxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30114
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw,gahcwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30115
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30116
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30117
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x30118
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x30119
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x30120
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu,gxxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30121
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu,gxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30129
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu,gxcwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x30130
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gxcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x30131
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu,gxcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x30132
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu,gccwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x30133
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x30138
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu,gxhwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30139
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu,gxhuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30140
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu,gxhpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30141
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu,gchwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30142
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,gchuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30143
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,gchpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30144
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30145
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30146
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x30147
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x30148
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x30156
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30157
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30159
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30160
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30165
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw,gahxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30166
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu,gahxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30168
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw,gahcwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30169
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30174
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp,gxxwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x30175
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup,gxxup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x30183
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp,gxcwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30184
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gxcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30186
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp,gccwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30187
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30192
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp,gxhwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30193
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup,gxhup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30195
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp,gchwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30196
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,gchup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x30204
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,1.0,0);
	//x30205
	pushlhs(t1_3,0,0,1);
	pushrhs(gccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,1.0,0);
	//x30234
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30235
	pushlhs(t2_2,2,0,0);
	pushrhs(retrieveres(609),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30236
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(438),retrieveres(610)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x30238
	leftlookupandpush(4799,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30239
	leftlookupandpush(5051,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(614)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30242
	leftlookupandpush(4041,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x30243
	leftlookupandpush(5053,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x30244
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(619),retrieveres(620)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x30245
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(621),retrieveres(622)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30246
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(445),retrieveres(623)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x30247
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30248
	leftlookupandpush(5052,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30249
	leftlookupandpush(5059,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(627),retrieveres(628),gaxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30250
	leftlookupandpush(4033,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30251
	leftlookupandpush(5061,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30252
	leftlookupandpush(4035,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30253
	leftlookupandpush(5063,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30254
	leftlookupandpush(4800,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30255
	leftlookupandpush(5065,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(631),retrieveres(632),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30256
	leftlookupandpush(4039,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30257
	leftlookupandpush(5067,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30258
	leftlookupandpush(5054,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30259
	leftlookupandpush(5069,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x30260
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(438)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x30262
	leftlookupandpush(4746,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30263
	leftlookupandpush(4747,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30264
	leftlookupandpush(4664,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30265
	leftlookupandpush(4468,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30266
	leftlookupandpush(5066,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,0.5,0);
	//x30268
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(445)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x30270
	leftlookupandpush(4739,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30271
	leftlookupandpush(4740,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30272
	leftlookupandpush(4741,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30273
	leftlookupandpush(4742,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30274
	leftlookupandpush(4658,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30275
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30276
	leftlookupandpush(4744,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30277
	leftlookupandpush(4745,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30278
	leftlookupandpush(5072,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30279
	leftlookupandpush(5073,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30280
	leftlookupandpush(5074,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30281
	leftlookupandpush(4467,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30282
	leftlookupandpush(5075,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30284
	leftlookupandpush(5060,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,0.5,0);
	//x30285
	leftlookupandpush(5076,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,0.5,0);
	//x30289
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(511)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30291
	leftlookupandpush(4776,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30292
	leftlookupandpush(4777,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30293
	leftlookupandpush(4779,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30294
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30295
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(636),retrieveres(637),gacxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30296
	leftlookupandpush(5086,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30297
	leftlookupandpush(5087,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30298
	leftlookupandpush(5088,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30299
	leftlookupandpush(5090,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30300
	leftlookupandpush(5092,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x30302
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30304
	leftlookupandpush(4772,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30305
	leftlookupandpush(4773,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30306
	leftlookupandpush(4774,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30307
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30308
	leftlookupandpush(4775,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30309
	leftlookupandpush(5094,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30310
	leftlookupandpush(5095,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30311
	leftlookupandpush(4778,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30312
	leftlookupandpush(5096,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30313
	pushlhs(t1_2,0,0,0);
	pushrhs(gapxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30314
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30316
	leftlookupandpush(5078,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30317
	leftlookupandpush(5079,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30318
	leftlookupandpush(5080,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30319
	leftlookupandpush(5081,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30320
	leftlookupandpush(5082,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30321
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(643),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30322
	leftlookupandpush(5084,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30323
	leftlookupandpush(5085,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30324
	leftlookupandpush(5099,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30325
	leftlookupandpush(5100,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30326
	leftlookupandpush(5101,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30327
	leftlookupandpush(5089,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30328
	leftlookupandpush(5102,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30330
	leftlookupandpush(5103,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x30331
	leftlookupandpush(5091,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x30332
	leftlookupandpush(5129,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x30334
	leftlookupandpush(5131,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,s},6),NULL,(size_t []) {s,s,s,x,w,s},NULL,6,1.0,0);
	//x30337
	leftlookupandpush(5130,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,1.0,0);
	//x30338
	leftlookupandpush(5132,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,1.0,0);
	//x30339
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxwc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,c},4),NULL,(size_t []) {s,x,w,c},NULL,4,1.0,0);
	//x30340
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x30342
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxuc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,1.0,0);
	//x30343
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x30344
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x30373
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x30374
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(528),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x30375
	pushlhs(t2_4,1,0,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x30376
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x30377
	pushlhs(t2_1,1,0,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x30378
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x30379
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,-1.0,0);
	//x30381
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x30382
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,-1.0,0);
	//x30384
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,1.0,0);
	//x30386
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x30389
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x30394
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x30395
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x30396
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x30397
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x30398
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x30399
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x30400
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x30401
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x30402
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x30403
	pushlhs(t1_2,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x30404
	pushlhs(t1_1,0,0,0);
	pushrhs(gxccu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x30408
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x30409
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxccu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x30416
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30417
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x30418
	pushlhs(t2_1,2,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x30419
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30420
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30421
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x30422
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x30423
	pushlhs(t2_2,2,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x30424
	pushlhs(t2_1,2,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x30425
	pushlhs(t1_1,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x30426
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x30427
	pushlhs(t1_1,0,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x30428
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x30429
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x30430
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x30469
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x30470
	pushlhs(t1_2,0,0,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x30471
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),gxchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x30488
	pushlhs(t1_1,0,0,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30489
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30490
	pushlhs(t1_1,0,0,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30492
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(644)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30493
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30495
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30520
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x30522
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x30524
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x30529
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x30530
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x30531
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),gcxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x30532
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x30534
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x30535
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x30538
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x30539
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x30545
	pushlhs(t1_1,0,0,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30546
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30547
	pushlhs(t1_1,0,0,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30548
	pushlhs(t1_1,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x30549
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x30550
	pushlhs(t1_1,0,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x30554
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x30556
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x30557
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x30562
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x30578
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x30580
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x30581
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x30602
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x30604
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x30605
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x30628
	leftlookupandpush(5124,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30630
	leftlookupandpush(5126,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30631
	leftlookupandpush(5128,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30635
	leftlookupandpush(5116,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30637
	leftlookupandpush(5118,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30639
	leftlookupandpush(5120,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30641
	leftlookupandpush(5122,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30643
	leftlookupandpush(5216,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30645
	leftlookupandpush(5217,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30646
	leftlookupandpush(5127,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30647
	leftlookupandpush(5218,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30668
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,1.0,0);
	//x30686
	leftlookupandpush(5110,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30687
	leftlookupandpush(5111,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30688
	leftlookupandpush(5113,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30692
	leftlookupandpush(5105,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30693
	leftlookupandpush(5106,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30694
	leftlookupandpush(5107,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30695
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30696
	leftlookupandpush(5109,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30697
	leftlookupandpush(5228,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30698
	leftlookupandpush(5229,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30699
	leftlookupandpush(5112,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30700
	leftlookupandpush(5230,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30701
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x30726
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x30728
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x30730
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x30731
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x30732
	pushlhs(t1_1,0,0,0);
	pushrhs(gcxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x30740
	pushlhs(t1_1,0,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x30743
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30744
	pushlhs(t1_1,0,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x30745
	leftlookupandpush(5134,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x30746
	leftlookupandpush(5133,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x30747
	leftlookupandpush(5249,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x30756
	leftlookupandpush(5250,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x30757
	leftlookupandpush(5251,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x30765
	leftlookupandpush(5253,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x30766
	leftlookupandpush(5252,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x30767
	leftlookupandpush(5254,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x30775
	leftlookupandpush(5256,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,-1.0,0);
	//x30785
	leftlookupandpush(5257,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,s},6),NULL,(size_t []) {s,s,s,x,w,s},NULL,6,1.0,0);
	//x30786
	leftlookupandpush(5255,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,1.0,0);
	//x30787
	leftlookupandpush(5258,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,1.0,0);
	//x30795
	leftlookupandpush(5260,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,s},6),NULL,(size_t []) {s,s,s,x,w,s},NULL,6,-1.0,0);
	//x30796
	leftlookupandpush(5259,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,-1.0,0);
	//x30797
	leftlookupandpush(5261,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,-1.0,0);
	//x30805
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x30806
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x30809
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30810
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30811
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30812
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30813
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30814
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30815
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30872
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x30873
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x30880
	pushlhs(t1_1,0,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x30882
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30883
	pushlhs(t1_1,0,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30887
	leftlookupandpush(5262,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x30907
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu,gcxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x30908
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp,gcxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x30911
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw,gxxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30912
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu,gxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30913
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup,gxxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30914
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw,gcxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30915
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gcxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30916
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gcxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30917
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw,ghxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x30964
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,-0.5,0);
	//x30969
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x30970
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x30971
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x30984
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(653),retrieveres(654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x30985
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(655),retrieveres(656)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30986
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(439),retrieveres(657)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x30987
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(658),retrieveres(659)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30988
	leftlookupandpush(5278,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30989
	leftlookupandpush(5296,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gaxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30990
	leftlookupandpush(5062,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x30991
	leftlookupandpush(5298,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x30992
	leftlookupandpush(5064,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x30993
	leftlookupandpush(5300,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x30994
	leftlookupandpush(5263,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30995
	leftlookupandpush(5302,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30996
	leftlookupandpush(5068,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x30997
	leftlookupandpush(5304,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x30998
	leftlookupandpush(5070,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x30999
	leftlookupandpush(5306,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x31000
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x31001
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31002
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(453),retrieveres(669)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x31003
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31004
	leftlookupandpush(5297,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31005
	leftlookupandpush(5312,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31006
	leftlookupandpush(5299,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31007
	leftlookupandpush(5314,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31008
	leftlookupandpush(5301,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31009
	leftlookupandpush(5316,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31010
	leftlookupandpush(5303,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31011
	leftlookupandpush(5318,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31012
	leftlookupandpush(5305,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31013
	leftlookupandpush(5320,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31014
	leftlookupandpush(5307,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31015
	leftlookupandpush(5322,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x31016
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(677),retrieveres(678)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31017
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(679),retrieveres(680)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31018
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(681)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31019
	leftlookupandpush(4245,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x31020
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31021
	leftlookupandpush(4246,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x31022
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31023
	leftlookupandpush(4535,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x31024
	leftlookupandpush(5313,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,-1.0,0);
	//x31025
	leftlookupandpush(4198,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31026
	leftlookupandpush(4199,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31027
	leftlookupandpush(4200,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31028
	leftlookupandpush(4201,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31029
	leftlookupandpush(5319,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacccp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,-1.0,0);
	//x31030
	leftlookupandpush(4203,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31031
	leftlookupandpush(4204,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31032
	leftlookupandpush(4205,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31033
	leftlookupandpush(4206,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31035
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(684),retrieveres(685)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x31036
	leftlookupandpush(4207,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31037
	leftlookupandpush(4208,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31041
	leftlookupandpush(5219,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31042
	leftlookupandpush(5117,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31043
	leftlookupandpush(5220,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31044
	leftlookupandpush(5119,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31045
	leftlookupandpush(5221,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31047
	leftlookupandpush(5222,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31048
	leftlookupandpush(5123,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31049
	leftlookupandpush(5223,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31050
	leftlookupandpush(5125,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31051
	leftlookupandpush(5224,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31052
	leftlookupandpush(5225,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31053
	leftlookupandpush(5226,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31054
	leftlookupandpush(5332,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,0.5,0);
	//x31055
	leftlookupandpush(5337,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,0.5,0);
	//x31059
	leftlookupandpush(5345,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31060
	leftlookupandpush(5346,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31061
	leftlookupandpush(5347,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31062
	leftlookupandpush(5348,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31063
	leftlookupandpush(5349,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31065
	leftlookupandpush(5350,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31066
	leftlookupandpush(5351,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31067
	leftlookupandpush(5352,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31068
	leftlookupandpush(5353,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31069
	leftlookupandpush(5354,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31070
	leftlookupandpush(5355,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31071
	leftlookupandpush(5356,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31074
	leftlookupandpush(5357,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,0.5,0);
	//x31075
	leftlookupandpush(5358,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,0.5,0);
	//x31080
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(686),retrieveres(687)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31081
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(688),retrieveres(689)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31082
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31083
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31084
	leftlookupandpush(5331,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31085
	leftlookupandpush(5371,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x31086
	leftlookupandpush(4437,t3_29,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31087
	leftlookupandpush(4438,t3_28,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31088
	leftlookupandpush(5372,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x31089
	leftlookupandpush(4440,t3_25,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31090
	leftlookupandpush(4441,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31092
	leftlookupandpush(4442,t3_1,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31093
	leftlookupandpush(4443,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31097
	leftlookupandpush(5231,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31098
	leftlookupandpush(5232,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31099
	leftlookupandpush(5233,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31101
	leftlookupandpush(5235,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31102
	leftlookupandpush(5236,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31103
	leftlookupandpush(5237,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31104
	leftlookupandpush(5238,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31105
	leftlookupandpush(5239,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31106
	pushlhs(t1_2,0,0,0);
	pushrhs(gapcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31107
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31108
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31109
	leftlookupandpush(5359,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31110
	leftlookupandpush(5360,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31111
	leftlookupandpush(5361,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31112
	leftlookupandpush(5362,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31113
	leftlookupandpush(5363,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31114
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31115
	leftlookupandpush(5364,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31116
	leftlookupandpush(5365,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31117
	leftlookupandpush(5366,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31118
	leftlookupandpush(5367,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31119
	leftlookupandpush(5368,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31120
	leftlookupandpush(5369,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31121
	leftlookupandpush(5370,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31122
	leftlookupandpush(5378,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x31123
	leftlookupandpush(5381,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x31127
	leftlookupandpush(5386,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31128
	leftlookupandpush(5387,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31129
	leftlookupandpush(5388,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31131
	leftlookupandpush(5389,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31132
	leftlookupandpush(5390,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31133
	leftlookupandpush(5391,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31134
	leftlookupandpush(5392,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31135
	leftlookupandpush(5393,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31136
	pushlhs(t1_2,0,0,0);
	pushrhs(gapcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31137
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31138
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),gaxchu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31139
	leftlookupandpush(5397,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31140
	leftlookupandpush(5398,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31141
	leftlookupandpush(5399,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31142
	leftlookupandpush(5400,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31143
	leftlookupandpush(5401,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31144
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31145
	leftlookupandpush(5403,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31146
	leftlookupandpush(5404,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31147
	leftlookupandpush(5405,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31148
	leftlookupandpush(5406,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31149
	leftlookupandpush(5407,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31150
	leftlookupandpush(5408,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31151
	leftlookupandpush(5409,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31154
	leftlookupandpush(5410,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x31155
	leftlookupandpush(5411,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x31156
	leftlookupandpush(5436,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x31157
	leftlookupandpush(5437,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x31160
	leftlookupandpush(5438,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,1.0,0);
	//x31161
	leftlookupandpush(5439,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,1.0,0);
	//x31164
	leftlookupandpush(5440,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x31165
	leftlookupandpush(5441,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x31168
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x31169
	pushlhs(t1_3,0,0,1);
	pushrhs(gacccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x31172
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x31173
	pushlhs(t1_3,0,0,1);
	pushrhs(gacccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x31215
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),gxchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x31216
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x31217
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x31218
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),gcxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31219
	pushlhs(t2_8,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31220
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31221
	pushlhs(t2_5,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31222
	pushlhs(t2_4,1,0,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31223
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31224
	pushlhs(t2_2,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31225
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31226
	pushlhs(t2_1,1,0,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x31227
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x31228
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x31233
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x31234
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x31239
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x31240
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x31243
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x31244
	pushlhs(t1_1,0,0,0);
	pushrhs(gcxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x31249
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x31250
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x31259
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),gcchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31260
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31261
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31262
	pushlhs(t1_2,0,0,0);
	pushrhs(gcchw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x31263
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31264
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31265
	pushlhs(t2_8,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31266
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31267
	pushlhs(t2_5,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31268
	pushlhs(t2_4,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31269
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31270
	pushlhs(t2_2,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31271
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31272
	pushlhs(t2_1,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31273
	pushlhs(t2_0,1,0,0);
	pushrhs(gccpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x31274
	pushlhs(t2_2,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x31275
	pushlhs(t2_1,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x31276
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x31277
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x31280
	pushlhs(t2_2,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x31281
	pushlhs(t2_1,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x31282
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x31283
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x31286
	pushlhs(t2_2,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x31287
	pushlhs(t2_1,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x31290
	pushlhs(t1_2,0,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x31291
	pushlhs(t1_1,0,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x31296
	pushlhs(t1_2,0,0,0);
	pushrhs(gacccw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x31297
	pushlhs(t1_1,0,0,0);
	pushrhs(gacccu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x31307
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(702),retrieveres(703)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x31308
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31309
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31310
	pushlhs(t2_2,2,0,0);
	pushrhs(gahccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,-1.0,0);
	//x31311
	pushlhs(t2_1,2,0,0);
	pushrhs(gahccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,-1.0,0);
	//x31312
	pushlhs(t3_4,3,0,0);
	pushrhs(gahcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,0.5,0);
	//x31313
	pushlhs(t3_3,3,0,0);
	pushrhs(gahcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31314
	pushlhs(t3_2,3,0,0);
	pushrhs(gahcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,0.5,0);
	//x31315
	pushlhs(t3_1,3,0,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31316
	pushlhs(t3_0,3,0,0);
	pushrhs(gahcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31317
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(708),retrieveres(709)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31318
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(711)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x31319
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31320
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x31321
	leftlookupandpush(5327,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(716),retrieveres(717),gchhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31322
	leftlookupandpush(5329,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718),retrieveres(719),gchhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31323
	pushlhs(t2_2,2,0,0);
	pushrhs(gchcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x31324
	pushlhs(t2_1,2,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x31325
	pushlhs(arraytranspose(t3_8,transarray[22],NULL),3,1,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31326
	pushlhs(arraytranspose(t3_6,transarray[22],NULL),3,1,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31327
	pushlhs(arraytranspose(t3_7,transarray[22],NULL),3,1,0);
	pushrhs(ghcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31328
	pushlhs(arraytranspose(t3_5,transarray[22],NULL),3,1,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31329
	pushlhs(arraytranspose(t3_1,transarray[22],NULL),3,1,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31330
	pushlhs(arraytranspose(t3_0,transarray[22],NULL),3,1,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31331
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x31332
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x31333
	pushlhs(t2_2,2,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x31334
	pushlhs(t2_1,2,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x31337
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31338
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31339
	pushlhs(t2_2,2,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x31340
	pushlhs(t2_1,2,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x31343
	pushlhs(t2_11,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31344
	pushlhs(t2_10,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x31351
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x31352
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x31353
	pushlhs(t1_2,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x31354
	pushlhs(t1_1,0,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x31355
	pushlhs(t1_2,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x31356
	pushlhs(t1_1,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x31467
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),ghchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31468
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31469
	pushlhs(t1_2,0,0,0);
	pushrhs(gchhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31470
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718),gchhu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31471
	pushlhs(t2_8,1,0,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31472
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31473
	pushlhs(t2_5,1,0,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31474
	pushlhs(t2_4,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31475
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31476
	pushlhs(t2_2,1,0,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31477
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31478
	pushlhs(t2_1,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31485
	pushlhs(t1_0,0,0,0);
	pushrhs(gchpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31515
	leftlookupandpush(5423,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31516
	leftlookupandpush(5424,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31517
	leftlookupandpush(5425,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31518
	leftlookupandpush(5426,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31519
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31520
	leftlookupandpush(5429,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31521
	leftlookupandpush(5430,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31522
	leftlookupandpush(5431,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31523
	leftlookupandpush(5432,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31524
	leftlookupandpush(5434,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31525
	leftlookupandpush(5435,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31563
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),gcxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x31564
	pushlhs(t1_2,0,0,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x31565
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x31566
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x31569
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x31570
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x31573
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x31574
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x31581
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),gcchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31582
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31583
	pushlhs(t1_2,0,0,0);
	pushrhs(gcchw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x31584
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31585
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x31586
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x31589
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x31590
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x31593
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x31594
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x31601
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),gchhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31602
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31603
	pushlhs(t1_2,0,0,0);
	pushrhs(ghchw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31604
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),ghchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31605
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(730),retrieveres(731),ghchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31606
	pushlhs(t2_8,1,0,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31607
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31608
	pushlhs(t2_5,1,0,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31609
	pushlhs(t2_4,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31610
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31611
	pushlhs(t2_2,1,0,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31612
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31613
	pushlhs(t2_1,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31614
	pushlhs(t1_2,0,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31615
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31616
	pushlhs(t1_2,0,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31617
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31618
	pushlhs(t1_2,0,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31619
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x31626
	pushlhs(t1_0,0,0,0);
	pushrhs(gchpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31632
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31633
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gxcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x31634
	leftlookupandpush(4144,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31635
	leftlookupandpush(4145,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31636
	leftlookupandpush(4146,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31637
	leftlookupandpush(4148,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31638
	leftlookupandpush(4149,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31639
	leftlookupandpush(4151,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31643
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x31644
	leftlookupandpush(4787,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31645
	leftlookupandpush(4788,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31646
	leftlookupandpush(4789,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31647
	leftlookupandpush(4790,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31648
	leftlookupandpush(4791,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31649
	leftlookupandpush(4792,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31650
	leftlookupandpush(4793,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31651
	leftlookupandpush(4794,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31652
	leftlookupandpush(4795,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31653
	leftlookupandpush(4175,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x31674
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x31676
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),gxchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31677
	pushlhs(t2_8,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31678
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31679
	pushlhs(t2_5,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31680
	pushlhs(t2_4,1,0,0);
	pushrhs(gcxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31681
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31682
	pushlhs(t2_2,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31683
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31684
	pushlhs(t2_1,1,0,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x31727
	pushlhs(t1_0,0,0,0);
	pushrhs(gahcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31732
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x31733
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x31735
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x31736
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x31757
	leftlookupandpush(5442,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31758
	leftlookupandpush(5443,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31759
	leftlookupandpush(5635,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31760
	leftlookupandpush(5636,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31761
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,-1.0,0);
	//x31762
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,-1.0,0);
	//x31765
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x31766
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x31777
	pushlhs(t2_2,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31778
	pushlhs(t2_1,2,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31779
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31780
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31781
	leftlookupandpush(5637,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31782
	leftlookupandpush(5638,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31783
	leftlookupandpush(5647,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31784
	leftlookupandpush(5648,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,-1.0,0);
	//x31805
	leftlookupandpush(5649,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,-1.0,0);
	//x31806
	leftlookupandpush(5650,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,-1.0,0);
	//x31807
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,-1.0,0);
	//x31808
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,-1.0,0);
	//x31811
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x31812
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x31823
	pushlhs(t2_2,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,-1.0,0);
	//x31824
	pushlhs(t2_1,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,-1.0,0);
	//x31825
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x31826
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x31849
	leftlookupandpush(4242,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x31852
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,1.0,0);
	//x31853
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,1.0,0);
	//x31858
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x31870
	leftlookupandpush(5552,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31872
	leftlookupandpush(5554,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31874
	leftlookupandpush(5427,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31876
	leftlookupandpush(5557,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31878
	leftlookupandpush(5559,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31880
	leftlookupandpush(5433,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31881
	leftlookupandpush(5561,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31882
	leftlookupandpush(5562,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31886
	leftlookupandpush(5665,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31888
	leftlookupandpush(5666,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31890
	leftlookupandpush(5667,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31892
	leftlookupandpush(5668,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31894
	leftlookupandpush(5669,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31896
	leftlookupandpush(5670,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31897
	leftlookupandpush(5671,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31898
	leftlookupandpush(5672,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x31962
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x31963
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x31964
	pushlhs(t1_2,0,0,0);
	pushrhs(gchcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31965
	pushlhs(t1_1,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31966
	pushlhs(t2_17,1,0,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31967
	pushlhs(t2_14,1,0,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31968
	pushlhs(t2_16,1,0,0);
	pushrhs(ghcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31969
	pushlhs(t2_13,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31970
	pushlhs(t2_11,1,0,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31971
	pushlhs(t2_15,1,0,0);
	pushrhs(ghcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31972
	pushlhs(t2_10,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31973
	pushlhs(t2_12,1,0,0);
	pushrhs(ghcup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x31983
	leftlookupandpush(5412,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31984
	leftlookupandpush(5413,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31985
	leftlookupandpush(5414,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31986
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gccwh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x31987
	leftlookupandpush(5415,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31988
	leftlookupandpush(5416,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31989
	leftlookupandpush(5417,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31990
	leftlookupandpush(5418,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31991
	leftlookupandpush(5419,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x31995
	leftlookupandpush(5693,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31996
	leftlookupandpush(5694,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31997
	leftlookupandpush(5695,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31998
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x31999
	leftlookupandpush(5697,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x32000
	leftlookupandpush(5698,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x32001
	leftlookupandpush(5699,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x32002
	leftlookupandpush(5700,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x32003
	leftlookupandpush(5701,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x32005
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x32006
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x32008
	leftlookupandpush(4957,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x32009
	leftlookupandpush(4958,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x32010
	leftlookupandpush(4959,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x32011
	leftlookupandpush(4960,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x32012
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32013
	leftlookupandpush(4963,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x32014
	leftlookupandpush(4964,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32015
	leftlookupandpush(4965,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x32016
	leftlookupandpush(4966,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32017
	leftlookupandpush(4969,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32018
	leftlookupandpush(4970,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32019
	leftlookupandpush(4971,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32020
	leftlookupandpush(4972,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32055
	pushlhs(t1_2,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,-1.0,0);
	//x32066
	pushlhs(t1_2,0,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x32067
	pushlhs(t1_1,0,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x32068
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x32069
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x32072
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x32073
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x32076
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32077
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32078
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(739),gchhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x32079
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x32080
	pushlhs(t1_2,0,0,0);
	pushrhs(ghccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x32081
	pushlhs(t1_1,0,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x32082
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),retrieveres(741),ghccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x32083
	pushlhs(t2_17,1,0,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32084
	pushlhs(t2_14,1,0,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32085
	pushlhs(t2_16,1,0,0);
	pushrhs(gchwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32086
	pushlhs(t2_13,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32087
	pushlhs(t2_11,1,0,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32088
	pushlhs(t2_15,1,0,0);
	pushrhs(gchwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32089
	pushlhs(t2_10,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32090
	pushlhs(t2_12,1,0,0);
	pushrhs(gchup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x32101
	leftlookupandpush(5652,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x32102
	leftlookupandpush(5651,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x32103
	leftlookupandpush(5748,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x32112
	leftlookupandpush(5749,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x32113
	leftlookupandpush(5750,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x32121
	leftlookupandpush(5751,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x32122
	leftlookupandpush(5752,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x32123
	leftlookupandpush(5753,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x32124
	leftlookupandpush(5754,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x32135
	leftlookupandpush(5755,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,-1.0,0);
	//x32136
	leftlookupandpush(5756,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,-1.0,0);
	//x32149
	leftlookupandpush(5757,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,1.0,0);
	//x32150
	leftlookupandpush(5758,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,1.0,0);
	//x32151
	leftlookupandpush(5759,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x32152
	leftlookupandpush(5760,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x32163
	pushlhs(t2_11,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x32164
	pushlhs(t2_10,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x32165
	leftlookupandpush(5513,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x32166
	leftlookupandpush(5514,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x32167
	leftlookupandpush(5761,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,-1.0,0);
	//x32168
	leftlookupandpush(5762,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,-1.0,0);
	//x32169
	leftlookupandpush(5767,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,-1.0,0);
	//x32170
	leftlookupandpush(5768,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,-1.0,0);
	//x32186
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww,gaxcww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32187
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu,gaxcwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32188
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp,gaxcwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32189
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32190
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32191
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32195
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gaxcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32196
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gaxcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32197
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gaxcup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32198
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32199
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32200
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32201
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32204
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gaxcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32205
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gaxcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32207
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32208
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32210
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32211
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32214
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x32230
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(742),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x32246
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),gaxchu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x32261
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32262
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x32307
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,-1.0,0);
	//x32318
	pushlhs(t1_2,0,0,0);
	pushrhs(gacccw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x32319
	pushlhs(t1_1,0,0,0);
	pushrhs(gacccu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x32331
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x32332
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x32333
	pushlhs(t1_2,0,0,0);
	pushrhs(gahccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x32334
	pushlhs(t1_1,0,0,0);
	pushrhs(gahccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x32335
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gahcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,0.5,0);
	//x32336
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gahcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x32337
	pushlhs(t2hat_2,1,0,0);
	pushrhs(gahcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,0.5,0);
	//x32338
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x32339
	pushlhs(t2hat_0,1,0,0);
	pushrhs(gahcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x32380
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww,gxcww},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32381
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu,gxcuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32382
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp,gxcpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32383
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww,gccww},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32384
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu,gccuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32385
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp,gccpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x32389
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw,gxcwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32390
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu,gxcuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32391
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup,gxcpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32392
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw,gccwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32393
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32394
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32395
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw,ghcwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x32404
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw,ghcwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32405
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,ghcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32510
	pushlhs(t2_11,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,0.5,0);
	//x32511
	pushlhs(t2_10,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,0.5,0);
	//x32516
	pushlhs(t2_2,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x32517
	pushlhs(t2_1,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x32518
	pushlhs(t2_2,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x32519
	pushlhs(t2_1,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x32520
	leftlookupandpush(5765,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x32521
	leftlookupandpush(5766,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x32526
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x32527
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x32544
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(744),retrieveres(745)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x32545
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(746),retrieveres(747)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x32546
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(748),retrieveres(749)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x32548
	leftlookupandpush(5769,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x32549
	leftlookupandpush(5835,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gaxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x32550
	leftlookupandpush(5315,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32551
	leftlookupandpush(5837,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32552
	leftlookupandpush(5317,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32553
	leftlookupandpush(5839,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32554
	leftlookupandpush(5770,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x32555
	leftlookupandpush(5841,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x32556
	leftlookupandpush(5321,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32557
	leftlookupandpush(5843,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32558
	leftlookupandpush(5323,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32559
	leftlookupandpush(5845,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x32560
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(760),retrieveres(761)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32561
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32562
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(459),retrieveres(764)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32563
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(765),retrieveres(766)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32564
	leftlookupandpush(5836,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32565
	leftlookupandpush(5851,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32566
	leftlookupandpush(5838,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32567
	leftlookupandpush(5853,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32568
	leftlookupandpush(5840,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32569
	leftlookupandpush(5855,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32570
	leftlookupandpush(5842,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32571
	leftlookupandpush(5857,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x32572
	leftlookupandpush(5844,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32573
	leftlookupandpush(5859,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32574
	leftlookupandpush(5846,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32575
	leftlookupandpush(5861,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x32576
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32577
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32578
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32579
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(336),retrieveres(337)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32580
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32581
	leftlookupandpush(1405,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32582
	leftlookupandpush(5852,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32583
	leftlookupandpush(5869,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32584
	leftlookupandpush(5854,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32585
	leftlookupandpush(5871,t3_10,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32586
	leftlookupandpush(5856,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32587
	leftlookupandpush(5873,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32588
	leftlookupandpush(5858,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32589
	leftlookupandpush(5875,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32590
	leftlookupandpush(5860,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32591
	leftlookupandpush(5877,t3_1,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32592
	leftlookupandpush(5862,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32593
	leftlookupandpush(5879,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x32594
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32595
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x32596
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(784)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32597
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),retrieveres(786)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32598
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32599
	leftlookupandpush(5828,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32600
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x32601
	leftlookupandpush(5829,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(336),retrieveres(337)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32602
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x32603
	leftlookupandpush(5377,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32604
	leftlookupandpush(5870,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x32605
	leftlookupandpush(5333,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32606
	leftlookupandpush(5334,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32607
	leftlookupandpush(5335,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32608
	leftlookupandpush(5336,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32609
	leftlookupandpush(5876,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x32610
	leftlookupandpush(5338,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x32611
	leftlookupandpush(5339,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32612
	leftlookupandpush(5340,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x32613
	leftlookupandpush(5341,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32614
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x32615
	pushlhs(t1_2,0,0,0);
	pushrhs(ghpww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32616
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(748)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32617
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),gxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32618
	leftlookupandpush(5673,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32619
	leftlookupandpush(5553,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32620
	leftlookupandpush(5674,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32621
	leftlookupandpush(5555,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32622
	leftlookupandpush(5675,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32623
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32624
	leftlookupandpush(5676,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32625
	leftlookupandpush(5558,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32626
	leftlookupandpush(5677,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32627
	leftlookupandpush(5560,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32628
	leftlookupandpush(5678,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32629
	leftlookupandpush(5891,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,0.5,0);
	//x32630
	leftlookupandpush(5896,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,0.5,0);
	//x32647
	leftlookupandpush(5916,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,0.5,0);
	//x32648
	leftlookupandpush(5917,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,0.5,0);
	//x32653
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),retrieveres(791)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32654
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32655
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x32656
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32657
	leftlookupandpush(5890,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x32658
	leftlookupandpush(5918,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x32659
	leftlookupandpush(5379,t3_29,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32660
	leftlookupandpush(5380,t3_28,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32661
	leftlookupandpush(5919,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x32662
	leftlookupandpush(5382,t3_25,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32663
	leftlookupandpush(5383,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32665
	leftlookupandpush(5384,t3_1,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32666
	leftlookupandpush(5385,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x32667
	pushlhs(t1_2,0,0,0);
	pushrhs(gphww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32668
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(797)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32669
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),gxhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32670
	leftlookupandpush(5702,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32671
	leftlookupandpush(5703,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32672
	leftlookupandpush(5704,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32673
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32674
	leftlookupandpush(5706,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32675
	leftlookupandpush(5707,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32676
	leftlookupandpush(5708,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32677
	leftlookupandpush(5709,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32678
	leftlookupandpush(5710,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32679
	pushlhs(t1_2,0,0,0);
	pushrhs(gaphww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32680
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(801)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32681
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32682
	leftlookupandpush(5905,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32683
	leftlookupandpush(5906,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32684
	leftlookupandpush(5907,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32685
	leftlookupandpush(5908,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32686
	leftlookupandpush(5909,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32687
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x32688
	leftlookupandpush(5911,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32689
	leftlookupandpush(5912,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32690
	leftlookupandpush(5913,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32691
	leftlookupandpush(5914,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32692
	leftlookupandpush(5915,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32693
	leftlookupandpush(5679,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32694
	leftlookupandpush(5680,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x32695
	leftlookupandpush(5925,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,1.0,0);
	//x32696
	leftlookupandpush(5928,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,1.0,0);
	//x32709
	pushlhs(t1_2,0,0,0);
	pushrhs(gaphuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x32710
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x32711
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),gaxhhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x32712
	leftlookupandpush(5948,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32713
	leftlookupandpush(5949,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32714
	leftlookupandpush(5950,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32715
	leftlookupandpush(5951,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32716
	leftlookupandpush(5952,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32717
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x32718
	leftlookupandpush(5954,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32719
	leftlookupandpush(5955,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32720
	leftlookupandpush(5956,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32721
	leftlookupandpush(5957,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32722
	leftlookupandpush(5958,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32723
	leftlookupandpush(5959,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32724
	leftlookupandpush(5960,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x32727
	leftlookupandpush(5961,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x32728
	leftlookupandpush(5962,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x32729
	leftlookupandpush(5979,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x32730
	leftlookupandpush(5980,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x32733
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x32745
	leftlookupandpush(4780,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32746
	pushlhs(t1_2,0,0,0);
	pushrhs(gaphpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x32747
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(803)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x32748
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),gaxhhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x32749
	leftlookupandpush(5966,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32750
	leftlookupandpush(5967,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32751
	leftlookupandpush(5968,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32752
	leftlookupandpush(5969,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32753
	leftlookupandpush(5970,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32754
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x32755
	leftlookupandpush(5972,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32756
	leftlookupandpush(5973,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32757
	leftlookupandpush(5974,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32758
	leftlookupandpush(5975,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32759
	leftlookupandpush(5976,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x32760
	leftlookupandpush(5977,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	runbatch();
}
