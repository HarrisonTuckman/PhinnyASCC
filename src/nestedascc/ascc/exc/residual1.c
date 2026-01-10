#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual1(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x29501
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x29504
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x29523
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x29646
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x29686
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x29687
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x29901
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x29904
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,1.0,0);
	//x29905
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,1.0,0);
	//x29906
	pushlhs(t1_5,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x29907
	pushlhs(t1_4,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x29927
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x29939
	pushlhs(t1_5,0,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x29940
	pushlhs(t1_4,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x30019
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x30022
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x30029
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,0.5,0);
	//x30030
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,0.5,0);
	//x30055
	pushlhs(t1_4,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x30058
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x30059
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x30065
	leftlookupandpush(430,t2_48,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x30066
	leftlookupandpush(425,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x30283
	leftlookupandpush(897,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x30329
	leftlookupandpush(1023,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x30380
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x30383
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x30385
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,1.0,0);
	//x30391
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x30393
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x30463
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x30465
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x30467
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x30540
	pushlhs(t1_1,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x30542
	pushlhs(t1_1,0,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,1.0,0);
	//x30558
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x30564
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x30672
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,1.0,0);
	//x30755
	leftlookupandpush(1024,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x30776
	leftlookupandpush(896,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x30777
	leftlookupandpush(1038,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x31072
	leftlookupandpush(1039,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x31073
	leftlookupandpush(1040,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x31152
	leftlookupandpush(1041,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x31153
	leftlookupandpush(1042,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x31174
	leftlookupandpush(953,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,-1.0,0);
	//x31229
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,-1.0,0);
	//x31230
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,-1.0,0);
	//x31231
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x31232
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x31235
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,-1.0,0);
	//x31236
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,-1.0,0);
	//x31237
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x31238
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x31278
	pushlhs(t2_2,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x31279
	pushlhs(t2_1,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x31284
	pushlhs(t2_2,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x31285
	pushlhs(t2_1,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x31288
	pushlhs(t2_2,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x31289
	pushlhs(t2_1,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x31438
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x31442
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x31446
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x31620
	pushlhs(t1_2,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x31621
	pushlhs(t1_1,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x31623
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x31859
	leftlookupandpush(327,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x31866
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x32111
	leftlookupandpush(1044,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x32137
	leftlookupandpush(1043,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x32138
	leftlookupandpush(1068,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x32330
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x32479
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x32480
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x32481
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x32645
	leftlookupandpush(1069,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x32646
	leftlookupandpush(1070,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x32725
	leftlookupandpush(1075,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x32726
	leftlookupandpush(1076,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x32812
	leftlookupandpush(1045,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,-1.0,0);
	//x32869
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x32870
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x32875
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x32876
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x32914
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x32915
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x32916
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x32917
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x32920
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x32921
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x32922
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x32923
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x33143
	pushlhs(t1_5,0,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x33144
	pushlhs(t1_4,0,0,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x33145
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x33146
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x33147
	pushlhs(t1_5,0,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x33148
	pushlhs(t1_4,0,0,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x33149
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x33150
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x33322
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x33323
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x33324
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x33325
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x33330
	pushlhs(t2_2,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x33331
	pushlhs(t2_1,2,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x33346
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x33352
	pushlhs(t1_2,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x33353
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x33542
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x33544
	pushlhs(t1_3,0,0,1);
	pushrhs(gchuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x34135
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x34136
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x34201
	leftlookupandpush(435,t2_16,transarray[1],NULL,2,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x34386
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x34659
	pushlhs(t2_11,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x34660
	pushlhs(t2_10,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x34667
	pushlhs(t2_2,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x34668
	pushlhs(t2_1,2,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x34669
	leftlookupandpush(917,t2_15,transarray[1],NULL,2,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x34670
	leftlookupandpush(918,t2_12,transarray[1],NULL,2,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x34675
	pushlhs(t2hat_1,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x34676
	pushlhs(t2hat_0,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x34685
	leftlookupandpush(1119,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x34686
	leftlookupandpush(1120,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x34691
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x34692
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x34746
	pushlhs(t2hat_3,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x39907
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x39908
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x39919
	pushlhs(arraytranspose(t2hat_11,transarray[0],redarray[0]),1,1,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x39920
	pushlhs(arraytranspose(t2hat_10,transarray[0],redarray[0]),1,1,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x40006
	leftlookupandpush(1077,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x40053
	leftlookupandpush(1132,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-0.5,0);
	//x40073
	leftlookupandpush(1130,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x40074
	leftlookupandpush(1131,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x40079
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x40099
	pushlhs(t1_5,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x40100
	pushlhs(t1_4,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x40101
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x40102
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x40103
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x40104
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x40109
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x40110
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x40111
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x40112
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x40164
	leftlookupandpush(1133,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,-0.5,0);
	//x40165
	leftlookupandpush(1078,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,-0.5,0);
	//x40168
	leftlookupandpush(1147,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-0.5,0);
	//x40169
	leftlookupandpush(1148,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-0.5,0);
	//x40204
	leftlookupandpush(1134,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x40205
	leftlookupandpush(1135,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x40210
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x40270
	pushlhs(arraytranspose(t2hat_13,transarray[0],redarray[0]),1,1,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,-1.0,0);
	//x40392
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,-0.5,0);
	//x40393
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,-1.0,0);
	//x40394
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,-0.5,0);
	//x40395
	pushlhs(t1_5,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-0.5,0);
	//x40396
	pushlhs(t1_5,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x40397
	pushlhs(t1_4,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-0.5,0);
	//x42380
	leftlookupandpush(1123,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x42381
	leftlookupandpush(1124,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x42688
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x42742
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x42743
	pushlhs(t1_4,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x42744
	pushlhs(t1_5,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x42745
	pushlhs(t1_4,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x42850
	leftlookupandpush(1022,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x42857
	leftlookupandpush(1113,t2_16,transarray[1],NULL,2,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x46984
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,1.0,0);
	//x46985
	pushlhs(arraytranspose(t2hat_7,transarray[3],redarray[2]),1,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x46990
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x46991
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,0.5,0);
	//x46992
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,0.5,0);
	//x47001
	leftlookupandpush(401,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x47006
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x47013
	pushlhs(t2_5,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x47014
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,0.5,0);
	//x47015
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,0.5,0);
	//x47035
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x47041
	pushlhs(arraytranspose(t2hat_17,transarray[3],redarray[2]),1,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,-1.0,0);
	//x47044
	pushlhs(t2_11,2,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-0.5,0);
	//x47045
	pushlhs(t2_10,2,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-0.5,0);
	//x47052
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x47053
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x47062
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x47110
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x47120
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x47200
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-0.5,0);
	//x47201
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-0.5,0);
	//x47202
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,0.5,0);
	//x47203
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,0.5,0);
	//x47204
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,0.5,0);
	//x47231
	leftlookupandpush(1021,t2_48,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x47240
	leftlookupandpush(1169,t2_16,transarray[1],NULL,2,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x47248
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x47260
	pushlhs(t2hat_3,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x47268
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x47310
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,0.5,0);
	//x47311
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,0.5,0);
	//x47312
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,0.5,0);
	//x47313
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,0.5,0);
	//x47314
	pushlhs(t2_11,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-0.5,0);
	//x47315
	pushlhs(t2_10,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-0.5,0);
	//x47395
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x47396
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x47904
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x48003
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x48827
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x54233
	leftlookupandpush(1161,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x54234
	leftlookupandpush(1162,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x54235
	pushlhs(t2_11,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x54236
	pushlhs(t2_10,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x54241
	pushlhs(t1_5,0,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x54242
	pushlhs(t1_4,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x54247
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x54248
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x54259
	leftlookupandpush(1210,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x54260
	leftlookupandpush(1211,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x54261
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x54262
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x54265
	pushlhs(t2_14,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x54268
	pushlhs(t2_11,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x54269
	pushlhs(t2_10,2,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x54270
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x54271
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x54274
	pushlhs(t1_5,0,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x54275
	pushlhs(t1_4,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x54288
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x54289
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x54306
	pushlhs(t2_38,2,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x54307
	pushlhs(t2_37,2,0,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x54312
	pushlhs(t2_41,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x54315
	pushlhs(t2_38,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,-1.0,0);
	//x54316
	pushlhs(t2_37,2,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,-1.0,0);
	//x54321
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x54338
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x54339
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x54343
	pushlhs(t1_3,0,0,1);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x54365
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x54366
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x54658
	leftlookupandpush(1150,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x54659
	leftlookupandpush(1149,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x54660
	leftlookupandpush(1242,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x54661
	leftlookupandpush(1243,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x54662
	leftlookupandpush(1244,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x54670
	leftlookupandpush(1245,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x54741
	leftlookupandpush(1247,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x54742
	leftlookupandpush(1246,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x54743
	leftlookupandpush(1248,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x54744
	leftlookupandpush(1249,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x54745
	leftlookupandpush(1250,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x54746
	leftlookupandpush(1251,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x54755
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x54756
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x54759
	pushlhs(t2_38,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x54760
	pushlhs(t2_37,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x54761
	pushlhs(t2_38,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,s,s},6),NULL,(size_t []) {c,c,s,c,s,s},NULL,6,-1.0,0);
	//x54762
	pushlhs(t2_37,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,s,s},6),NULL,(size_t []) {c,c,s,c,s,s},NULL,6,-1.0,0);
	//x54813
	pushlhs(t1_5,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-1.0,0);
	//x54814
	pushlhs(t1_4,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-1.0,0);
	//x54833
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x54834
	pushlhs(t1_4,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x54835
	pushlhs(t1_5,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x54836
	pushlhs(t1_4,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x54881
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x54882
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x54907
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x54908
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x54909
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x54935
	leftlookupandpush(1252,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,1.0,0);
	//x54936
	leftlookupandpush(1253,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,1.0,0);
	//x54937
	leftlookupandpush(1271,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x54938
	leftlookupandpush(1272,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x54939
	leftlookupandpush(1273,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x54940
	leftlookupandpush(1274,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x54947
	pushlhs(t2_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x54960
	pushlhs(t2_11,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x54961
	pushlhs(t2_10,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x54976
	pushlhs(t2_38,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x54977
	pushlhs(t2_37,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x55072
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55073
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55084
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x55085
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x55133
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x55134
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x55135
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x55147
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x55148
	pushlhs(t1_3,0,0,1);
	pushrhs(gchww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x55150
	pushlhs(t1_3,0,0,1);
	pushrhs(gchwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55159
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x55160
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x55161
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x55162
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x55210
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x55211
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x55274
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x55275
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x55276
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x55282
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x55283
	pushlhs(t1_5,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x55284
	pushlhs(t1_4,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x55913
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x57977
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,1.0,0);
	//x57978
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,1.0,0);
	//x58882
	pushlhs(t1_3,0,0,1);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x65964
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,1.0,0);
	//x65974
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x65979
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x65980
	pushlhs(t1_4,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x65982
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,1.0,0);
	//x65998
	pushlhs(arraytranspose(t2_19,transarray[3],NULL),2,1,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x66012
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x66055
	pushlhs(arraytranspose(t2_22,transarray[3],NULL),2,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,-1.0,0);
	//x66056
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,-1.0,0);
	//x66070
	leftlookupandpush(1218,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-1.0,0);
	//x66071
	leftlookupandpush(1219,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-1.0,0);
	//x66086
	pushlhs(arraytranspose(t2_49,transarray[3],NULL),2,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x66102
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x66120
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x66134
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x66135
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x66160
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x66178
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x66203
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,-1.0,0);
	//x66206
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,-1.0,0);
	//x66301
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x66345
	pushlhs(arraytranspose(t2_46,transarray[3],NULL),2,1,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x66354
	pushlhs(t2_14,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x66418
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x66419
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x66480
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x66502
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x66642
	leftlookupandpush(1313,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x66648
	pushlhs(t1_4,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x66662
	leftlookupandpush(1329,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x66772
	pushlhs(arraytranspose(t2_0,transarray[1],NULL),2,1,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x66792
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	runbatch();
	//x22526
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),retrieveres(319),ghhcp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(319);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x59801
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773),retrieveres(1277)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[6]},NULL,3),0,0,1);
	queueremoval(1277);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x71726
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781),retrieveres(1338)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7]},NULL,3),4,1,1);
	queueremoval(1338);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x3345
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(129),retrieveres(130),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(129);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3355
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(136),retrieveres(137),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(136);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3385
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(139),retrieveres(140),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(139);
	queueremoval(140);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x5045
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(188),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(187);
	queueremoval(188);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x7568
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(204),retrieveres(205),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(204);
	queueremoval(205);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x15030
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(260),retrieveres(261)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(260);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x15124
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(266),retrieveres(267)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(266);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x15128
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(72),retrieveres(268)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(268);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x16952
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(286),retrieveres(287),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(286);
	queueremoval(287);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x21813
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(247),retrieveres(314)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(314);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21825
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(315),retrieveres(302),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(315);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x22102
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(316),retrieveres(301),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(316);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x27940
	leftlookupandpush(1276,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),retrieveres(358),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(357);
	queueremoval(358);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x28055
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),retrieveres(382)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(381);
	queueremoval(382);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x28056
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),retrieveres(384)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(383);
	queueremoval(384);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x28818
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(494),retrieveres(495),gcxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(494);
	queueremoval(495);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x29338
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(572),retrieveres(573),ghcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(572);
	queueremoval(573);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x30237
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(611),retrieveres(612)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(611);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30241
	leftlookupandpush(1355,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(617),retrieveres(618),gacxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(617);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30290
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(633),retrieveres(634),gcxwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(633);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x31034
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(682),retrieveres(683)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(682);
	queueremoval(683);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x31091
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(691),retrieveres(692)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(691);
	queueremoval(692);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x31306
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(700),retrieveres(701)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(700);
	queueremoval(701);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x32547
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(750),retrieveres(751)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(750);
	queueremoval(751);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x34395
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(867),retrieveres(868),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(867);
	queueremoval(868);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x36479
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1039),retrieveres(1040)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1039);
	queueremoval(1040);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x37323
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1069),retrieveres(1070)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1069);
	queueremoval(1070);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x41826
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1132),retrieveres(1023)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1132);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x42209
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1133),retrieveres(1068)},(double []) {1.0,-0.5},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1133);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x42259
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1134),retrieveres(1135)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},redarray[3],2),0,0,1);
	queueremoval(1134);
	queueremoval(1135);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,s},5),permarray[1],(size_t []) {s,c,c,s,c,s},redarray[3],6,1.0,0);
	//x42288
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(1136),retrieveres(923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1136);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x43012
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1147),retrieveres(1148)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1147);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x43016
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1149),retrieveres(1150)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1149);
	queueremoval(1150);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x43078
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1151),retrieveres(1152)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},redarray[3],2),0,0,1);
	queueremoval(1151);
	queueremoval(1152);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x43105
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(1153),retrieveres(927)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1153);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x44107
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1156),gaxhcu,retrieveres(1157)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	queueremoval(1156);
	queueremoval(1157);
	pushres(initializeanything((size_t []) {c,c,x,s},4),permarray[2],(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x44126
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1159),gachcu,retrieveres(1160)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	queueremoval(1159);
	queueremoval(1160);
	pushres(initializeanything((size_t []) {c,c,c,s},4),permarray[2],(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x47680
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1173),retrieveres(1174)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1173);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x47751
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1178),retrieveres(1179)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1178);
	queueremoval(1179);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x47862
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1182),retrieveres(1183)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1182);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x47893
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1184),retrieveres(1185),gaxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1184);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x48926
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1192),retrieveres(1193)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1192);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x49467
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1199),retrieveres(1200)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1199);
	queueremoval(1200);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x49468
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1201),retrieveres(1202)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1201);
	queueremoval(1202);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x49469
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1203),retrieveres(1204)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1203);
	queueremoval(1204);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x55489
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1210),retrieveres(1211)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1210);
	queueremoval(1211);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x55490
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1212),retrieveres(1213)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1212);
	queueremoval(1213);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x55688
	leftlookupandpush(1079,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1229),retrieveres(1230),gxxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1229);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x57692
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1243),retrieveres(1244)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1243);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x57693
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1245),retrieveres(1246)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1245);
	queueremoval(1246);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x57721
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1247),retrieveres(1024)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1247);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x58363
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1248),retrieveres(1249)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1248);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x58367
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1252),retrieveres(1253)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1252);
	queueremoval(1253);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x58376
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1256),retrieveres(1257)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1256);
	queueremoval(1257);
	pushres(initializeanything((size_t []) {s,c,c,s,c,s},6),NULL,(size_t []) {s,c,c,s,c,s},NULL,6,1.0,0);
	//x59792
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1271),retrieveres(1272)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1271);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x59796
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1275),retrieveres(1276)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1275);
	queueremoval(1276);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x60136
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1282),retrieveres(1283),gchcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1282);
	queueremoval(1283);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x67159
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1310),retrieveres(1311)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(1311);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x67171
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1312),retrieveres(1027)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1312);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x67465
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1317),retrieveres(1318)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(1317);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x67816
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1322),retrieveres(1323)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1322);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x69142
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1328),retrieveres(1026)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1328);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x71393
	leftlookupandpush(1338,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1321),retrieveres(1336)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(1336);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x1998
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(7),retrieveres(8)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4048
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(7),retrieveres(8)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(7);
	queueremoval(8);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19363
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),retrieveres(313),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x2575
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(61),retrieveres(62),ghhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19985
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(61),retrieveres(62),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(61);
	queueremoval(62);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3343
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(126),retrieveres(127),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x14396
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(252),retrieveres(253)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x17328
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(252),retrieveres(253)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(252);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x17219
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(259),retrieveres(179)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x47715
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(364),retrieveres(1032),gaxxhp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x30685
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(647),retrieveres(652),gcxwh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x32664
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(795),retrieveres(796)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x71730
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(795),retrieveres(796)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(795);
	queueremoval(796);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x34459
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(871),retrieveres(872),gachcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x40703
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(871),retrieveres(872),gachcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(871);
	queueremoval(872);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10913
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),retrieveres(195),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x19485
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),retrieveres(195),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x30240
	leftlookupandpush(1361,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(615),retrieveres(616),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30261
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(615),retrieveres(616),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x48928
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(641),retrieveres(1031),gaxxhu},(double []) {-0.5,0.5,-0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x49145
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(641),retrieveres(1031),gaxxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x5126
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(192),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(192);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14397
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(254)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(254);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x22103
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(317),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(317);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x30684
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(651)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(651);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x36456
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1038)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1038);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x43286
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1154)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[3],1),0,0,1);
	queueremoval(1154);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x44106
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw,retrieveres(1155)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	queueremoval(1155);
	pushres(initializeanything((size_t []) {c,x,s,c},4),permarray[3],(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x44125
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw,retrieveres(1158)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	queueremoval(1158);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[3],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x45713
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1169)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1169);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x47750
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1177)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1177);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x49182
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1194)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1194);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x49230
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1197)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1197);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x55602
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1222)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1222);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x55769
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1233)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1233);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x57690
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1242)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1242);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x67146
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(1309)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(1309);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x67277
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1314)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1314);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x67537
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1319)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1319);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x69559
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1329)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1329);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x69567
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1330)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1330);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x71410
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1337)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1337);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x2110
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x19486
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(29);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x2115
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(31);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x2668
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(72)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(72);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4934
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(126),gcxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(126);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x14568
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(259)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(259);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x27878
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(327)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x38465
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(327),4,1,0);
	queueremoval(327);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x27985
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(364),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(364);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x28274
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(425)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38649
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(425),4,1,0);
	queueremoval(425);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x30528
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(647),gxchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(647);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x1986
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x30468
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(615),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(615);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x30315
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(641),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(641);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x0
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x1
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x3
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x4
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x5
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x6
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x7
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu,gahxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x8
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup,gahxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x9
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x10
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x11
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x12
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw,gacxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x13
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu,gacxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x14
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x15
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x16
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x17
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x18
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gacxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x19
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gacxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x21
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x22
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x23
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x24
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x25
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x26
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x27
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw,gahxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x28
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu,gahxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x29
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x30
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw,gahcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x31
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x32
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x33
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x34
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x35
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x36
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x37
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x38
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu,gahxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x39
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp,gahxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x40
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww,gacxww},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x41
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu,gacxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x42
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp,gacxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x43
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x44
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x45
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x46
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww,gahcww},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x47
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu,gahcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x48
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp,gahcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x49
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gacxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x50
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gacxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x51
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gacxup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x52
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x53
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x54
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x55
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x56
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x57
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x58
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww,gahxww},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x59
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu,gahxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x60
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp,gahxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x61
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww,gahcww},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x62
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu,gahcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x63
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp,gahcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x64
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x65
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x66
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x67
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw,gahxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x68
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu,gahxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x69
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup,gahxup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x70
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw,gahcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x71
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x72
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x73
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x74
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x75
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x181
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x182
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x189
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x190
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x248
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x249
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x265
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x266
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x267
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x430
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x443
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x455
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x464
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x473
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x599
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x697
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x698
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x916
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x917
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x928
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x935
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x946
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x970
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww,gahcww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x971
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu,gahcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x972
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp,gahcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x980
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x981
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1983
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(0)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1984
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x1985
	pushlhs(t1_2,0,0,0);
	pushrhs(gxpuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x1987
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x1988
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(2)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1989
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1990
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(3)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1991
	pushlhs(t1_6,0,0,1);
	pushrhs(gxppp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1992
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1993
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(4),retrieveres(5)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1994
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(6)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1995
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1996
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1997
	pushlhs(t2_36,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1999
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2000
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2001
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2002
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2003
	pushlhs(t1_2,0,0,0);
	pushrhs(gxppw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,-1.0,0);
	//x2004
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x2005
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x2006
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw,gxxwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2007
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu,gxxup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2008
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2009
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw,gcxwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2010
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu,gcxup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2011
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2012
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw,ghxwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2013
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu,ghxup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2014
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2017
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x2018
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x2019
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x2020
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x2023
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x2024
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x2026
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x2030
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x2031
	pushlhs(t1_2,0,0,0);
	pushrhs(gcppw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x2032
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(10)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2033
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxchp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2034
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2035
	pushlhs(t1_2,0,0,0);
	pushrhs(gpcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x2036
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2037
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxcph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2038
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw,gxcwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2039
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu,gxcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2040
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2041
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw,gccwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2042
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2043
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2044
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw,ghcwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2045
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,ghcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2046
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2049
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x2050
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x2052
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x2055
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2056
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2058
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2067
	pushlhs(t1_2,0,0,0);
	pushrhs(ghppw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2068
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2069
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2070
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),gxhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2071
	pushlhs(arraytranspose(t2_20,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2072
	pushlhs(arraytranspose(t2hat_6,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2073
	pushlhs(arraytranspose(t2_19,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2074
	pushlhs(arraytranspose(t2hat_5,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2075
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2076
	pushlhs(arraytranspose(t2_11,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2077
	pushlhs(arraytranspose(t2hat_1,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2078
	pushlhs(arraytranspose(t2_10,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2079
	pushlhs(arraytranspose(t2hat_0,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2080
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2081
	pushlhs(t1_2,0,0,0);
	pushrhs(gphpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2082
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(25)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2083
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),gxhph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2084
	pushlhs(arraytranspose(t2_24,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2085
	pushlhs(arraytranspose(t2_21,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2086
	pushlhs(arraytranspose(t2_18,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2087
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),gchph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2088
	pushlhs(arraytranspose(t2_15,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2089
	pushlhs(arraytranspose(t2_12,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2090
	pushlhs(arraytranspose(t2_9,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2091
	pushlhs(arraytranspose(t2_2,transarray[13],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2092
	pushlhs(arraytranspose(t2_1,transarray[13],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2095
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x2096
	pushlhs(t1_3,0,0,1);
	pushrhs(gachpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x2099
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2100
	pushlhs(t1_3,0,0,1);
	pushrhs(gachpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2109
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x2111
	pushlhs(t1_2,0,0,0);
	pushrhs(gxpuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x2112
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(30)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2113
	pushlhs(t1_6,0,0,1);
	pushrhs(gxppu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2114
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x2116
	pushlhs(t1_2,0,0,0);
	pushrhs(gxppw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,-1.0,0);
	//x2117
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2118
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2119
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2120
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw,gacxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2121
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu,gacxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2122
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2123
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2124
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2125
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2126
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x2127
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x2132
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x2133
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x2138
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,1.0,0);
	//x2139
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,1.0,0);
	//x2140
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x2141
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x2142
	pushlhs(t1_2,0,0,0);
	pushrhs(gpcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x2143
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2144
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),gxcph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2145
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34),retrieveres(35),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2146
	pushlhs(t1_2,0,0,0);
	pushrhs(gcppw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x2147
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2148
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),gxchp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2149
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gaxcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2150
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gaxcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2151
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2152
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2153
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2154
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2155
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2156
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2157
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2158
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x2159
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x2164
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2165
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2170
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2171
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2176
	pushlhs(t1_2,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2177
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2178
	pushlhs(t1_2,0,0,0);
	pushrhs(ghppw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2179
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2180
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),gxhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2181
	leftlookupandpush(1630,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2182
	leftlookupandpush(1631,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2183
	leftlookupandpush(1632,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2184
	leftlookupandpush(1633,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2185
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2186
	leftlookupandpush(1635,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2187
	leftlookupandpush(1636,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2188
	leftlookupandpush(1637,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2189
	leftlookupandpush(1638,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2190
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x2191
	pushlhs(t1_3,0,0,1);
	pushrhs(gachpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x2194
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2195
	pushlhs(t1_3,0,0,1);
	pushrhs(gachpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2206
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2207
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2208
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu,gahxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2209
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp,gahxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2210
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww,gacxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2211
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu,gacxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2212
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp,gacxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2213
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2214
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2215
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2216
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww,gahcww},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2217
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu,gahcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2218
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp,gahcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2219
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw,gcxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2220
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw,gcxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2221
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw,ghxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2222
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw,ghxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2223
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww,gxcww},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2224
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw,gxcuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2225
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw,gxcpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2226
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww,gccww},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2227
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw,gccuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2228
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw,gccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2229
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww,ghcww},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2230
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw,ghcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2231
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw,ghcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2232
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x2233
	pushlhs(t1_3,0,0,1);
	pushrhs(gccww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x2234
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x2235
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2236
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2237
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2238
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2239
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2240
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2241
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2242
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu,gahxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2243
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup,gahxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2244
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gacxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2245
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gacxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2246
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gacxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2247
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2248
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2249
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2250
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2251
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2252
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2253
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu,gxxwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2254
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu,gxxuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2255
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu,gxxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2256
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu,gcxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2257
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gcxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2258
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu,gcxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2259
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu,ghxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2260
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu,ghxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2261
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu,ghxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2262
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu,gxcwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2263
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gxcuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2264
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu,gxcpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2265
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu,gccwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2266
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2267
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2268
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu,ghcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2269
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,ghcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2270
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,ghcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2277
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,1.0,0);
	//x2278
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2279
	pushlhs(t1_3,0,0,1);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2280
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2281
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2282
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2284
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw,gacxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2285
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu,gacxup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2287
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2288
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2290
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2291
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2293
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2294
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2296
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2297
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2299
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw,gahxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2300
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu,gahxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2301
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2302
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw,gahcwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2303
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2304
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2305
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2306
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2307
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2308
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp,gxxwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2309
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup,gxxup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2311
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp,gcxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2312
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gcxup},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2314
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp,ghxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2315
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup,ghxup},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2317
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp,gxcwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2318
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gxcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2320
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp,gccwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2321
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2323
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp,ghcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2324
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,ghcup},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2326
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp,gxhwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2327
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup,gxhup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2328
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2329
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp,gchwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2330
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,gchup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2331
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2332
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2333
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2334
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2349
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,1.0,0);
	//x2350
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2351
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2353
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2354
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2355
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2356
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2357
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2358
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x2359
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x2362
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2363
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2364
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2365
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2366
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2367
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2368
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2371
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x2372
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x2373
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x2380
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x2381
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x2382
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x2389
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x2390
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2391
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2395
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu,gcxuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x2396
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp,gcxpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x2399
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw,gxxwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2400
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu,gxxuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2401
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup,gxxpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2402
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw,gcxwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2403
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gcxuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2404
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gcxpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2405
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw,ghxwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2408
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,1.0,0);
	//x2409
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x2410
	pushlhs(t1_1,0,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x2411
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x2412
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x2413
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x2414
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x2415
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x2416
	pushlhs(t1_1,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x2419
	pushlhs(t1_1,0,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x2420
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x2421
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x2422
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x2423
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x2424
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x2425
	pushlhs(t1_1,0,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x2429
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x2430
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2431
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2433
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x2434
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x2435
	pushlhs(t1_2,0,0,0);
	pushrhs(gcpww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x2436
	pushlhs(t1_2,0,0,0);
	pushrhs(gcpuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2437
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(42)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2438
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),gxchu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x2439
	pushlhs(t1_2,0,0,0);
	pushrhs(gpcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x2440
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gxcuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x2441
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),gxchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x2442
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2443
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),gcchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2444
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2445
	pushlhs(t1_2,0,0,0);
	pushrhs(gcchw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2446
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2447
	pushlhs(t1_2,0,0,0);
	pushrhs(gpcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x2448
	pushlhs(t1_2,0,0,0);
	pushrhs(gpcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x2449
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(50)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x2450
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),gxcuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x2451
	pushlhs(t1_2,0,0,0);
	pushrhs(gcpuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2452
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),gxchu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x2453
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x2454
	pushlhs(t1_2,0,0,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x2455
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww,gaxcww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2456
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu,gaxcwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2457
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp,gaxcwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2458
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2459
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2460
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2464
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gaxcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2465
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gaxcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2466
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gaxcup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2467
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2468
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2469
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2470
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2473
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x2474
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x2475
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x2482
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x2483
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,1.0,0);
	//x2484
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x2485
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x2494
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x2495
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x2496
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2497
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2502
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww,gxcww},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2503
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu,gxcuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2504
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp,gxcpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2505
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww,gccww},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2506
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu,gccuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2507
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp,gccpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2511
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw,gxcwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2512
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu,gxcuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2513
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup,gxcpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2514
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw,gccwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2515
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2516
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2517
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw,ghcwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2520
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,1.0,0);
	//x2521
	pushlhs(t1_2,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x2522
	pushlhs(t1_1,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x2523
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x2524
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x2525
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x2526
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x2527
	pushlhs(t1_2,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x2528
	pushlhs(t1_1,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x2532
	pushlhs(t1_1,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x2533
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x2534
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,1.0,0);
	//x2535
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x2536
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x2539
	pushlhs(t1_2,0,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x2540
	pushlhs(t1_1,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x2545
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x2546
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x2547
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2548
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2559
	pushlhs(t1_2,0,0,0);
	pushrhs(ghpww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x2560
	pushlhs(t1_2,0,0,0);
	pushrhs(ghpuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2561
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(54)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2562
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),gxhhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2563
	pushlhs(t1_2,0,0,0);
	pushrhs(gphuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2564
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),gxhuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2565
	pushlhs(t1_2,0,0,0);
	pushrhs(gphpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2566
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2567
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),gxhph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2568
	leftlookupandpush(1643,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2569
	leftlookupandpush(1644,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2570
	leftlookupandpush(1645,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2571
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59),retrieveres(60),gchph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2572
	leftlookupandpush(1647,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2573
	leftlookupandpush(1648,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2574
	leftlookupandpush(1649,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2576
	leftlookupandpush(1650,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2577
	leftlookupandpush(1651,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2578
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww,gxhww},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2579
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw,gxhuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2580
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw,gxhpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2581
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww,gchww},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2582
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw,gchuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2583
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw,gchpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2584
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2585
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2586
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2587
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2588
	pushlhs(t1_3,0,0,1);
	pushrhs(gchww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2589
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu,gxhwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x2590
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu,gxhuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x2591
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu,gxhpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x2592
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu,gchwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x2593
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,gchuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x2594
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,gchpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x2595
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2596
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	runbatch();
}
