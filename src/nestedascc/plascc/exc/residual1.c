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


	//x28442
	leftlookupandpush(998,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-0.5,0);
	//x28443
	leftlookupandpush(999,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-0.5,0);
	//x28461
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x28487
	leftlookupandpush(1000,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-0.5,0);
	//x28488
	leftlookupandpush(1001,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-0.5,0);
	//x28489
	leftlookupandpush(1003,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x28490
	leftlookupandpush(1004,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x28491
	leftlookupandpush(1005,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-0.5,0);
	//x28492
	leftlookupandpush(1006,t2_9,transarray[3],NULL,2,0);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-0.5,0);
	//x28507
	leftlookupandpush(995,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x28508
	leftlookupandpush(996,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x28513
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x28533
	pushlhs(t1_5,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x28534
	pushlhs(t1_4,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x28535
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x28536
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x28537
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x28538
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x28543
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x28544
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x28545
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x28546
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x28598
	leftlookupandpush(1007,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,-0.5,0);
	//x28599
	leftlookupandpush(1008,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,-0.5,0);
	//x28600
	leftlookupandpush(1022,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x28601
	leftlookupandpush(1023,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x28602
	leftlookupandpush(1024,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-0.5,0);
	//x28603
	leftlookupandpush(1025,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-0.5,0);
	//x28638
	leftlookupandpush(1009,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x28639
	leftlookupandpush(1010,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x28644
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x28645
	pushlhs(t1_3,0,0,1);
	pushrhs(gachww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x28647
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x28652
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x28653
	pushlhs(t1_3,0,0,1);
	pushrhs(gachwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x28655
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x28704
	pushlhs(arraytranspose(t2hat_13,transarray[0],redarray[0]),1,1,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,-1.0,0);
	//x28826
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,-0.5,0);
	//x28827
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,-1.0,0);
	//x28828
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,-0.5,0);
	//x28829
	pushlhs(t1_5,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-0.5,0);
	//x28830
	pushlhs(t1_5,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x28831
	pushlhs(t1_4,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-0.5,0);
	//x29061
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,1.0,0);
	//x29086
	pushlhs(t1_3,0,0,1);
	pushrhs(gccww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x29147
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x29148
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x29154
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,1.0,0);
	//x29156
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x29157
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x29158
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x29181
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,1.0,0);
	//x29182
	pushlhs(t1_3,0,0,1);
	pushrhs(gccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,1.0,0);
	//x29188
	pushlhs(t1_3,0,0,1);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x29191
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x29192
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x31693
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,1.0,0);
	//x31694
	pushlhs(arraytranspose(t2hat_7,transarray[3],redarray[2]),1,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x31699
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x31700
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,0.5,0);
	//x31701
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,0.5,0);
	//x31709
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x31710
	leftlookupandpush(401,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x31715
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x31716
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,-1.0,0);
	//x31717
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,-1.0,0);
	//x31722
	pushlhs(t2_5,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x31723
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,0.5,0);
	//x31724
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,0.5,0);
	//x31741
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x31744
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x31750
	pushlhs(arraytranspose(t2hat_17,transarray[3],redarray[2]),1,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,-1.0,0);
	//x31753
	pushlhs(t2_11,2,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-0.5,0);
	//x31754
	pushlhs(t2_10,2,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-0.5,0);
	//x31761
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x31762
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x31771
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x31812
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x31819
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x31828
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x31829
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x31909
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-0.5,0);
	//x31910
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-0.5,0);
	//x31911
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,0.5,0);
	//x31912
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,0.5,0);
	//x31913
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,0.5,0);
	//x31940
	leftlookupandpush(918,t2_48,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31943
	pushlhs(t2_11,2,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x31944
	pushlhs(t2_10,2,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x31949
	leftlookupandpush(989,t2_16,transarray[1],NULL,2,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x31957
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x31969
	pushlhs(t2hat_3,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x31977
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x31993
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,-1.0,0);
	//x31994
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,-1.0,0);
	//x31995
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,-1.0,0);
	//x31996
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,-1.0,0);
	//x32019
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,0.5,0);
	//x32020
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,0.5,0);
	//x32021
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,0.5,0);
	//x32022
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,0.5,0);
	//x32023
	pushlhs(t2_11,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-0.5,0);
	//x32024
	pushlhs(t2_10,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-0.5,0);
	//x32104
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x32105
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x32128
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x32129
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x32219
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x32220
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x32221
	pushlhs(t2_11,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x32222
	pushlhs(t2_10,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x32513
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x32537
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x32821
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x35228
	leftlookupandpush(1026,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,s},6),NULL,(size_t []) {s,s,s,x,w,s},NULL,6,1.0,0);
	//x35229
	leftlookupandpush(1027,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,s},6),NULL,(size_t []) {s,s,s,x,w,s},NULL,6,1.0,0);
	//x35230
	leftlookupandpush(1114,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,1.0,0);
	//x35231
	leftlookupandpush(1115,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,1.0,0);
	//x35254
	leftlookupandpush(1116,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,1.0,0);
	//x35255
	leftlookupandpush(1117,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,s},6),NULL,(size_t []) {s,s,s,c,w,s},NULL,6,1.0,0);
	//x35256
	leftlookupandpush(1118,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x35257
	leftlookupandpush(1119,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x35270
	leftlookupandpush(788,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x35271
	leftlookupandpush(789,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x35272
	pushlhs(t2_11,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x35273
	pushlhs(t2_10,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x35278
	pushlhs(t1_5,0,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35279
	pushlhs(t1_4,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35284
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x35285
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x35296
	leftlookupandpush(1122,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x35297
	leftlookupandpush(1123,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x35298
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x35299
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x35302
	pushlhs(t2_14,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x35305
	pushlhs(t2_11,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x35306
	pushlhs(t2_10,2,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x35307
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x35308
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x35311
	pushlhs(t1_5,0,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35312
	pushlhs(t1_4,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x35325
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x35326
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x35343
	pushlhs(t2_38,2,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x35344
	pushlhs(t2_37,2,0,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x35349
	pushlhs(t2_41,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x35352
	pushlhs(t2_38,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,-1.0,0);
	//x35353
	pushlhs(t2_37,2,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,-1.0,0);
	//x35358
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x35375
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x35376
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x35377
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x35378
	pushlhs(t1_3,0,0,1);
	pushrhs(gchuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x35380
	pushlhs(t1_3,0,0,1);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x35402
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35403
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35467
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x35695
	leftlookupandpush(1121,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x35696
	leftlookupandpush(1120,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x35697
	leftlookupandpush(1157,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x35698
	leftlookupandpush(1158,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x35699
	leftlookupandpush(1159,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,1.0,0);
	//x35707
	leftlookupandpush(1160,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x35708
	leftlookupandpush(1161,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x35769
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x35778
	leftlookupandpush(1162,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x35779
	leftlookupandpush(1163,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x35780
	leftlookupandpush(1165,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x35781
	leftlookupandpush(1166,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,1.0,0);
	//x35782
	leftlookupandpush(1167,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x35783
	leftlookupandpush(1168,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x35792
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x35793
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x35796
	pushlhs(t2_38,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x35797
	pushlhs(t2_37,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x35798
	pushlhs(t2_38,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,s,s},6),NULL,(size_t []) {c,c,s,c,s,s},NULL,6,-1.0,0);
	//x35799
	pushlhs(t2_37,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,s,s},6),NULL,(size_t []) {c,c,s,c,s,s},NULL,6,-1.0,0);
	//x35808
	leftlookupandpush(1169,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x35809
	leftlookupandpush(1170,t2_9,transarray[3],NULL,2,0);
	pushrhs(gccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,1.0,0);
	//x35850
	pushlhs(t1_5,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-1.0,0);
	//x35851
	pushlhs(t1_4,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-1.0,0);
	//x35870
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x35871
	pushlhs(t1_4,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x35872
	pushlhs(t1_5,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x35873
	pushlhs(t1_4,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x35914
	pushlhs(t1_2,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x35915
	pushlhs(t1_1,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x35917
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x35918
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x35919
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,-1.0,0);
	//x35944
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x35945
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x35946
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x35947
	pushlhs(t1_5,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x35972
	leftlookupandpush(1177,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,1.0,0);
	//x35973
	leftlookupandpush(1178,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,w},6),NULL,(size_t []) {s,s,s,s,w,w},NULL,6,1.0,0);
	//x35974
	leftlookupandpush(1194,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x35975
	leftlookupandpush(1195,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x35976
	leftlookupandpush(1196,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x35977
	leftlookupandpush(1197,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x35978
	leftlookupandpush(1198,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,s},6),NULL,(size_t []) {s,s,s,s,w,s},NULL,6,1.0,0);
	//x35979
	leftlookupandpush(1199,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,s},6),NULL,(size_t []) {s,s,s,s,w,s},NULL,6,1.0,0);
	//x35980
	leftlookupandpush(1200,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x35981
	leftlookupandpush(1201,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x35984
	pushlhs(t2_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x35997
	pushlhs(t2_11,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x35998
	pushlhs(t2_10,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x36013
	pushlhs(t2_38,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x36014
	pushlhs(t2_37,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x36023
	leftlookupandpush(1202,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x36024
	leftlookupandpush(1203,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x36109
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x36110
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x36121
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x36122
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x36170
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x36171
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x36172
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x36184
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x36185
	pushlhs(t1_3,0,0,1);
	pushrhs(gchww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x36187
	pushlhs(t1_3,0,0,1);
	pushrhs(gchwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x36196
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x36197
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x36198
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x36199
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x36247
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x36248
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x36277
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x36311
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x36312
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x36313
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x36319
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x36320
	pushlhs(t1_5,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x36321
	pushlhs(t1_4,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x37015
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x37016
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x37050
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x40564
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,1.0,0);
	//x40574
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x40579
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x40580
	pushlhs(t1_4,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x40582
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,1.0,0);
	//x40583
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,1.0,0);
	//x40598
	pushlhs(arraytranspose(t2_19,transarray[3],NULL),2,1,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x40604
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,1.0,0);
	//x40605
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,1.0,0);
	//x40610
	pushlhs(t2_2,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x40611
	pushlhs(t2_1,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x40612
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x40613
	leftlookupandpush(327,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x40619
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x40620
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x40623
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x40655
	pushlhs(arraytranspose(t2_22,transarray[3],NULL),2,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,-1.0,0);
	//x40656
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,-1.0,0);
	//x40670
	leftlookupandpush(1130,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-1.0,0);
	//x40671
	leftlookupandpush(1131,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-1.0,0);
	//x40686
	pushlhs(arraytranspose(t2_49,transarray[3],NULL),2,1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x40696
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x40697
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x40702
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x40720
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x40734
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x40735
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x40760
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x40778
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x40803
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,-1.0,0);
	//x40806
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,-1.0,0);
	//x40900
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x40901
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x40902
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x40945
	pushlhs(arraytranspose(t2_46,transarray[3],NULL),2,1,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x40948
	leftlookupandpush(1255,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x40949
	leftlookupandpush(1256,t2_12,transarray[1],NULL,2,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x40954
	pushlhs(t2_14,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x40955
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x40956
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x40968
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x40984
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x40985
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x40986
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x40987
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x41008
	pushlhs(t2_2,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x41009
	pushlhs(t2_1,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x41010
	pushlhs(t2_2,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x41011
	pushlhs(t2_1,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x41012
	leftlookupandpush(1272,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x41013
	leftlookupandpush(1273,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x41018
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x41019
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x41028
	leftlookupandpush(919,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x41031
	leftlookupandpush(1286,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x41032
	leftlookupandpush(1287,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x41035
	leftlookupandpush(1089,t2_16,transarray[1],NULL,2,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x41042
	pushlhs(t1_3,0,0,1);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x41048
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x41051
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x41052
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x41064
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x41079
	pushlhs(t1_4,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x41080
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x41081
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x41082
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x41083
	pushlhs(t2_1,2,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x41102
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x41105
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-1.0,0);
	//x41106
	pushlhs(t1_4,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-1.0,0);
	//x41242
	leftlookupandpush(1243,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x41248
	pushlhs(t1_4,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x41249
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x41250
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x41255
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x41256
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x41262
	leftlookupandpush(1271,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x41265
	leftlookupandpush(1291,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x41266
	leftlookupandpush(1292,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x41271
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x41272
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x41305
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x41306
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x41307
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x41308
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x41329
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x41330
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x41331
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x41332
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x41333
	leftlookupandpush(1314,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x41334
	leftlookupandpush(1315,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x41339
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x41340
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x41372
	pushlhs(arraytranspose(t2_0,transarray[1],NULL),2,1,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x41392
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x41429
	pushlhs(t2_2,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x41430
	pushlhs(t2_1,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x41519
	pushlhs(t2_2,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x41520
	pushlhs(t2_1,2,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x41521
	leftlookupandpush(1326,t2_15,transarray[1],NULL,2,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x41522
	leftlookupandpush(1327,t2_12,transarray[1],NULL,2,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x41527
	pushlhs(t2hat_1,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x41528
	pushlhs(t2hat_0,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	runbatch();
	//x18727
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),retrieveres(319),ghhcp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(319);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x32410
	pushlhs(arraytranspose(t2_4,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(333),retrieveres(334),retrieveres(1063)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(1063);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x33076
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(447),retrieveres(448),retrieveres(1090)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(1090);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x38195
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773),retrieveres(1204)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(1204);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x42770
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(1054),retrieveres(1055),retrieveres(1277)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	queueremoval(1277);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x42921
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),retrieveres(1295),ghcuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	queueremoval(1295);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x43724
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781),retrieveres(1330)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),4,1,1);
	queueremoval(1330);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x3231
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(129),retrieveres(130),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(129);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3241
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(136),retrieveres(137),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(136);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3262
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(139),retrieveres(140),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(139);
	queueremoval(140);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x4687
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(188),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(187);
	queueremoval(188);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x6700
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(204),retrieveres(205),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(204);
	queueremoval(205);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12704
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(260),retrieveres(261)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(260);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12798
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(266),retrieveres(267)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(266);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12802
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(72),retrieveres(268)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(268);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x14098
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(286),retrieveres(287),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(286);
	queueremoval(287);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x18014
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(247),retrieveres(314)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(314);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18026
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(315),retrieveres(302),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(315);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x18303
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(316),retrieveres(301),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(316);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x23367
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(321),retrieveres(322)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(321);
	queueremoval(322);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x23421
	leftlookupandpush(1210,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),retrieveres(358),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(357);
	queueremoval(358);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x23486
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),retrieveres(382)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(381);
	queueremoval(382);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x23487
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),retrieveres(384)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(383);
	queueremoval(384);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x23550
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(404),retrieveres(405)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(404);
	queueremoval(405);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x23565
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(413),retrieveres(414)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(413);
	queueremoval(414);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x23589
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(421);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x23702
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(431),retrieveres(432)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(431);
	queueremoval(432);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x23709
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(436);
	queueremoval(437);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x23844
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(494),retrieveres(495),gcxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(494);
	queueremoval(495);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x23891
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),retrieveres(506)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(505);
	queueremoval(506);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x24019
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(572),retrieveres(573),ghcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(572);
	queueremoval(573);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x24224
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(600),retrieveres(601)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(600);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x24514
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(611),retrieveres(612)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(611);
	queueremoval(612);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x24518
	leftlookupandpush(1360,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(617),retrieveres(618),gacxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(617);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x24544
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(633),retrieveres(634),gcxwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(633);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x24798
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(658),retrieveres(659)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(658);
	queueremoval(659);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x24845
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(682),retrieveres(683)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(682);
	queueremoval(683);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x24868
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(691),retrieveres(692)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(691);
	queueremoval(692);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x24979
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(700),retrieveres(701)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(700);
	queueremoval(701);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x24990
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(708),retrieveres(709)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(708);
	queueremoval(709);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x25404
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(750),retrieveres(751)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(750);
	queueremoval(751);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x25453
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(784)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(783);
	queueremoval(784);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x25454
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),retrieveres(786)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(785);
	queueremoval(786);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x25480
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),retrieveres(791)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(790);
	queueremoval(791);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x25481
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(792);
	queueremoval(793);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x25544
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(804),retrieveres(805)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(804);
	queueremoval(805);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x25545
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(803),retrieveres(806)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(806);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x25645
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(808),retrieveres(809)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(808);
	queueremoval(809);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x25646
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(810),retrieveres(811)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(810);
	queueremoval(811);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x26234
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(867),retrieveres(868),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(867);
	queueremoval(868);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x29337
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(995),retrieveres(996)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},redarray[3],2),0,0,1);
	queueremoval(995);
	queueremoval(996);
	pushres(initializeanything((size_t []) {u,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {u,c,c,s,s,s},redarray[3],6,1.0,0);
	//x29575
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(998),retrieveres(999)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(998);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x29578
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1000),retrieveres(1001)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1000);
	queueremoval(1001);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x29735
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1003),retrieveres(1004)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1003);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x29739
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1007);
	queueremoval(1008);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x29757
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},redarray[3],2),0,0,1);
	queueremoval(1009);
	queueremoval(1010);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,s},5),permarray[1],(size_t []) {s,c,c,s,c,s},redarray[3],6,1.0,0);
	//x29766
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(1011),retrieveres(953)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1011);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x30045
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1022),retrieveres(1023)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1022);
	queueremoval(1023);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x30049
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1026),retrieveres(1027)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1026);
	queueremoval(1027);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x30087
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028),retrieveres(1029)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},redarray[3],2),0,0,1);
	queueremoval(1028);
	queueremoval(1029);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x30096
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(1030),retrieveres(1031)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1030);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x30475
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1038),gaxhcu,retrieveres(1039)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	queueremoval(1038);
	queueremoval(1039);
	pushres(initializeanything((size_t []) {c,c,x,s},4),permarray[2],(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x30494
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1041),gachcu,retrieveres(1042)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	queueremoval(1041);
	queueremoval(1042);
	pushres(initializeanything((size_t []) {c,c,c,s},4),permarray[2],(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x32379
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1059),retrieveres(1060)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1059);
	queueremoval(1060);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x32424
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1067),retrieveres(1068)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1067);
	queueremoval(1068);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x32480
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1072),retrieveres(1073)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1072);
	queueremoval(1073);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x32504
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1074),retrieveres(1075),gaxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1074);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x32618
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(519),retrieveres(1079)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1079);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x32920
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1084),retrieveres(1085)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1084);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x33225
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1097),retrieveres(1098)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1097);
	queueremoval(1098);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x33226
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1099),retrieveres(1100)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1099);
	queueremoval(1100);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x33227
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1101),retrieveres(1102)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1101);
	queueremoval(1102);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x33522
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1103),retrieveres(1104),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1103);
	queueremoval(1104);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x33598
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1105),retrieveres(1106)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1105);
	queueremoval(1106);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x33754
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1109),retrieveres(1110)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1109);
	queueremoval(1110);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x36468
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1122),retrieveres(1123)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1122);
	queueremoval(1123);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x36469
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1124),retrieveres(1125)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1124);
	queueremoval(1125);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x36516
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1130),retrieveres(1131)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1130);
	queueremoval(1131);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x36524
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1135),retrieveres(1136)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1135);
	queueremoval(1136);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x36579
	leftlookupandpush(965,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),retrieveres(1142),gxxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1141);
	queueremoval(1142);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x36613
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1143),retrieveres(1144)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1143);
	queueremoval(1144);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x36620
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1146),retrieveres(1147)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1146);
	queueremoval(1147);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x36658
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(468),retrieveres(1153)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1153);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x37425
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1158),retrieveres(1159)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1158);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x37426
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1160),retrieveres(1161)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1160);
	queueremoval(1161);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x37437
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1162),retrieveres(1163)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1162);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x37681
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1165),retrieveres(1166)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1165);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x37685
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1169),retrieveres(1170)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1169);
	queueremoval(1170);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x37692
	leftlookupandpush(1419,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1171),retrieveres(1172),gxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1171);
	queueremoval(1172);
	pushres(initializeanything((size_t []) {c,s,s,c,c,s},6),NULL,(size_t []) {c,s,s,c,c,s},NULL,6,1.0,0);
	//x37694
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1173),retrieveres(1174)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1173);
	queueremoval(1174);
	pushres(initializeanything((size_t []) {s,c,c,s,c,s},6),NULL,(size_t []) {s,c,c,s,c,s},NULL,6,1.0,0);
	//x37801
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1179),retrieveres(1180),gcccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1179);
	queueremoval(1180);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x38031
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1191),retrieveres(1192),gchcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1191);
	queueremoval(1192);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x38186
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1194),retrieveres(1195)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1194);
	queueremoval(1195);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x38190
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1198),retrieveres(1199)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1198);
	queueremoval(1199);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x38193
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1200),retrieveres(1201)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1200);
	queueremoval(1201);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38194
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1202),retrieveres(1203)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1202);
	queueremoval(1203);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38212
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1205);
	queueremoval(1206);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x38365
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1211),retrieveres(1212),gchcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1211);
	queueremoval(1212);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x38501
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(1218),retrieveres(1219)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1218);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x38502
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(828),retrieveres(1220)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1220);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x41743
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1239),retrieveres(1240)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1240);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x41755
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1241),retrieveres(1242)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1241);
	queueremoval(1242);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,1.0,0);
	//x41809
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1246),retrieveres(1247)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1246);
	queueremoval(1247);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x41911
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1255),retrieveres(1256)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1255);
	queueremoval(1256);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x41969
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(1258),retrieveres(1259)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1258);
	queueremoval(1259);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x42018
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1262),retrieveres(1263)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1262);
	queueremoval(1263);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x42552
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1269),retrieveres(1270)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1269);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x42852
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1286),retrieveres(1287)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1286);
	queueremoval(1287);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42855
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1288),retrieveres(1289)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1288);
	queueremoval(1289);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42918
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(449),retrieveres(1294)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1294);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x42955
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1193),retrieveres(1299),ghccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1299);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x43047
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1305),retrieveres(1306),ghccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1305);
	queueremoval(1306);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x43532
	leftlookupandpush(1330,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1261),retrieveres(1308)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1308);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x43533
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1309),retrieveres(1310)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1309);
	queueremoval(1310);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x43541
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1311),retrieveres(1312)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1311);
	queueremoval(1312);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x43553
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1314),retrieveres(1315)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(1314);
	queueremoval(1315);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x43563
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1316),retrieveres(1317)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1316);
	queueremoval(1317);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x43674
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1326),retrieveres(1327)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1326);
	queueremoval(1327);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x43677
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1328),retrieveres(1329)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1328);
	queueremoval(1329);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43816
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1332),retrieveres(1333)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(1332);
	queueremoval(1333);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x43971
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1336),retrieveres(1337)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1336);
	queueremoval(1337);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43974
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1338),retrieveres(1339)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(1338);
	queueremoval(1339);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x1998
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(7),retrieveres(8)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3743
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(7),retrieveres(8)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(7);
	queueremoval(8);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16094
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),retrieveres(313),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x2575
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(61),retrieveres(62),ghhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16716
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(61),retrieveres(62),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(61);
	queueremoval(62);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3229
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(126),retrieveres(127),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x12070
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(252),retrieveres(253)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x14474
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(252),retrieveres(253)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(252);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x14365
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(259),retrieveres(179)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x32389
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(364),retrieveres(1061),gaxxhp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x23469
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),retrieveres(368)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x36369
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),retrieveres(368)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(367);
	queueremoval(368);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x23595
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x26216
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(422);
	queueremoval(423);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x23741
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(450),retrieveres(451)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27785
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(450),retrieveres(451)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(450);
	queueremoval(451);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x24697
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(647),retrieveres(652),gcxwh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x25215
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(739),gchhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x43044
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(739),gchhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(739);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x25401
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(744),retrieveres(745)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x38225
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(744),retrieveres(745)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(744);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x25433
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(772);
	queueremoval(773);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x25451
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(780);
	queueremoval(781);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x25491
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(795),retrieveres(796)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x43728
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(795),retrieveres(796)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(795);
	queueremoval(796);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x26261
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(861),retrieveres(869),gaxhhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x26208
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x26294
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(862);
	queueremoval(863);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x26212
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(865),retrieveres(866),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26295
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(865),retrieveres(866),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(865);
	queueremoval(866);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x26298
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(871),retrieveres(872),gachcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x29013
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(871),retrieveres(872),gachcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(871);
	queueremoval(872);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x29315
	leftlookupandpush(1428,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc,retrieveres(993),retrieveres(994)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x,s,c},6),permarray[3],(size_t []) {c,s,s,x,s,c},NULL,6,1.0,0);
	//x42049
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(993),retrieveres(994),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(993);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x32799
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1081),retrieveres(1082),gacccp},(double []) {1.0,1.0,0.5},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x33531
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1081),retrieveres(1082),gacccp},(double []) {2.0,2.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(1081);
	queueremoval(1082);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x38010
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1148),retrieveres(1044)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x9383
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),retrieveres(195),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x16216
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),retrieveres(195),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x23832
	leftlookupandpush(1494,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(492),retrieveres(493),gxxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x42023
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(492),retrieveres(493),gxxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x24517
	leftlookupandpush(1373,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(615),retrieveres(616),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x24538
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(615),retrieveres(616),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x32922
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(641),retrieveres(940),gaxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-0.5,0);
	//x33027
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(641),retrieveres(940),gaxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,-1.0,0);
	//x24795
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(653),retrieveres(654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x36628
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(653),retrieveres(654)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x37700
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(653),retrieveres(654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(653);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x25079
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x25216
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(727);
	queueremoval(728);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x29828
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(1014),retrieveres(1015)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x37823
	leftlookupandpush(1336,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1014),retrieveres(1015),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x42884
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1014),retrieveres(1015),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(1015);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x23414
	leftlookupandpush(1209,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),retrieveres(352),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x23644
	leftlookupandpush(1501,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),retrieveres(352),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x41760
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),retrieveres(352),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x37492
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(528),retrieveres(925),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,-1.0,0);
	//x42556
	leftlookupandpush(1337,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(528),retrieveres(925),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x29829
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(1016),retrieveres(1017)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x30004
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),gahccu,retrieveres(1017)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[2],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x37824
	leftlookupandpush(1519,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x42783
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1016);
	queueremoval(1017);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x24525
	leftlookupandpush(1515,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x24589
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x29624
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x42554
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x4768
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(192),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(192);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x12071
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(254)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(254);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x18304
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(317),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(317);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x23561
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(410)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(410);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x23619
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(424)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(424);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x24696
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(651)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(651);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x24829
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(681)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(681);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x25455
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(787);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x25700
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(818)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(818);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x26865
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(917)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(917);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x29574
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(997)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(997);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x30202
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1036)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[3],1),0,0,1);
	queueremoval(1036);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x30474
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw,retrieveres(1037)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	queueremoval(1037);
	pushres(initializeanything((size_t []) {c,x,s,c},4),permarray[5],(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x30493
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw,retrieveres(1040)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	queueremoval(1040);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[5],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x32367
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1057)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[4],1),0,0,1);
	queueremoval(1057);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x32407
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1062)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1062);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x32423
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1066)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1066);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x33061
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1086)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1086);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x33085
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1091)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1091);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x36519
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1134)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1134);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x36616
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1145);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x37423
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1157)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1157);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x38030
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1190),gchcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1190);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x41735
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(1238)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1238);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x41796
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1243)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1243);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41815
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1248)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1248);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41816
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1249),4,1,0);
	queueremoval(1249);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41829
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1252)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1252);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41953
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1257)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1257);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x42740
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1271)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1271);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x42748
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1274)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1274);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x42901
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1290),4,1,0);
	queueremoval(1290);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x42908
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1293)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1293);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x43527
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1307)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1307);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43549
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1313)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1313);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x2110
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x16217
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
	//x4576
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(126),gcxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(126);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x12242
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(259)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(259);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x23375
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(327)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43805
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(327),4,1,0);
	queueremoval(327);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x23438
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(364),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(364);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x26215
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),gaxhhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(420);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x23623
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(425)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27750
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(425),4,1,0);
	queueremoval(425);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x23740
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(449)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(449);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23759
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(468)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(468);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23921
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(519)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(519);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x24632
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(647),gxchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(647);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x25518
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(803)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(803);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x25796
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(828)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(828);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x26207
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(861),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(861);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36629
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1148)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1148);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x38033
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1193),ghccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1193);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x1986
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x23843
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(492),gxxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(492);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x24623
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(615),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(615);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x24553
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(641),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(641);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x25078
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),gchhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(726);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x23428
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(351);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x23928
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(528),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x24590
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(528),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(528);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x30003
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(1014)},(double []) {-1.0,0.5},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	queueremoval(1014);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[5],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23743
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(452);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x0
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x1
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x3
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x4
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x5
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x6
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x7
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu,gahxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x8
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup,gahxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x9
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x10
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x11
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x12
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw,gacxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x13
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu,gacxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x14
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x15
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x16
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x17
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x18
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gacxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x19
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gacxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x21
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x22
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x23
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x24
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x25
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x26
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x27
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw,gahxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x28
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu,gahxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x29
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x30
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw,gahcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x31
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x32
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x33
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x34
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x35
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x36
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x37
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x38
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu,gahxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x39
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp,gahxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x40
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww,gacxww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x41
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu,gacxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x42
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp,gacxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x43
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x44
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x45
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x46
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww,gahcww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x47
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu,gahcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x48
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp,gahcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x49
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gacxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x50
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gacxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x51
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gacxup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x52
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x53
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x54
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x55
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x56
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x57
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x58
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww,gahxww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x59
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu,gahxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x60
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp,gahxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x61
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww,gahcww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x62
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu,gahcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x63
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp,gahcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x64
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x65
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x66
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x67
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw,gahxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x68
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu,gahxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x69
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup,gahxup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x70
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw,gahcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x71
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x72
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x73
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x74
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x75
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x181
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x182
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x189
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x190
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x248
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x249
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x265
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x266
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x267
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x430
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x443
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x455
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x464
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x473
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x599
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x697
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x698
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x916
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x917
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x928
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x935
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x946
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x970
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww,gahcww},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x971
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu,gahcuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x972
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp,gahcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x980
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x981
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1983
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(0)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(2)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1989
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1990
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(3)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(4),retrieveres(5)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1994
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(6)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(10)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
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
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2069
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2070
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),gxhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2071
	pushlhs(arraytranspose(t2_20,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2072
	pushlhs(arraytranspose(t2hat_6,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2073
	pushlhs(arraytranspose(t2_19,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2077
	pushlhs(arraytranspose(t2hat_1,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2078
	pushlhs(arraytranspose(t2_10,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2085
	pushlhs(arraytranspose(t2_21,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2086
	pushlhs(arraytranspose(t2_18,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2087
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),gchph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2088
	pushlhs(arraytranspose(t2_15,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2089
	pushlhs(arraytranspose(t2_12,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2090
	pushlhs(arraytranspose(t2_9,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2091
	pushlhs(arraytranspose(t2_2,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2092
	pushlhs(arraytranspose(t2_1,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(30)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2118
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2119
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2120
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw,gacxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2121
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu,gacxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2122
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2123
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2124
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2125
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2148
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),gxchp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2149
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gaxcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2150
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gaxcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2151
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2152
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2153
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2154
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2155
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2156
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2157
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2180
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),gxhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2181
	leftlookupandpush(1761,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2182
	leftlookupandpush(1762,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2183
	leftlookupandpush(1763,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2184
	leftlookupandpush(1764,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2185
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2186
	leftlookupandpush(1766,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2187
	leftlookupandpush(1767,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2188
	leftlookupandpush(1768,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2189
	leftlookupandpush(1769,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2207
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2208
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu,gahxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2209
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp,gahxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2210
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww,gacxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2211
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu,gacxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2212
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp,gacxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2213
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2214
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu,gaccuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2215
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp,gaccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2216
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww,gahcww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2217
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu,gahcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x2218
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp,gahcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gacxww,gxcww},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2224
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw,gxcuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2225
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw,gxcpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2226
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww,gccww},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x2227
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw,gccuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2236
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2237
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2238
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2239
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2240
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2241
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2242
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu,gahxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2243
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup,gahxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,-1.0,0);
	//x2244
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gacxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2245
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gacxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2246
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gacxpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2247
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2248
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2249
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2250
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw,gahcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2251
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2252
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x2253
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu,gxxwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2254
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu,gxxuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gacxwu,gxcwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2263
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gxcuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2264
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu,gxcpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2265
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu,gccwu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2266
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2282
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2284
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw,gacxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2285
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu,gacxup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2287
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2288
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu,gahxup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x2290
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2291
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2293
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2294
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2296
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw,gahcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2297
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2299
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw,gahxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2300
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu,gahxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2301
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2302
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw,gahcwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2303
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2304
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2305
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2306
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2307
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2308
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp,gxxwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x2309
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup,gxxup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gacxwp,gxcwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2318
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gxcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2320
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp,gccwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2321
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gahxwp,gxhwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2327
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup,gxhup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2328
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x2329
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp,gchwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2330
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,gchup},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[11]},NULL,2),1,0,1);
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
	pushrhs(multisum((struct doublearray *[]) {gxcwu,gacxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x2359
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp,gacxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x2362
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2363
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2364
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2365
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2366
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu,gacxuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2367
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup,gacxup},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x2368
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[8]},NULL,2),1,0,1);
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
	runbatch();
}
