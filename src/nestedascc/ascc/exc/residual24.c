#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual24(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x62097
	leftlookupandpush(23971,t3_0,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62100
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x62101
	leftlookupandpush(23194,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62102
	leftlookupandpush(23480,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x62103
	leftlookupandpush(23196,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62104
	leftlookupandpush(23481,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x62105
	leftlookupandpush(23198,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62106
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x62107
	leftlookupandpush(23199,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62108
	leftlookupandpush(23482,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62109
	leftlookupandpush(23973,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62110
	leftlookupandpush(23974,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62111
	leftlookupandpush(23203,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62112
	leftlookupandpush(23204,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62113
	leftlookupandpush(23975,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62114
	leftlookupandpush(23976,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x62119
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x62128
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxcp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62130
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcp,retrieveres(7857)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x62139
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62140
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxcp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62141
	pushlhs(t2_36,1,0,1);
	pushrhs(gcccp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62143
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8054),retrieveres(8055),ghpcp,retrieveres(8056),retrieveres(8057),retrieveres(8058),retrieveres(8059),retrieveres(8060),retrieveres(8061),retrieveres(8062),retrieveres(8063),retrieveres(8064)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x62152
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62153
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxcp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62154
	leftlookupandpush(23985,t3_21,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x62155
	leftlookupandpush(23986,t3_27,transarray[112],NULL,2,0);
	pushrhs(gahxwp,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62156
	leftlookupandpush(23987,t3_29,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62157
	leftlookupandpush(23988,t3_20,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x62158
	leftlookupandpush(23989,t3_26,transarray[112],NULL,2,0);
	pushrhs(gahxup,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62159
	leftlookupandpush(23990,t3_28,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62160
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62161
	pushlhs(t2_9,1,0,1);
	pushrhs(ghccp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x62162
	leftlookupandpush(23993,t3_19,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62163
	leftlookupandpush(23994,t3_25,transarray[112],NULL,2,0);
	pushrhs(gahcwp,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62164
	leftlookupandpush(23995,t3_25,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62165
	leftlookupandpush(23996,t3_18,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62166
	leftlookupandpush(23997,t3_24,transarray[112],NULL,2,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62167
	leftlookupandpush(23998,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62169
	leftlookupandpush(23999,t3_1,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62170
	leftlookupandpush(24000,t3_0,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62171
	leftlookupandpush(23949,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,c},6),NULL,(size_t []) {s,s,s,u,w,c},NULL,6,-1.0,0);
	//x62173
	leftlookupandpush(23943,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,c},6),NULL,(size_t []) {s,s,s,u,u,c},NULL,6,-1.0,0);
	//x62174
	leftlookupandpush(24041,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,c},6),NULL,(size_t []) {s,s,s,u,u,c},NULL,6,-1.0,0);
	//x62177
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6587),retrieveres(6588),retrieveres(6589),retrieveres(6590),retrieveres(6591),retrieveres(6592),retrieveres(6593),retrieveres(6594)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[128],transarray[29],transarray[12],transarray[45],transarray[97],transarray[33],transarray[33]},NULL,8),4,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x62180
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4677),retrieveres(4678),retrieveres(4882),retrieveres(4883),retrieveres(4884),retrieveres(4885),retrieveres(4886),retrieveres(4887),retrieveres(6599),retrieveres(6600),retrieveres(4888),retrieveres(4889),retrieveres(4890),retrieveres(4891),retrieveres(6601)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[9],NULL,transarray[2],NULL,transarray[2],NULL,NULL},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x62206
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4703),retrieveres(4704),retrieveres(4771),gcphp,retrieveres(4705),retrieveres(4772),retrieveres(4773),retrieveres(4774),retrieveres(4706),retrieveres(4775),retrieveres(4776),retrieveres(4777),retrieveres(1359),retrieveres(4778),retrieveres(4779),retrieveres(4780)},(double []) {1.0,1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x62213
	leftlookupandpush(21144,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4799),retrieveres(4800)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x62215
	leftlookupandpush(14011,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4924),retrieveres(4925),gcpcp,retrieveres(4893),retrieveres(4926),retrieveres(4927),retrieveres(4928),retrieveres(4894),retrieveres(4929),retrieveres(4930),retrieveres(4931),retrieveres(4932),retrieveres(4933),retrieveres(4934)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x62222
	leftlookupandpush(20902,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1045)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x62233
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6144),retrieveres(6145),retrieveres(6146),retrieveres(6147),retrieveres(6148),retrieveres(6149)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[47],transarray[40],transarray[39],transarray[78],transarray[39]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x62238
	leftlookupandpush(23840,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x62239
	leftlookupandpush(21146,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6006),retrieveres(6007)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x62243
	leftlookupandpush(23907,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8085)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x62258
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1125),retrieveres(1126)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x62921
	pushlhs(t3_18,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x62922
	pushlhs(t3_24,1,0,1);
	pushrhs(gchpp,1,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x63055
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1441),retrieveres(8099)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63059
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6609)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x63075
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6613),retrieveres(6614),retrieveres(5135),retrieveres(6615),retrieveres(6616)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],NULL,NULL},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x63088
	leftlookupandpush(23484,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6643),retrieveres(6644),retrieveres(5151),retrieveres(6645),retrieveres(6646)},(double []) {-2.0,-2.0,1.0,-2.0,-2.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],transarray[2]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,x},6),NULL,(size_t []) {c,s,s,c,s,x},NULL,6,1.0,0);
	//x63093
	leftlookupandpush(24043,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x63108
	leftlookupandpush(23964,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhhu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x63109
	leftlookupandpush(24062,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x63131
	leftlookupandpush(22858,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x63132
	leftlookupandpush(22859,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x63137
	leftlookupandpush(22862,t3_18,transarray[120],NULL,2,0);
	pushrhs(gxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x63138
	leftlookupandpush(22863,t3_24,transarray[31],NULL,2,0);
	pushrhs(gaxcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63139
	leftlookupandpush(22865,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x63144
	leftlookupandpush(22869,t3_5,transarray[120],NULL,2,0);
	pushrhs(gxhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x63145
	leftlookupandpush(22871,t3_0,transarray[120],NULL,2,0);
	pushrhs(gxhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x63163
	leftlookupandpush(23587,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x63164
	leftlookupandpush(23588,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxccu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x63165
	leftlookupandpush(23372,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x63168
	leftlookupandpush(23375,t3_18,transarray[90],NULL,2,0);
	pushrhs(gaxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63169
	leftlookupandpush(23376,t3_24,transarray[114],NULL,2,0);
	pushrhs(gxcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x63170
	leftlookupandpush(23591,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x63173
	leftlookupandpush(22340,t3_2,transarray[90],NULL,2,0);
	pushrhs(gaxhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,0.5,0);
	//x63174
	leftlookupandpush(22342,t3_0,transarray[90],NULL,2,0);
	pushrhs(gaxhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63175
	pushlhs(t1_1,0,0,0);
	pushrhs(gxucu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,1.0,0);
	//x63176
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6611),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x63178
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x63179
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x63180
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x63188
	leftlookupandpush(24061,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,-1.0,0);
	//x63189
	leftlookupandpush(23952,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x63190
	leftlookupandpush(23953,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x63191
	leftlookupandpush(23956,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x63200
	leftlookupandpush(24085,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x63201
	leftlookupandpush(24086,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x63202
	leftlookupandpush(24087,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x63210
	leftlookupandpush(24084,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,-1.0,0);
	//x63211
	leftlookupandpush(24088,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x63212
	leftlookupandpush(24089,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x63213
	leftlookupandpush(24090,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x63222
	leftlookupandpush(24092,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x63223
	leftlookupandpush(24093,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x63224
	leftlookupandpush(24094,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x63232
	leftlookupandpush(24091,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,-1.0,0);
	//x63233
	leftlookupandpush(24095,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x63234
	leftlookupandpush(24096,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x63235
	leftlookupandpush(24097,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x63249
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5135)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x63259
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63260
	pushlhs(t2_37,1,0,0);
	pushrhs(gpxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63273
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x63286
	leftlookupandpush(20597,t3_24,transarray[90],NULL,2,0);
	pushrhs(gaxhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63287
	leftlookupandpush(20598,t3_24,transarray[120],NULL,2,0);
	pushrhs(gxhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63290
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6623),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,-1.0,0);
	//x63300
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x63301
	pushlhs(t2_37,1,0,0);
	pushrhs(gxppu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x63314
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,-1.0,0);
	//x63327
	leftlookupandpush(24107,t3_24,transarray[120],NULL,2,0);
	pushrhs(gxhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63328
	leftlookupandpush(24106,t3_24,transarray[90],NULL,2,0);
	pushrhs(gaxhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63335
	leftlookupandpush(24063,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x63336
	leftlookupandpush(24114,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x63343
	leftlookupandpush(24115,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x63344
	leftlookupandpush(24116,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x63351
	leftlookupandpush(24117,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x63352
	leftlookupandpush(24118,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x63359
	leftlookupandpush(24119,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x63360
	leftlookupandpush(24120,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x63367
	leftlookupandpush(24121,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x63368
	leftlookupandpush(24122,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x63379
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccu,gacxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x63380
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccp,gacxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x63381
	pushlhs(t2_40,0,0,0);
	pushrhs(gxcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63382
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gaxcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x63383
	leftlookupandpush(23463,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63384
	pushlhs(t2_37,0,0,0);
	pushrhs(gxcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63385
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gaxcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63386
	pushlhs(t2_36,0,0,0);
	pushrhs(gxcpp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63387
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcu,gahxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x63388
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcp,gahxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x63389
	leftlookupandpush(23469,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63390
	leftlookupandpush(22599,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(gaxhuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,0.5,0);
	//x63391
	leftlookupandpush(23472,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63392
	leftlookupandpush(23473,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x63393
	leftlookupandpush(22605,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gaxhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x63394
	pushlhs(t1_4,0,0,0);
	pushrhs(guxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x63395
	pushlhs(t1_4,0,0,0);
	pushrhs(guxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x63398
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x63399
	leftlookupandpush(24010,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x63400
	leftlookupandpush(24011,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x63401
	leftlookupandpush(24014,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x63402
	leftlookupandpush(24015,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x63505
	pushlhs(t3_24,3,0,0);
	pushrhs(gaxxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,x},6),NULL,(size_t []) {c,s,c,s,x,x},NULL,6,0.5,0);
	//x63512
	leftlookupandpush(14639,t3_24,transarray[22],NULL,3,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,x},6),NULL,(size_t []) {c,s,c,s,x,x},NULL,6,1.0,0);
	//x63513
	pushlhs(t3_24,4,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,-1.0,0);
	//x63514
	pushlhs(t3_24,4,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,0.5,0);
	//x63515
	pushlhs(t3_24,4,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-1.0,0);
	//x63516
	pushlhs(t3_24,4,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-0.5,0);
	//x63517
	pushlhs(t3_24,4,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,s},8),NULL,(size_t []) {c,s,c,s,s,x,x,s},NULL,8,-1.0,0);
	//x63518
	pushlhs(t3_24,4,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,s},8),NULL,(size_t []) {c,s,c,s,s,x,x,s},NULL,8,-0.5,0);
	//x63521
	pushlhs(t2_40,1,0,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x63522
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x63523
	pushlhs(t2_37,1,0,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x63524
	pushlhs(t2_37,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,s},6),NULL,(size_t []) {c,c,s,x,x,s},NULL,6,-1.0,0);
	//x63527
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8211),retrieveres(1395),retrieveres(8212),retrieveres(8213)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5]},NULL,4),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63532
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6669),retrieveres(6670),retrieveres(6671)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[53],transarray[53]},NULL,3),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63553
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6683),retrieveres(6684),gcpcu,retrieveres(4847),retrieveres(6685),retrieveres(6686),retrieveres(6687),retrieveres(4848),retrieveres(6688),retrieveres(6689),retrieveres(6690),retrieveres(6691)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x63562
	leftlookupandpush(24042,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxccc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x63573
	leftlookupandpush(24098,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcccc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x63576
	leftlookupandpush(20470,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6749),retrieveres(6750),retrieveres(5497),retrieveres(5498),retrieveres(6751),retrieveres(6752),retrieveres(6753),retrieveres(6754),retrieveres(6755),retrieveres(6756),gacchc},(double []) {-2.0,-2.0,1.0,1.0,-2.0,-2.0,-2.0,-2.0,-2.0,-2.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),NULL,(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x63577
	leftlookupandpush(20675,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6757),retrieveres(6758)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),NULL,(size_t []) {c,s,s,c,s,c},NULL,6,-2.0,0);
	//x63592
	leftlookupandpush(23962,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachhw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x63593
	leftlookupandpush(24165,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x63598
	leftlookupandpush(24123,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachhu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x63599
	leftlookupandpush(24167,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x63602
	pushlhs(t1_2,0,0,0);
	pushrhs(gpccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63618
	leftlookupandpush(22849,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxccw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63619
	leftlookupandpush(22850,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63620
	leftlookupandpush(22851,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63626
	leftlookupandpush(22852,t3_21,transarray[114],NULL,2,0);
	pushrhs(gcxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63627
	leftlookupandpush(22853,t3_27,transarray[31],NULL,2,0);
	pushrhs(gacxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63628
	leftlookupandpush(22854,t3_20,transarray[114],NULL,2,0);
	pushrhs(gcxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63629
	leftlookupandpush(22855,t3_26,transarray[31],NULL,2,0);
	pushrhs(gacxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63631
	leftlookupandpush(22857,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcccw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63632
	leftlookupandpush(24064,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63633
	leftlookupandpush(24065,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63639
	leftlookupandpush(22860,t3_19,transarray[120],NULL,2,0);
	pushrhs(gccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63640
	leftlookupandpush(22861,t3_25,transarray[31],NULL,2,0);
	pushrhs(gaccpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63641
	leftlookupandpush(24066,t3_18,transarray[120],NULL,2,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63642
	leftlookupandpush(24067,t3_24,transarray[31],NULL,2,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63644
	leftlookupandpush(22864,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghccw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63645
	leftlookupandpush(24068,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63651
	leftlookupandpush(22866,t3_8,transarray[120],NULL,2,0);
	pushrhs(gchww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63652
	leftlookupandpush(22867,t3_6,transarray[120],NULL,2,0);
	pushrhs(gchuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63653
	leftlookupandpush(22868,t3_7,transarray[120],NULL,2,0);
	pushrhs(gchwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63654
	leftlookupandpush(24069,t3_5,transarray[120],NULL,2,0);
	pushrhs(gchuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63655
	leftlookupandpush(22870,t3_1,transarray[120],NULL,2,0);
	pushrhs(gchpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63656
	leftlookupandpush(24070,t3_0,transarray[120],NULL,2,0);
	pushrhs(gchpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63657
	pushlhs(t1_2,0,0,0);
	pushrhs(gcpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63659
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7855),retrieveres(7856),gcpcp,retrieveres(7857),retrieveres(7858),retrieveres(7859),retrieveres(7860),retrieveres(7861),retrieveres(7862),retrieveres(7863),retrieveres(7865),retrieveres(7866),retrieveres(7867)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,transarray[2],NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63673
	leftlookupandpush(23580,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63674
	leftlookupandpush(23581,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63675
	leftlookupandpush(23582,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63676
	leftlookupandpush(23583,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63677
	leftlookupandpush(23363,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63681
	leftlookupandpush(23364,t3_21,transarray[31],NULL,2,0);
	pushrhs(gacxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63682
	leftlookupandpush(23365,t3_27,transarray[114],NULL,2,0);
	pushrhs(gcxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63683
	leftlookupandpush(23366,t3_20,transarray[31],NULL,2,0);
	pushrhs(gacxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63684
	leftlookupandpush(23367,t3_26,transarray[114],NULL,2,0);
	pushrhs(gcxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63686
	leftlookupandpush(23585,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacccw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63687
	leftlookupandpush(23586,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcccw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63688
	leftlookupandpush(24071,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63689
	leftlookupandpush(24072,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x63690
	leftlookupandpush(24073,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63694
	leftlookupandpush(23373,t3_19,transarray[90],NULL,2,0);
	pushrhs(gaccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63695
	leftlookupandpush(23374,t3_25,transarray[114],NULL,2,0);
	pushrhs(gccpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63696
	leftlookupandpush(24074,t3_18,transarray[90],NULL,2,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63697
	leftlookupandpush(24075,t3_24,transarray[114],NULL,2,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63698
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8352),retrieveres(8353),retrieveres(8354),retrieveres(8355),retrieveres(8356),retrieveres(8357),retrieveres(8358),retrieveres(8359),retrieveres(8360),retrieveres(8361),retrieveres(8362),retrieveres(8363),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[62],transarray[62],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[11]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63699
	leftlookupandpush(23590,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63700
	leftlookupandpush(24076,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63704
	leftlookupandpush(22338,t3_4,transarray[90],NULL,2,0);
	pushrhs(gachww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,0.5,0);
	//x63705
	leftlookupandpush(22339,t3_3,transarray[90],NULL,2,0);
	pushrhs(gachuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63706
	leftlookupandpush(24077,t3_2,transarray[90],NULL,2,0);
	pushrhs(gachuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,0.5,0);
	//x63707
	leftlookupandpush(22341,t3_1,transarray[90],NULL,2,0);
	pushrhs(gachpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63708
	leftlookupandpush(24078,t3_0,transarray[90],NULL,2,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63709
	pushlhs(t1_2,0,0,0);
	pushrhs(gcucw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63710
	pushlhs(t1_1,0,0,0);
	pushrhs(gcucu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63713
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4674),retrieveres(4675),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x63715
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63717
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63718
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63719
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63720
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63721
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63722
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63723
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x63734
	leftlookupandpush(19889,t3_26,transarray[117],NULL,2,0);
	pushrhs(gcxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x63744
	leftlookupandpush(20000,t3_24,transarray[117],NULL,2,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x63749
	leftlookupandpush(19894,t3_6,transarray[90],NULL,2,0);
	pushrhs(gachpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x63750
	leftlookupandpush(19895,t3_5,transarray[90],NULL,2,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x63758
	leftlookupandpush(24162,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,-1.0,0);
	//x63759
	leftlookupandpush(24099,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x63760
	leftlookupandpush(24100,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x63761
	leftlookupandpush(24101,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x63770
	leftlookupandpush(24236,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x63771
	leftlookupandpush(24237,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x63772
	leftlookupandpush(24238,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x63780
	leftlookupandpush(24161,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxccu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-1.0,0);
	//x63782
	leftlookupandpush(23944,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x63783
	leftlookupandpush(23945,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63784
	leftlookupandpush(23946,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x63785
	leftlookupandpush(23947,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63786
	leftlookupandpush(24235,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacccu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-1.0,0);
	//x63787
	leftlookupandpush(23950,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63788
	leftlookupandpush(23951,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63789
	leftlookupandpush(24239,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63790
	leftlookupandpush(24240,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63793
	leftlookupandpush(23955,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63794
	leftlookupandpush(24241,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63804
	leftlookupandpush(24243,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x63805
	leftlookupandpush(24244,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63806
	leftlookupandpush(24245,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x63807
	leftlookupandpush(24246,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63809
	leftlookupandpush(24248,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63810
	leftlookupandpush(24249,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63811
	leftlookupandpush(24250,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63812
	leftlookupandpush(24251,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63815
	leftlookupandpush(24252,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63816
	leftlookupandpush(24253,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x63817
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8428)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x63824
	leftlookupandpush(24242,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,-1.0,0);
	//x63826
	leftlookupandpush(24254,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x63827
	leftlookupandpush(24255,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x63828
	leftlookupandpush(24256,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x63829
	leftlookupandpush(24257,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x63830
	leftlookupandpush(24247,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacccp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,-1.0,0);
	//x63831
	leftlookupandpush(24258,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x63832
	leftlookupandpush(24259,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x63833
	leftlookupandpush(24260,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x63834
	leftlookupandpush(24261,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x63835
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8433),retrieveres(8434)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x63837
	leftlookupandpush(24262,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x63838
	leftlookupandpush(24263,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x63862
	leftlookupandpush(23550,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,-1.0,0);
	//x63863
	leftlookupandpush(23942,t2_12,transarray[1],NULL,2,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,-1.0,0);
	//x63867
	leftlookupandpush(15896,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x63869
	leftlookupandpush(16053,t3_6,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x63871
	pushlhs(t2_11,2,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x63872
	pushlhs(t2_10,2,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x63875
	leftlookupandpush(14901,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x63880
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6683),gcpcu,retrieveres(4847),retrieveres(4848)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x63884
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63885
	pushlhs(t2_41,1,0,0);
	pushrhs(gpcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63891
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63892
	pushlhs(t2_38,1,0,0);
	pushrhs(gpcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63897
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63898
	pushlhs(t2_37,1,0,0);
	pushrhs(gpcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63903
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x63912
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x63928
	leftlookupandpush(20595,t3_25,transarray[90],NULL,2,0);
	pushrhs(gachpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x63929
	leftlookupandpush(20596,t3_25,transarray[120],NULL,2,0);
	pushrhs(gchpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x63930
	leftlookupandpush(24113,t3_24,transarray[90],NULL,2,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x63931
	leftlookupandpush(24112,t3_24,transarray[120],NULL,2,0);
	pushrhs(gchpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x63935
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6701),gpccu,retrieveres(4849),retrieveres(6705)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x63939
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x63940
	pushlhs(t2_41,1,0,0);
	pushrhs(gcpuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x63946
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x63947
	pushlhs(t2_38,1,0,0);
	pushrhs(gcppw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x63952
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x63953
	pushlhs(t2_37,1,0,0);
	pushrhs(gcppu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x63958
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x63967
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x63983
	leftlookupandpush(24295,t3_25,transarray[120],NULL,2,0);
	pushrhs(gchpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63984
	leftlookupandpush(24294,t3_25,transarray[90],NULL,2,0);
	pushrhs(gachpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63985
	leftlookupandpush(24297,t3_24,transarray[120],NULL,2,0);
	pushrhs(gchpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63986
	leftlookupandpush(24296,t3_24,transarray[90],NULL,2,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x63993
	leftlookupandpush(24168,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x63994
	leftlookupandpush(24311,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x64001
	leftlookupandpush(24312,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x64002
	leftlookupandpush(24313,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x64009
	leftlookupandpush(24166,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x64010
	leftlookupandpush(24315,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x64011
	leftlookupandpush(24314,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x64012
	leftlookupandpush(24317,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x64019
	leftlookupandpush(24316,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,-1.0,0);
	//x64020
	leftlookupandpush(24319,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,-1.0,0);
	//x64021
	leftlookupandpush(24318,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,-1.0,0);
	//x64022
	leftlookupandpush(24321,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,-1.0,0);
	//x64031
	leftlookupandpush(24320,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x64032
	leftlookupandpush(24323,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x64033
	leftlookupandpush(24322,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x64034
	leftlookupandpush(24325,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x64049
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcw,gaxccw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64050
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcu,gaxccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64051
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcp,gaxccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64052
	pushlhs(t2_53,0,0,0);
	pushrhs(gcxww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64053
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gacxww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x64054
	pushlhs(t2_50,0,0,0);
	pushrhs(gcxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64055
	pushlhs(t2_52,0,0,0);
	pushrhs(gcxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64056
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gacxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64057
	pushlhs(t2_49,0,0,0);
	pushrhs(gcxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64058
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gacxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x64059
	pushlhs(t2_47,0,0,0);
	pushrhs(gcxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64060
	pushlhs(t2_51,0,0,0);
	pushrhs(gcxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64061
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gacxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64062
	pushlhs(t2_46,0,0,0);
	pushrhs(gcxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64063
	pushlhs(t2_48,0,0,0);
	pushrhs(gcxup,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64064
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gacxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64065
	pushlhs(t2_45,0,0,0);
	pushrhs(gcxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64066
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccw,gacccw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64067
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu,gacccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64068
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccp,gacccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64069
	pushlhs(t2_44,0,0,0);
	pushrhs(gccww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64070
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaccww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x64071
	leftlookupandpush(23455,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64072
	pushlhs(t2_41,0,0,0);
	pushrhs(gccuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64073
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaccuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64074
	pushlhs(t2_40,0,0,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64075
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x64076
	leftlookupandpush(23460,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64077
	pushlhs(t2_38,0,0,0);
	pushrhs(gccpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64078
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaccpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64079
	leftlookupandpush(24128,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64080
	pushlhs(t2_37,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64081
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64082
	pushlhs(t2_36,0,0,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64083
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcw,gahccw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64084
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcu,gahccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64085
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcp,gahccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64086
	leftlookupandpush(23466,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64087
	leftlookupandpush(22594,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gachww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x64088
	leftlookupandpush(23467,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64089
	leftlookupandpush(23468,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64090
	leftlookupandpush(22597,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gachuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64091
	leftlookupandpush(24134,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64092
	leftlookupandpush(24135,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(gachuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x64093
	leftlookupandpush(23470,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64094
	leftlookupandpush(23471,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64095
	leftlookupandpush(22602,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gachpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64096
	leftlookupandpush(24136,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64097
	leftlookupandpush(24137,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x64098
	leftlookupandpush(24138,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64099
	pushlhs(t1_4,0,0,0);
	pushrhs(gucwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x64100
	pushlhs(t1_5,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x64101
	pushlhs(t1_4,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x64104
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x64105
	leftlookupandpush(24002,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64106
	leftlookupandpush(24003,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64107
	leftlookupandpush(24004,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64108
	leftlookupandpush(24005,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64109
	leftlookupandpush(24006,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64110
	pushlhs(t1_3,0,0,1);
	pushrhs(gacccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x64111
	leftlookupandpush(24008,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64112
	leftlookupandpush(24009,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64113
	leftlookupandpush(24142,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64114
	leftlookupandpush(24143,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64115
	leftlookupandpush(24164,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64117
	leftlookupandpush(24012,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64118
	leftlookupandpush(24013,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64119
	leftlookupandpush(24144,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64120
	leftlookupandpush(24145,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64246
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(6710),4,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x64282
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gaucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x64283
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x64287
	leftlookupandpush(23056,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x64289
	leftlookupandpush(23057,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x64385
	pushlhs(t3_24,3,0,0);
	pushrhs(gacxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,x},6),NULL,(size_t []) {c,s,c,s,c,x},NULL,6,1.0,0);
	//x64392
	leftlookupandpush(24147,t3_24,transarray[22],NULL,3,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,x},6),NULL,(size_t []) {c,s,c,s,c,x},NULL,6,1.0,0);
	//x64399
	leftlookupandpush(24402,t3_24,transarray[22],NULL,3,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,c},6),NULL,(size_t []) {c,s,c,s,x,c},NULL,6,1.0,0);
	//x64400
	pushlhs(t3_24,4,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,w},8),NULL,(size_t []) {c,s,c,s,s,x,c,w},NULL,8,-1.0,0);
	//x64401
	pushlhs(t3_24,4,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,-1.0,0);
	//x64402
	pushlhs(t3_24,4,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,1.0,0);
	//x64403
	pushlhs(t3_24,4,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,u},8),NULL,(size_t []) {c,s,c,s,s,x,c,u},NULL,8,-1.0,0);
	//x64404
	pushlhs(t3_24,4,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x64405
	pushlhs(t3_24,4,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x64406
	pushlhs(t3_24,4,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,s},8),NULL,(size_t []) {c,s,c,s,s,c,x,s},NULL,8,-1.0,0);
	//x64407
	pushlhs(t3_24,4,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,s},8),NULL,(size_t []) {c,s,c,s,s,x,c,s},NULL,8,-1.0,0);
	//x64408
	pushlhs(t3_24,4,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,s},8),NULL,(size_t []) {c,s,c,s,s,c,x,s},NULL,8,-1.0,0);
	//x64411
	pushlhs(t2_40,1,0,0);
	pushrhs(gcxuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x64412
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x64413
	pushlhs(t2_37,1,0,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x64416
	pushlhs(t2_40,1,0,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x64417
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x64418
	pushlhs(t2_37,1,0,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x64419
	pushlhs(t2_37,2,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,-1.0,0);
	//x64420
	pushlhs(t2_37,2,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,c,s},6),NULL,(size_t []) {c,c,s,x,c,s},NULL,6,-1.0,0);
	//x64422
	pushlhs(t2_37,2,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,-1.0,0);
	//x64428
	pushlhs(t3_25,3,0,0);
	pushrhs(gaccpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,c},6),NULL,(size_t []) {c,s,c,s,c,c},NULL,6,0.5,0);
	//x64429
	pushlhs(t3_24,3,0,0);
	pushrhs(gaccpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,c},6),NULL,(size_t []) {c,s,c,s,c,c},NULL,6,0.5,0);
	//x64430
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8494),retrieveres(8495)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s,c,c},6),NULL,(size_t []) {s,c,c,s,c,c},NULL,6,1.0,0);
	//x64437
	leftlookupandpush(16943,t3_25,transarray[22],NULL,3,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,c},6),NULL,(size_t []) {c,s,c,s,c,c},NULL,6,1.0,0);
	//x64438
	leftlookupandpush(24403,t3_24,transarray[22],NULL,3,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,c},6),NULL,(size_t []) {c,s,c,s,c,c},NULL,6,1.0,0);
	//x64439
	pushlhs(t3_24,4,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,-1.0,0);
	//x64440
	pushlhs(t3_24,4,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,0.5,0);
	//x64441
	pushlhs(t3_25,4,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-1.0,0);
	//x64442
	pushlhs(t3_24,4,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-1.0,0);
	//x64443
	pushlhs(t3_25,4,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-0.5,0);
	//x64444
	pushlhs(t3_24,4,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,u},8),NULL,(size_t []) {c,s,c,s,s,c,c,u},NULL,8,-0.5,0);
	//x64445
	pushlhs(t3_25,4,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,s},8),NULL,(size_t []) {c,s,c,s,s,c,c,s},NULL,8,-1.0,0);
	//x64446
	pushlhs(t3_24,4,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,s},8),NULL,(size_t []) {c,s,c,s,s,c,c,s},NULL,8,-1.0,0);
	//x64447
	pushlhs(t3_25,4,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,s},8),NULL,(size_t []) {c,s,c,s,s,c,c,s},NULL,8,-0.5,0);
	//x64448
	pushlhs(t3_24,4,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,s},8),NULL,(size_t []) {c,s,c,s,s,c,c,s},NULL,8,-0.5,0);
	//x64451
	pushlhs(t1_5,0,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64453
	pushlhs(t2_44,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64454
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64455
	pushlhs(t2_41,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64456
	pushlhs(t2_40,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64457
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64458
	pushlhs(t2_38,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64459
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64460
	pushlhs(t2_37,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64461
	pushlhs(t2_38,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,c,s},6),NULL,(size_t []) {c,c,s,c,c,s},NULL,6,-1.0,0);
	//x64462
	pushlhs(t2_37,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,c,s},6),NULL,(size_t []) {c,c,s,c,c,s},NULL,6,-1.0,0);
	//x64466
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8498),retrieveres(1398),retrieveres(8499),retrieveres(8500)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5]},NULL,4),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64472
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6769),retrieveres(6770),retrieveres(6771)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[53],transarray[53]},NULL,3),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64477
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4638),retrieveres(4639),ghphu,retrieveres(4640),retrieveres(4641),retrieveres(4642),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646),retrieveres(4647),retrieveres(4649),retrieveres(4650)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64484
	leftlookupandpush(10671,t2_36,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4723),retrieveres(4724),retrieveres(5983),ghphp,retrieveres(4725),retrieveres(4726),retrieveres(4727),retrieveres(4728),retrieveres(4729),retrieveres(4730),retrieveres(4731),retrieveres(4732),retrieveres(4733),retrieveres(4734),retrieveres(4735),retrieveres(5984)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64489
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(791),3,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64491
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(792),3,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64493
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(793),3,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64494
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6006),retrieveres(6007)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64497
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4851),retrieveres(4852),ghpcu,retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4861),retrieveres(4862)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x64509
	leftlookupandpush(24265,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x64520
	leftlookupandpush(24270,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x64523
	leftlookupandpush(24163,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6837),retrieveres(6838),retrieveres(6087),retrieveres(6088),retrieveres(6839),retrieveres(6840),retrieveres(6841),retrieveres(6842),retrieveres(6843),retrieveres(6844),gachhc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x64524
	leftlookupandpush(24391,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6851),retrieveres(6852)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,-1.0,0);
	//x64545
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6152),retrieveres(6153),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x64548
	leftlookupandpush(24279,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7175),retrieveres(7176),gauhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x64549
	pushlhs(t3_25,3,0,0);
	pushrhs(gauhpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x64550
	pushlhs(t3_24,3,0,0);
	pushrhs(gauhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x64582
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8690),retrieveres(8691),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x64585
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6262),retrieveres(6263),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x64588
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7192),retrieveres(7193),guhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x64589
	leftlookupandpush(24425,t3_25,transarray[22],NULL,3,0);
	pushrhs(ghupw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,-1.0,0);
	//x64590
	leftlookupandpush(24426,t3_24,transarray[22],NULL,3,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,-1.0,0);
	//x64615
	leftlookupandpush(22711,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8757),retrieveres(8758)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64616
	leftlookupandpush(23911,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8759),retrieveres(8760)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64620
	pushlhs(t1_2,0,0,0);
	pushrhs(gphcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64624
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4638),retrieveres(4639),ghphu,retrieveres(4640),retrieveres(4641),retrieveres(4642),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646),retrieveres(4647),retrieveres(4649),retrieveres(4650)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64625
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4723),retrieveres(4724),retrieveres(5983),ghphp,retrieveres(4725),retrieveres(4726),retrieveres(4727),retrieveres(4728),retrieveres(4729),retrieveres(4730),retrieveres(4731),retrieveres(4732),retrieveres(4733),retrieveres(4734),retrieveres(4735),retrieveres(5984)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64639
	leftlookupandpush(24170,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64640
	leftlookupandpush(24171,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64641
	leftlookupandpush(24172,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64647
	leftlookupandpush(24173,t3_21,transarray[114],NULL,2,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x64648
	leftlookupandpush(24174,t3_27,transarray[31],NULL,2,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64649
	leftlookupandpush(24175,t3_20,transarray[114],NULL,2,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x64650
	leftlookupandpush(24176,t3_26,transarray[31],NULL,2,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64652
	leftlookupandpush(24177,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchcw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64653
	leftlookupandpush(24178,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64654
	leftlookupandpush(24179,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64660
	leftlookupandpush(24180,t3_19,transarray[120],NULL,2,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64661
	leftlookupandpush(24181,t3_25,transarray[31],NULL,2,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64662
	leftlookupandpush(24182,t3_18,transarray[120],NULL,2,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64663
	leftlookupandpush(24183,t3_24,transarray[31],NULL,2,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64665
	leftlookupandpush(24184,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64666
	leftlookupandpush(24185,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64670
	leftlookupandpush(24186,t3_8,transarray[120],NULL,2,0);
	pushrhs(ghhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64671
	leftlookupandpush(24187,t3_6,transarray[120],NULL,2,0);
	pushrhs(ghhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64672
	leftlookupandpush(24188,t3_7,transarray[120],NULL,2,0);
	pushrhs(ghhwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64673
	leftlookupandpush(24189,t3_5,transarray[120],NULL,2,0);
	pushrhs(ghhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64674
	leftlookupandpush(24190,t3_1,transarray[120],NULL,2,0);
	pushrhs(ghhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64675
	leftlookupandpush(24191,t3_0,transarray[120],NULL,2,0);
	pushrhs(ghhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64676
	pushlhs(t1_2,0,0,0);
	pushrhs(ghpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64677
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcu,retrieveres(8028)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64678
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8054),retrieveres(8055),ghpcp,retrieveres(8056),retrieveres(8057),retrieveres(8058),retrieveres(8059),retrieveres(8060),retrieveres(8061),retrieveres(8062),retrieveres(8769),retrieveres(8063),retrieveres(8064)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,transarray[2],NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64695
	leftlookupandpush(24194,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64696
	leftlookupandpush(24195,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64697
	leftlookupandpush(24196,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64698
	leftlookupandpush(24197,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64699
	leftlookupandpush(24198,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64703
	leftlookupandpush(24199,t3_21,transarray[31],NULL,2,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x64704
	leftlookupandpush(24200,t3_27,transarray[114],NULL,2,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64705
	leftlookupandpush(24201,t3_20,transarray[31],NULL,2,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x64706
	leftlookupandpush(24202,t3_26,transarray[114],NULL,2,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64707
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8774),retrieveres(8775),gchhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64708
	leftlookupandpush(24203,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64709
	leftlookupandpush(24204,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghccw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64710
	leftlookupandpush(24205,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64711
	leftlookupandpush(24206,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghccu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64712
	leftlookupandpush(24207,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x64716
	leftlookupandpush(24208,t3_19,transarray[90],NULL,2,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64717
	leftlookupandpush(24209,t3_25,transarray[114],NULL,2,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64718
	leftlookupandpush(24210,t3_18,transarray[90],NULL,2,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64719
	leftlookupandpush(24211,t3_24,transarray[114],NULL,2,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64720
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8776),retrieveres(8777),retrieveres(8778),retrieveres(8779),retrieveres(8780),retrieveres(8781),retrieveres(8782),retrieveres(8783),retrieveres(8784),retrieveres(8785),retrieveres(8786),retrieveres(8787),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[62],transarray[62],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[11]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64724
	pushlhs(t1_2,0,0,0);
	pushrhs(ghucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x64725
	pushlhs(t1_1,0,0,0);
	pushrhs(ghucu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x64728
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6262),retrieveres(6263),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64731
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64733
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64734
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64735
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64736
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64737
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64738
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64739
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x64751
	leftlookupandpush(24231,t3_26,transarray[117],NULL,2,0);
	pushrhs(ghxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x64752
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8774),retrieveres(8775),retrieveres(8795),retrieveres(8796),retrieveres(8797),retrieveres(8798),retrieveres(8799),retrieveres(8800),retrieveres(8801),retrieveres(8802),retrieveres(8803),retrieveres(8804),retrieveres(8805),gchhc},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[61],transarray[62],transarray[62],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[11]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x64762
	leftlookupandpush(24232,t3_24,transarray[117],NULL,2,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x64773
	leftlookupandpush(24458,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x64774
	leftlookupandpush(24273,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x64775
	leftlookupandpush(24274,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x64784
	leftlookupandpush(24535,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64785
	leftlookupandpush(24536,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x64786
	leftlookupandpush(24277,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64787
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8818)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64794
	leftlookupandpush(24457,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x64796
	leftlookupandpush(24266,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64797
	leftlookupandpush(24267,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64798
	leftlookupandpush(24268,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64799
	leftlookupandpush(24269,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64800
	leftlookupandpush(24534,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x64801
	leftlookupandpush(24271,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x64802
	leftlookupandpush(24272,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64803
	leftlookupandpush(24537,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x64804
	leftlookupandpush(24538,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64805
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8823),retrieveres(8824)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x64815
	leftlookupandpush(24542,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64816
	leftlookupandpush(24543,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64817
	leftlookupandpush(24544,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64818
	leftlookupandpush(24545,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64820
	leftlookupandpush(24547,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x64821
	leftlookupandpush(24548,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64822
	leftlookupandpush(24549,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x64823
	leftlookupandpush(24550,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64825
	leftlookupandpush(24276,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x64826
	leftlookupandpush(24539,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x64827
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8828)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64834
	leftlookupandpush(24541,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x64836
	leftlookupandpush(24552,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64837
	leftlookupandpush(24553,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64838
	leftlookupandpush(24554,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64839
	leftlookupandpush(24555,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64840
	leftlookupandpush(24546,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x64842
	leftlookupandpush(24556,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x64843
	leftlookupandpush(24557,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64844
	leftlookupandpush(24558,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x64845
	leftlookupandpush(24559,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64846
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8833),retrieveres(8834)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x64870
	leftlookupandpush(24278,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x64872
	leftlookupandpush(24462,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x64876
	leftlookupandpush(24280,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x64877
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8838),retrieveres(8839)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x64880
	leftlookupandpush(11192,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x64888
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7922),retrieveres(7923)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x64890
	leftlookupandpush(11158,t3_24,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x64892
	leftlookupandpush(10506,t3_26,transarray[75],NULL,4,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s,s,s},8),NULL,(size_t []) {c,s,s,s,u,s,s,s},NULL,8,-1.0,0);
	//x64893
	leftlookupandpush(10511,t3_24,transarray[75],NULL,4,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s,s,s},8),NULL,(size_t []) {c,s,s,s,u,s,s,s},NULL,8,-1.0,0);
	//x64895
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8026),retrieveres(8027),ghpcu,retrieveres(8028),retrieveres(8032)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64898
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4863),gphcu,retrieveres(4865),retrieveres(4871)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64903
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64904
	pushlhs(t2_41,1,0,0);
	pushrhs(ghpuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64911
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64912
	pushlhs(t2_38,1,0,0);
	pushrhs(ghppw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64917
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64918
	pushlhs(t2_37,1,0,0);
	pushrhs(ghppu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64924
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x64933
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x64948
	leftlookupandpush(24307,t3_25,transarray[120],NULL,2,0);
	pushrhs(ghhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x64949
	leftlookupandpush(24309,t3_24,transarray[120],NULL,2,0);
	pushrhs(ghhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x64951
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8690),retrieveres(8691),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x64952
	pushlhs(t1_5,0,0,0);
	pushrhs(guhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x64953
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7192),guhcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x64955
	pushlhs(t2_44,1,0,0);
	pushrhs(ghuww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64957
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64958
	pushlhs(t2_41,1,0,0);
	pushrhs(ghuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64959
	pushlhs(t2_40,1,0,0);
	pushrhs(ghuuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64960
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64961
	pushlhs(t2_38,1,0,0);
	pushrhs(ghupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64962
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64963
	pushlhs(t2_37,1,0,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x64975
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8857),retrieveres(8858),retrieveres(8859),retrieveres(8860),retrieveres(8861),retrieveres(8862),retrieveres(8863),retrieveres(8864),retrieveres(8865),retrieveres(8866),retrieveres(8867),retrieveres(8868),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x64991
	leftlookupandpush(21147,t3_24,transarray[121],NULL,2,0);
	pushrhs(ghhpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x64998
	leftlookupandpush(24326,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,1.0,0);
	//x65006
	leftlookupandpush(24324,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65007
	leftlookupandpush(24608,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65017
	leftlookupandpush(24609,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x65018
	leftlookupandpush(24610,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x65020
	pushlhs(t2_38,2,0,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x65021
	pushlhs(t2_37,2,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x65034
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcw,gaxhcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x65035
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcu,gaxhcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x65036
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcp,gaxhcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x65037
	pushlhs(t2_53,0,0,0);
	pushrhs(ghxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65038
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gahxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x65039
	pushlhs(t2_50,0,0,0);
	pushrhs(ghxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65040
	pushlhs(t2_52,0,0,0);
	pushrhs(ghxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65041
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gahxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65042
	pushlhs(t2_49,0,0,0);
	pushrhs(ghxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65043
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gahxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x65044
	pushlhs(t2_47,0,0,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65045
	pushlhs(t2_51,0,0,0);
	pushrhs(ghxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65046
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65047
	pushlhs(t2_46,0,0,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65048
	pushlhs(t2_48,0,0,0);
	pushrhs(ghxup,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65049
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65050
	pushlhs(t2_45,0,0,0);
	pushrhs(ghxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65051
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccw,gachcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x65052
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccu,gachcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x65053
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccp,gachcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x65054
	pushlhs(t2_44,0,0,0);
	pushrhs(ghcww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65055
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gahcww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x65056
	leftlookupandpush(24349,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65057
	pushlhs(t2_41,0,0,0);
	pushrhs(ghcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65058
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gahcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65059
	pushlhs(t2_40,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65060
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x65061
	leftlookupandpush(24354,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65062
	pushlhs(t2_38,0,0,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65063
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65064
	leftlookupandpush(24357,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65065
	pushlhs(t2_37,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65066
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65067
	pushlhs(t2_36,0,0,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65068
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x65069
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x65070
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x65071
	leftlookupandpush(24364,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65072
	leftlookupandpush(24366,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65073
	leftlookupandpush(24367,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65074
	leftlookupandpush(24369,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65075
	leftlookupandpush(24371,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65076
	leftlookupandpush(24372,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65077
	leftlookupandpush(24374,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65078
	leftlookupandpush(24375,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65079
	leftlookupandpush(23474,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x65082
	pushlhs(t1_3,0,0,1);
	pushrhs(gachcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x65083
	leftlookupandpush(24389,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x65084
	leftlookupandpush(24390,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x65085
	leftlookupandpush(24394,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x65094
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x65095
	leftlookupandpush(24381,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65096
	leftlookupandpush(24382,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65097
	leftlookupandpush(24383,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65098
	leftlookupandpush(24384,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65099
	leftlookupandpush(24385,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65100
	pushlhs(t1_3,0,0,1);
	pushrhs(gachcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x65101
	leftlookupandpush(24387,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65102
	leftlookupandpush(24388,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x65103
	leftlookupandpush(24662,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65104
	leftlookupandpush(24663,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x65105
	leftlookupandpush(24460,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65106
	leftlookupandpush(24392,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65107
	leftlookupandpush(24664,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65117
	leftlookupandpush(20467,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65125
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x65126
	leftlookupandpush(24666,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65127
	leftlookupandpush(24667,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65128
	leftlookupandpush(24668,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65129
	leftlookupandpush(24669,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65130
	leftlookupandpush(24670,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65131
	pushlhs(t1_3,0,0,1);
	pushrhs(gachcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x65132
	leftlookupandpush(24672,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65133
	leftlookupandpush(24673,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x65134
	leftlookupandpush(24674,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65135
	leftlookupandpush(24675,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x65136
	leftlookupandpush(24676,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65137
	leftlookupandpush(24677,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65138
	leftlookupandpush(24678,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65139
	leftlookupandpush(20676,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65154
	leftlookupandpush(24060,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,-1.0,0);
	//x65157
	leftlookupandpush(24459,t2_36,transarray[3],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,-1.0,0);
	//x65323
	leftlookupandpush(14680,t3_24,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x65325
	leftlookupandpush(14124,t3_5,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x65326
	pushlhs(t3_28,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s,s,s},8),NULL,(size_t []) {s,c,s,s,u,s,s,s},NULL,8,-1.0,0);
	//x65327
	pushlhs(t3_24,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s,s,s},8),NULL,(size_t []) {s,c,s,s,u,s,s,s},NULL,8,-1.0,0);
	//x65420
	leftlookupandpush(24689,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x65427
	leftlookupandpush(24681,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65429
	leftlookupandpush(24683,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65431
	leftlookupandpush(24685,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65433
	leftlookupandpush(24687,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65435
	leftlookupandpush(24701,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65437
	leftlookupandpush(19681,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65462
	leftlookupandpush(24469,t3_24,transarray[22],NULL,3,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,s},6),NULL,(size_t []) {c,s,c,s,x,s},NULL,6,1.0,0);
	//x65463
	pushlhs(t3_24,4,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,s,w},8),NULL,(size_t []) {c,s,c,s,s,x,s,w},NULL,8,-1.0,0);
	//x65464
	pushlhs(t3_24,4,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,w},8),NULL,(size_t []) {c,s,c,s,s,s,x,w},NULL,8,-1.0,0);
	//x65465
	pushlhs(t3_24,4,0,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,w},8),NULL,(size_t []) {c,s,c,s,s,s,x,w},NULL,8,1.0,0);
	//x65466
	pushlhs(t3_24,4,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,s,u},8),NULL,(size_t []) {c,s,c,s,s,x,s,u},NULL,8,-1.0,0);
	//x65467
	pushlhs(t3_24,4,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,u},8),NULL,(size_t []) {c,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x65468
	pushlhs(t3_24,4,0,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,u},8),NULL,(size_t []) {c,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x65469
	pushlhs(t3_24,4,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,s},8),NULL,(size_t []) {c,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x65470
	pushlhs(t3_24,4,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,s,s},8),NULL,(size_t []) {c,s,c,s,s,x,s,s},NULL,8,-1.0,0);
	//x65471
	pushlhs(t3_24,4,0,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,s},8),NULL,(size_t []) {c,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x65478
	pushlhs(t1_1,0,0,0);
	pushrhs(gxhcu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x65481
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x65482
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x65483
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x65485
	leftlookupandpush(24575,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,-1.0,0);
	//x65487
	pushlhs(t2_10,2,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x65493
	pushlhs(t2_37,2,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,-1.0,0);
	//x65496
	pushlhs(t2_37,2,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x65512
	pushlhs(t3_25,3,0,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x65513
	pushlhs(t3_24,3,0,0);
	pushrhs(gahcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x65514
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8880),retrieveres(8881)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s,c,s},6),NULL,(size_t []) {s,c,c,s,c,s},NULL,6,1.0,0);
	//x65521
	leftlookupandpush(24468,t3_25,transarray[22],NULL,3,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x65522
	leftlookupandpush(24708,t3_24,transarray[22],NULL,3,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x65530
	leftlookupandpush(24729,t3_25,transarray[22],NULL,3,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,s},6),NULL,(size_t []) {c,s,c,s,c,s},NULL,6,1.0,0);
	//x65531
	leftlookupandpush(24730,t3_24,transarray[22],NULL,3,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,s},6),NULL,(size_t []) {c,s,c,s,c,s},NULL,6,1.0,0);
	//x65532
	pushlhs(t3_24,4,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,s,w},8),NULL,(size_t []) {c,s,c,s,s,c,s,w},NULL,8,-1.0,0);
	//x65533
	pushlhs(t3_24,4,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,w},8),NULL,(size_t []) {c,s,c,s,s,s,c,w},NULL,8,-1.0,0);
	//x65534
	pushlhs(t3_24,4,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,w},8),NULL,(size_t []) {c,s,c,s,s,s,c,w},NULL,8,1.0,0);
	//x65535
	pushlhs(t3_25,4,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,s,u},8),NULL,(size_t []) {c,s,c,s,s,c,s,u},NULL,8,-1.0,0);
	//x65536
	pushlhs(t3_25,4,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,u},8),NULL,(size_t []) {c,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x65537
	pushlhs(t3_24,4,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,s,u},8),NULL,(size_t []) {c,s,c,s,s,c,s,u},NULL,8,-1.0,0);
	//x65538
	pushlhs(t3_24,4,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,u},8),NULL,(size_t []) {c,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x65539
	pushlhs(t3_25,4,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,u},8),NULL,(size_t []) {c,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x65540
	pushlhs(t3_24,4,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,u},8),NULL,(size_t []) {c,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x65541
	pushlhs(t3_25,4,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,s},8),NULL,(size_t []) {c,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x65542
	pushlhs(t3_24,4,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,s},8),NULL,(size_t []) {c,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x65543
	pushlhs(t3_25,4,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,s,s},8),NULL,(size_t []) {c,s,c,s,s,c,s,s},NULL,8,-1.0,0);
	//x65544
	pushlhs(t3_24,4,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,s,s},8),NULL,(size_t []) {c,s,c,s,s,c,s,s},NULL,8,-1.0,0);
	//x65545
	pushlhs(t3_25,4,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,s},8),NULL,(size_t []) {c,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x65546
	pushlhs(t3_24,4,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,s},8),NULL,(size_t []) {c,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x65579
	pushlhs(t2_11,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x65580
	pushlhs(t2_10,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x65593
	pushlhs(t2_37,2,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,-1.0,0);
	//x65596
	pushlhs(t2_38,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,-1.0,0);
	//x65597
	pushlhs(t2_37,2,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,-1.0,0);
	//x65602
	pushlhs(t2_38,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x65603
	pushlhs(t2_37,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x65625
	leftlookupandpush(24731,t3_25,transarray[22],NULL,3,0);
	pushrhs(ghhpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,1.0,0);
	//x65626
	leftlookupandpush(24732,t3_24,transarray[22],NULL,3,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,1.0,0);
	//x65631
	pushlhs(t3_24,4,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,s,w},8),NULL,(size_t []) {c,s,c,s,s,s,s,w},NULL,8,-1.0,0);
	//x65632
	pushlhs(t3_25,4,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,s,u},8),NULL,(size_t []) {c,s,c,s,s,s,s,u},NULL,8,-1.0,0);
	//x65633
	pushlhs(t3_24,4,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,s,u},8),NULL,(size_t []) {c,s,c,s,s,s,s,u},NULL,8,-1.0,0);
	//x65634
	pushlhs(t3_25,4,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,s,s},8),NULL,(size_t []) {c,s,c,s,s,s,s,s},NULL,8,-1.0,0);
	//x65635
	pushlhs(t3_24,4,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,s,s},8),NULL,(size_t []) {c,s,c,s,s,s,s,s},NULL,8,-1.0,0);
	//x65649
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x65650
	leftlookupandpush(24722,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x65654
	pushlhs(t2_11,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x65655
	pushlhs(t2_10,2,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x65660
	pushlhs(t2hat_0,2,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x73686
	pushlhs(t2_1,2,0,0);
	pushrhs(guuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,w},6),NULL,(size_t []) {s,s,s,u,u,w},NULL,6,1.0,0);
	//x73687
	pushlhs(t2_2,2,0,0);
	pushrhs(guuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,1.0,0);
	//x73688
	pushlhs(t2_1,2,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,1.0,0);
	//x73691
	pushlhs(t2_2,2,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73694
	pushlhs(t2_1,2,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73695
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(8911),retrieveres(3930),retrieveres(8912),retrieveres(3931),retrieveres(8913),retrieveres(8914),retrieveres(8915)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x73716
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6653),retrieveres(6654),retrieveres(6655),retrieveres(8965),retrieveres(6656),retrieveres(6657),retrieveres(6658),retrieveres(6659),retrieveres(6660),retrieveres(6661),retrieveres(6662),retrieveres(6663),retrieveres(8966),retrieveres(6664)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[36],transarray[39],transarray[36],transarray[41],transarray[47],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[42]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x73718
	leftlookupandpush(20052,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4058),retrieveres(4059),retrieveres(4060),gcphp,retrieveres(4061),retrieveres(4062),retrieveres(4063),retrieveres(4064),retrieveres(4065),retrieveres(4066),retrieveres(4067),retrieveres(4068),retrieveres(4069),retrieveres(4070),retrieveres(4071),retrieveres(4072)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x73724
	leftlookupandpush(24049,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1066)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73747
	leftlookupandpush(20028,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9001)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73753
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(414)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73758
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73760
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(903)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73762
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7356),retrieveres(7357)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[105]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x73765
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4178),retrieveres(4179)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x73769
	leftlookupandpush(24574,t2_15,transarray[1],NULL,2,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,-1.0,0);
	//x73771
	leftlookupandpush(24763,t2_12,transarray[1],NULL,2,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,-1.0,0);
	//x73792
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(912)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73801
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73816
	leftlookupandpush(24483,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x73819
	leftlookupandpush(24484,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x73823
	leftlookupandpush(24490,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x73826
	leftlookupandpush(23616,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x73827
	leftlookupandpush(23617,t3_5,transarray[112],NULL,2,0);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x73828
	pushlhs(t1_1,0,0,0);
	pushrhs(guuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,1.0,0);
	//x73829
	pushlhs(t1_2,0,0,0);
	pushrhs(gpuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x73835
	leftlookupandpush(24475,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73838
	leftlookupandpush(24476,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73841
	leftlookupandpush(24477,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73845
	leftlookupandpush(23605,t3_30,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x73847
	leftlookupandpush(24482,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73850
	leftlookupandpush(24786,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73853
	leftlookupandpush(24787,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73856
	leftlookupandpush(23606,t3_26,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x73857
	leftlookupandpush(23607,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x73859
	leftlookupandpush(24489,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73861
	leftlookupandpush(24788,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73866
	leftlookupandpush(23609,t3_12,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73867
	leftlookupandpush(23610,t3_15,transarray[112],NULL,2,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x73868
	leftlookupandpush(23611,t3_11,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x73869
	leftlookupandpush(23612,t3_14,transarray[112],NULL,2,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x73870
	leftlookupandpush(23613,t3_9,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x73871
	leftlookupandpush(23614,t3_3,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73872
	leftlookupandpush(23615,t3_6,transarray[112],NULL,2,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x73873
	leftlookupandpush(24789,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x73874
	leftlookupandpush(24790,t3_5,transarray[112],NULL,2,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x73875
	pushlhs(t1_2,0,0,0);
	pushrhs(guuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x73876
	pushlhs(t1_1,0,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x73877
	pushlhs(t1_2,0,0,0);
	pushrhs(gpupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73883
	leftlookupandpush(24793,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73886
	leftlookupandpush(24794,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73889
	leftlookupandpush(24795,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73892
	leftlookupandpush(24796,t3_30,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73894
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4058),retrieveres(4059),retrieveres(4060),gcphp,retrieveres(4061),retrieveres(4062),retrieveres(4063),retrieveres(4064),retrieveres(4065),retrieveres(4066),retrieveres(4067),retrieveres(4068),retrieveres(4069),retrieveres(4070),retrieveres(4071),retrieveres(4072)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x73896
	leftlookupandpush(24797,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73899
	leftlookupandpush(24798,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73902
	leftlookupandpush(24799,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73906
	leftlookupandpush(24800,t3_26,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73907
	leftlookupandpush(24801,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73909
	leftlookupandpush(21649,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73911
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4390),retrieveres(4391),retrieveres(6387),ghphp,retrieveres(4392),retrieveres(4393),retrieveres(4394),retrieveres(4395),retrieveres(4396),retrieveres(4397),retrieveres(4398),retrieveres(4399),retrieveres(6388),retrieveres(4400),retrieveres(4401),retrieveres(6458)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x73913
	leftlookupandpush(24802,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73915
	leftlookupandpush(24803,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73920
	leftlookupandpush(24804,t3_12,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73921
	leftlookupandpush(24805,t3_15,transarray[112],NULL,2,0);
	pushrhs(gahxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x73922
	leftlookupandpush(24806,t3_11,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73923
	leftlookupandpush(24807,t3_14,transarray[112],NULL,2,0);
	pushrhs(gahxup,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x73924
	leftlookupandpush(24808,t3_9,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73927
	leftlookupandpush(24809,t3_3,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x73928
	leftlookupandpush(24810,t3_6,transarray[112],NULL,2,0);
	pushrhs(gahcwp,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x73929
	leftlookupandpush(24811,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73930
	leftlookupandpush(24812,t3_5,transarray[112],NULL,2,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x73931
	leftlookupandpush(21661,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73934
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x73935
	pushlhs(t2hat_0,2,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x73967
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x73979
	leftlookupandpush(24512,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x73980
	leftlookupandpush(24513,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x73982
	leftlookupandpush(24514,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x73986
	leftlookupandpush(24214,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x73989
	leftlookupandpush(23598,t3_2,transarray[115],NULL,2,0);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x73990
	leftlookupandpush(23599,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x73991
	pushlhs(t1_1,0,0,0);
	pushrhs(guuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x74014
	leftlookupandpush(21684,t3_5,transarray[122],NULL,2,0);
	pushrhs(ghcuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x74015
	pushlhs(t1_2,0,0,0);
	pushrhs(gupuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74017
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(9122),retrieveres(9123),retrieveres(9124),retrieveres(9125),retrieveres(9126),retrieveres(9127),retrieveres(9128),retrieveres(9129),retrieveres(9130)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[2],transarray[9],transarray[2],NULL,transarray[9],transarray[2],NULL},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74021
	leftlookupandpush(24500,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74022
	leftlookupandpush(24501,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74024
	leftlookupandpush(24502,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74025
	leftlookupandpush(24503,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74027
	leftlookupandpush(24504,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74030
	leftlookupandpush(23565,t3_22,transarray[115],NULL,2,0);
	pushrhs(gaxxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-0.5,0);
	//x74032
	leftlookupandpush(24510,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74033
	leftlookupandpush(24511,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74035
	leftlookupandpush(24843,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74036
	leftlookupandpush(24844,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74038
	leftlookupandpush(24845,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74041
	leftlookupandpush(23566,t3_20,transarray[115],NULL,2,0);
	pushrhs(gacxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74042
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9142),retrieveres(9143),ghuhu,retrieveres(9144),retrieveres(9145),retrieveres(9146),retrieveres(9147),retrieveres(9148),retrieveres(9149),retrieveres(9150)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74043
	leftlookupandpush(24213,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74045
	leftlookupandpush(24846,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74050
	leftlookupandpush(23592,t3_12,transarray[112],NULL,2,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74051
	leftlookupandpush(23593,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74052
	leftlookupandpush(23594,t3_11,transarray[115],NULL,2,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74053
	leftlookupandpush(23595,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74054
	leftlookupandpush(23573,t3_9,transarray[115],NULL,2,0);
	pushrhs(gahxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74055
	leftlookupandpush(23596,t3_3,transarray[112],NULL,2,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74056
	leftlookupandpush(23597,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74057
	leftlookupandpush(24847,t3_2,transarray[115],NULL,2,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74058
	leftlookupandpush(24848,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74059
	pushlhs(t1_2,0,0,0);
	pushrhs(guuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x74060
	pushlhs(t1_1,0,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x74079
	leftlookupandpush(21668,t3_30,transarray[122],NULL,2,0);
	pushrhs(gxxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74091
	leftlookupandpush(21675,t3_26,transarray[122],NULL,2,0);
	pushrhs(gcxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74092
	leftlookupandpush(21676,t3_28,transarray[122],NULL,2,0);
	pushrhs(gxcpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74100
	leftlookupandpush(21680,t3_16,transarray[122],NULL,2,0);
	pushrhs(ghxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74101
	leftlookupandpush(21681,t3_14,transarray[122],NULL,2,0);
	pushrhs(ghxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74102
	leftlookupandpush(21682,t3_9,transarray[122],NULL,2,0);
	pushrhs(ghxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74103
	leftlookupandpush(21683,t3_7,transarray[122],NULL,2,0);
	pushrhs(ghcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74104
	leftlookupandpush(24850,t3_5,transarray[122],NULL,2,0);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74105
	pushlhs(t1_2,0,0,0);
	pushrhs(guppw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74106
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(9169)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74107
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(9170),retrieveres(9171),retrieveres(9172),retrieveres(9173),retrieveres(9174),retrieveres(9175),retrieveres(9176),retrieveres(9177),retrieveres(9178)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[2],transarray[9],transarray[2],NULL,transarray[9],transarray[2],NULL},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74111
	leftlookupandpush(24853,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74112
	leftlookupandpush(24854,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74114
	leftlookupandpush(24855,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74115
	leftlookupandpush(24856,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74119
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9185),retrieveres(9186),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74122
	leftlookupandpush(24859,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74123
	leftlookupandpush(24860,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74125
	leftlookupandpush(24861,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74126
	leftlookupandpush(24862,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74132
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9191),retrieveres(9192),ghuhp,retrieveres(9193),retrieveres(9194),retrieveres(9195),retrieveres(9196),retrieveres(9197),retrieveres(9198),retrieveres(9199)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74135
	leftlookupandpush(24866,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x74137
	leftlookupandpush(24867,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x74142
	leftlookupandpush(24868,t3_12,transarray[112],NULL,2,0);
	pushrhs(gahxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74143
	leftlookupandpush(24869,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74144
	leftlookupandpush(24870,t3_11,transarray[115],NULL,2,0);
	pushrhs(gahxup,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x74145
	leftlookupandpush(24871,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74148
	leftlookupandpush(24873,t3_3,transarray[112],NULL,2,0);
	pushrhs(gahcwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74149
	leftlookupandpush(24874,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74150
	leftlookupandpush(24875,t3_2,transarray[115],NULL,2,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x74151
	leftlookupandpush(24876,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74153
	pushlhs(t1_2,0,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x74154
	pushlhs(t1_1,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x74183
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x74184
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxph,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x74195
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x74196
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxph,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x74197
	leftlookupandpush(20729,t3_14,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x74204
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x74205
	pushlhs(t2_13,1,0,1);
	pushrhs(ghcph,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x74206
	leftlookupandpush(19737,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x74262
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9236)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u,s,s},6),NULL,(size_t []) {u,s,s,u,s,s},NULL,6,1.0,0);
	//x74268
	leftlookupandpush(14906,t3_14,transarray[15],NULL,3,0);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x74269
	leftlookupandpush(11203,t3_5,transarray[15],NULL,3,0);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x74274
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x74275
	leftlookupandpush(24706,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x74276
	leftlookupandpush(24690,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x74279
	leftlookupandpush(24693,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x74280
	leftlookupandpush(24395,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x74296
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x74299
	leftlookupandpush(24702,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74300
	leftlookupandpush(24682,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74302
	leftlookupandpush(24703,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74303
	leftlookupandpush(24684,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74305
	leftlookupandpush(24704,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74308
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x74309
	leftlookupandpush(24705,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74310
	leftlookupandpush(24688,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74312
	leftlookupandpush(24924,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74313
	leftlookupandpush(24925,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74319
	leftlookupandpush(24692,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74320
	leftlookupandpush(24393,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74322
	leftlookupandpush(24926,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74323
	leftlookupandpush(24927,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74327
	pushlhs(arraytranspose(t3_26,transarray[115],NULL),2,1,0);
	pushrhs(gahxpu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74328
	leftlookupandpush(20520,t3_6,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x74329
	leftlookupandpush(20521,t3_5,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x74368
	leftlookupandpush(21797,t3_20,transarray[122],NULL,2,0);
	pushrhs(ghxpu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x74369
	leftlookupandpush(21798,t3_28,transarray[123],NULL,2,0);
	pushrhs(gxhpu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74370
	leftlookupandpush(21801,t3_7,transarray[123],NULL,2,0);
	pushrhs(ghhwu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74371
	leftlookupandpush(21802,t3_5,transarray[123],NULL,2,0);
	pushrhs(ghhuu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x74373
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(9169),retrieveres(9281)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x74374
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(9170),retrieveres(9171),retrieveres(9172),retrieveres(9173),retrieveres(9282),retrieveres(9174),retrieveres(9175),retrieveres(9283),retrieveres(9176),retrieveres(9177),retrieveres(9178),retrieveres(9284),retrieveres(9285),retrieveres(9286)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[2],transarray[9],NULL,transarray[2],NULL,transarray[2],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x74375
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x74378
	leftlookupandpush(24929,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74379
	leftlookupandpush(24930,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74381
	leftlookupandpush(24931,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74382
	leftlookupandpush(24932,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74386
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x74389
	leftlookupandpush(24935,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74390
	leftlookupandpush(24936,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x74392
	leftlookupandpush(24937,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74393
	leftlookupandpush(24938,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x74401
	leftlookupandpush(24939,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74402
	leftlookupandpush(24940,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x74404
	leftlookupandpush(24941,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x74405
	leftlookupandpush(24942,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x74413
	leftlookupandpush(24944,t3_6,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x74414
	leftlookupandpush(24945,t3_5,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x74415
	pushlhs(t1_5,0,0,0);
	pushrhs(guupw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74416
	pushlhs(t1_4,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74444
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x74445
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxpc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x74459
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x74460
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxpc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x74465
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x74466
	pushlhs(t2_13,1,0,1);
	pushrhs(ghcpc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x74468
	leftlookupandpush(20990,t3_5,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x74526
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu,gaucuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x74527
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,gaucpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x74528
	leftlookupandpush(19778,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x74529
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x74530
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu,gauhuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x74531
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,gauhpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x74532
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x74533
	leftlookupandpush(23725,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x74534
	pushlhs(t2hat_2,2,0,1);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x74535
	leftlookupandpush(19796,t2_4,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x74548
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxuw,gauxwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x74549
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxuu,gauxuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x74550
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,gauxpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x74551
	leftlookupandpush(23696,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x74552
	leftlookupandpush(23697,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,0.5,0);
	//x74553
	leftlookupandpush(19763,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x74554
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x74555
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x74556
	pushlhs(t2hat_20,2,0,1);
	pushrhs(gaxxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x74557
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuw,gaucwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x74558
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu,gaucuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x74559
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,gaucpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x74560
	leftlookupandpush(23701,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	runbatch();
}
