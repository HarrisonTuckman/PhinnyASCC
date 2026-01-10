#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual11(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x74046
	leftlookupandpush(10966,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590),retrieveres(9151)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74324
	leftlookupandpush(10965,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590),retrieveres(9151)},(double []) {1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(9151);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x74096
	leftlookupandpush(10967,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(468),retrieveres(1239),retrieveres(9168)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74363
	leftlookupandpush(10975,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(468),retrieveres(1239),retrieveres(9168)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(9168);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x75614
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(395),retrieveres(605),retrieveres(9581)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x75823
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(395),retrieveres(605),retrieveres(9581)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	queueremoval(9581);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x75677
	leftlookupandpush(10932,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),retrieveres(9585),gcchu},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x76231
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),retrieveres(9585),gcchu},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(9585);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x35066
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),retrieveres(952),ghhhu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38578
	leftlookupandpush(10958,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),retrieveres(952),ghhhu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x53969
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),retrieveres(952),ghhhu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(952);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x35546
	leftlookupandpush(4177,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(472),retrieveres(473),retrieveres(1001)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35815
	leftlookupandpush(6874,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(472),retrieveres(473),retrieveres(1001)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x64693
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(472),retrieveres(473),retrieveres(1001)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2],transarray[2]},NULL,4),1,1,1);
	queueremoval(472);
	queueremoval(473);
	queueremoval(1001);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x35759
	leftlookupandpush(11009,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594),retrieveres(1011)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x53199
	pushlhs(arraytranspose(t3_2,transarray[24],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594),retrieveres(1011)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x53755
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594),retrieveres(1011)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	queueremoval(1011);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x35799
	leftlookupandpush(10987,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372),retrieveres(1015)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x75197
	pushlhs(t3_5,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372),retrieveres(1015)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x75985
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372),retrieveres(1015)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	queueremoval(1015);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x8122
	leftlookupandpush(10909,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(184)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15369
	leftlookupandpush(10870,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(184)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17870
	leftlookupandpush(9650,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(184)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(184);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38835
	leftlookupandpush(6032,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(564),retrieveres(565),retrieveres(1114),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38887
	leftlookupandpush(11012,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(564),retrieveres(565),retrieveres(1114),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x74152
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(564),retrieveres(565),retrieveres(1114),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],transarray[9]},NULL,4),1,0,1);
	queueremoval(564);
	queueremoval(565);
	queueremoval(1114);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51631
	leftlookupandpush(10982,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7371),retrieveres(7372),gaxucp,retrieveres(1383)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),permarray[9],(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x52056
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7371),retrieveres(7372),gaxucp,retrieveres(1383)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,c,u,s},4),permarray[11],(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x73783
	leftlookupandpush(10981,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7371),retrieveres(7372),gaxucp,retrieveres(1383)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(1383);
	pushres(initializeanything((size_t []) {s,u,s,c,u,s},6),NULL,(size_t []) {s,u,s,c,u,s},NULL,6,1.0,0);
	//x51916
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4010),retrieveres(4011),gaxuhp,retrieveres(1415)},(double []) {1.0,1.0,-1.0,0.5},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(1415);
	pushres(initializeanything((size_t []) {u,s,u,s},4),permarray[11],(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x5864
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1568),retrieveres(2163),gpxhu,retrieveres(1460)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x34955
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),retrieveres(4268),gcphw,retrieveres(4269)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(4268);
	queueremoval(4269);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35229
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4555),retrieveres(4556),gcpwh,retrieveres(4557)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(4555);
	queueremoval(4556);
	queueremoval(4557);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35290
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4620),retrieveres(4621),gcpuh,retrieveres(4622)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(4621);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35747
	leftlookupandpush(11017,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591),retrieveres(4936)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x52536
	leftlookupandpush(11015,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591),retrieveres(4936)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x53018
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591),retrieveres(4936)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	queueremoval(4936);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x36267
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4301),retrieveres(5186),gxphu,retrieveres(5187)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(5186);
	queueremoval(5187);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x37035
	leftlookupandpush(10952,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1065),retrieveres(5631),gchuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x63748
	leftlookupandpush(11001,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1065),retrieveres(5631),gchuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x75339
	leftlookupandpush(10948,t3_5,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1065),retrieveres(5631),gchuh},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(5631);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x52594
	pushlhs(arraytranspose(t3_2,transarray[104],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5537),retrieveres(5538),retrieveres(7594),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x53006
	leftlookupandpush(11014,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5537),retrieveres(5538),retrieveres(7594),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x75251
	pushlhs(arraytranspose(t3_5,transarray[19],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5537),retrieveres(5538),retrieveres(7594),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(7594);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x8540
	leftlookupandpush(10955,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10526
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13330
	leftlookupandpush(11022,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20670
	leftlookupandpush(11020,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(215);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x34858
	leftlookupandpush(7757,t3_24,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),retrieveres(893),gcchp},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x37021
	leftlookupandpush(10873,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),retrieveres(893),gcchp},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x45549
	leftlookupandpush(9317,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),retrieveres(893),gcchp},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x51748
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),retrieveres(893),gcchp},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(893);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8131
	leftlookupandpush(10911,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15381
	leftlookupandpush(10960,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17881
	leftlookupandpush(9652,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x25374
	leftlookupandpush(10950,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(17);
	queueremoval(18);
	queueremoval(19);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35761
	leftlookupandpush(8084,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38168
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46037
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x53202
	pushlhs(arraytranspose(t3_0,transarray[24],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(549);
	queueremoval(550);
	queueremoval(551);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x35159
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38579
	leftlookupandpush(11056,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x44419
	pushlhs(t3_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x51759
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(847);
	queueremoval(848);
	queueremoval(849);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x45714
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(5444),retrieveres(5445),retrieveres(1373)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {NULL,NULL,NULL,transarray[13]},NULL,4),2,1,1);
	queueremoval(1373);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x46389
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(6010),retrieveres(6011),retrieveres(1377)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {NULL,NULL,NULL,transarray[13]},NULL,4),2,1,1);
	queueremoval(1377);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x35011
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4315),retrieveres(4316),gcphu,retrieveres(4317)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36907
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4315),retrieveres(4316),gcphu,retrieveres(4317)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(4315);
	queueremoval(4316);
	queueremoval(4317);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x35397
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4707),retrieveres(4708),gcpph,retrieveres(4709)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(4707);
	queueremoval(4708);
	queueremoval(4709);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x63250
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6931),gxpcu,retrieveres(4846),retrieveres(5137)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(6931);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x52591
	pushlhs(arraytranspose(t3_2,transarray[23],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),retrieveres(7592),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x75247
	pushlhs(arraytranspose(t3_5,transarray[21],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),retrieveres(7592),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x75392
	leftlookupandpush(11000,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),retrieveres(7592),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75687
	leftlookupandpush(11039,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),retrieveres(7592),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(7592);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x53260
	leftlookupandpush(11070,t3_2,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),retrieveres(7679),ghhhu},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x76339
	leftlookupandpush(11071,t3_5,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),retrieveres(7679),ghhhu},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x76518
	leftlookupandpush(11072,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),retrieveres(7679),ghhhu},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x77542
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),retrieveres(7679),ghhhu},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(7679);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x35534
	leftlookupandpush(7339,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(999)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35802
	leftlookupandpush(7495,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(999)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x62915
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(999)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x73733
	pushlhs(arraytranspose(t3_5,transarray[17],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(999)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x73903
	leftlookupandpush(11049,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(999)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(387);
	queueremoval(388);
	queueremoval(999);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35544
	leftlookupandpush(11002,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(339),retrieveres(340),retrieveres(1000)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35811
	leftlookupandpush(11003,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(339),retrieveres(340),retrieveres(1000)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x46290
	leftlookupandpush(10992,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(339),retrieveres(340),retrieveres(1000)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x61949
	leftlookupandpush(11043,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(339),retrieveres(340),retrieveres(1000)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x64883
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(339),retrieveres(340),retrieveres(1000)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	queueremoval(1000);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x6508
	leftlookupandpush(10942,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8897
	leftlookupandpush(11053,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10548
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13726
	leftlookupandpush(11054,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21127
	leftlookupandpush(11052,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(23);
	queueremoval(24);
	queueremoval(199);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x37501
	leftlookupandpush(10912,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1071),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52994
	leftlookupandpush(11079,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1071),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x74131
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1071),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x75234
	pushlhs(arraytranspose(t3_24,transarray[17],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1071),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,-1.0,0);
	//x75383
	leftlookupandpush(11082,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1071),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	queueremoval(556);
	queueremoval(557);
	queueremoval(1071);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x35138
	leftlookupandpush(11055,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x44404
	pushlhs(arraytranspose(t3_0,transarray[20],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x51754
	leftlookupandpush(11092,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x62151
	leftlookupandpush(11089,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64637
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(474),retrieveres(475),retrieveres(476)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[1]},NULL,4),1,1,1);
	queueremoval(474);
	queueremoval(475);
	queueremoval(476);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x37203
	leftlookupandpush(11044,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52575
	pushlhs(arraytranspose(t3_24,transarray[23],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x73908
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x75377
	leftlookupandpush(11047,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75678
	leftlookupandpush(11046,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(699);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x38212
	leftlookupandpush(11088,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46047
	leftlookupandpush(11101,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x53261
	pushlhs(arraytranspose(t3_0,transarray[23],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x73932
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76519
	leftlookupandpush(11100,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(479);
	queueremoval(480);
	queueremoval(782);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x46043
	leftlookupandpush(11103,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x51758
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x53242
	leftlookupandpush(11104,t3_24,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x73925
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76502
	leftlookupandpush(11106,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(807);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35345
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),retrieveres(4671),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38339
	leftlookupandpush(11038,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),retrieveres(4671),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x53972
	leftlookupandpush(11085,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),retrieveres(4671),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x64764
	leftlookupandpush(11073,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),retrieveres(4671),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x76462
	leftlookupandpush(11040,t3_5,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),retrieveres(4671),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(4671);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x36226
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4299),retrieveres(5077),gpxhu,retrieveres(4300)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13]},NULL,4),2,1,1);
	queueremoval(5077);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x74394
	leftlookupandpush(11006,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738),retrieveres(9293)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x75278
	leftlookupandpush(11035,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738),retrieveres(9293)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x75597
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738),retrieveres(9293)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x75812
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738),retrieveres(9293)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x75997
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738),retrieveres(9293)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	queueremoval(9293);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x35477
	leftlookupandpush(11097,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35568
	leftlookupandpush(10571,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35749
	leftlookupandpush(11050,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x36858
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x44980
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x51943
	leftlookupandpush(10574,t2hat_2,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(546),retrieveres(547),retrieveres(571)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	queueremoval(546);
	queueremoval(547);
	queueremoval(571);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x36831
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4311),retrieveres(4312),gpchu,retrieveres(4313)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13]},NULL,4),2,1,1);
	queueremoval(4311);
	queueremoval(4312);
	queueremoval(4313);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x38140
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4327),retrieveres(4328),gphhu,retrieveres(4330)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13]},NULL,4),2,1,1);
	queueremoval(4327);
	queueremoval(4328);
	queueremoval(4330);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35483
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(4783),gccph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x37024
	leftlookupandpush(11117,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(4783),gccph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x63693
	leftlookupandpush(11021,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(4783),gccph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63743
	leftlookupandpush(11107,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(4783),gccph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x74185
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(4783),gccph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x75321
	pushlhs(arraytranspose(t3_18,transarray[20],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),retrieveres(4783),gccph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(4783);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x62249
	leftlookupandpush(11074,t3_2,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(8086)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x74138
	leftlookupandpush(11076,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(8086)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74406
	leftlookupandpush(11121,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(8086)},(double []) {1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x76402
	leftlookupandpush(11125,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(8086)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x76720
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(8086)},(double []) {1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x76921
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597),retrieveres(8086)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	queueremoval(8086);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x8139
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8884
	leftlookupandpush(11113,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10541
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13715
	leftlookupandpush(11140,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21110
	leftlookupandpush(11138,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34849
	leftlookupandpush(8966,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x44377
	leftlookupandpush(11142,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x51601
	pushlhs(arraytranspose(t3_2,transarray[18],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51745
	leftlookupandpush(11153,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x61927
	pushlhs(arraytranspose(t3_24,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x62138
	leftlookupandpush(11139,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62914
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	queueremoval(343);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x35569
	leftlookupandpush(10651,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x35693
	leftlookupandpush(11150,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x36934
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x44981
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x62226
	leftlookupandpush(11115,t3_24,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x74128
	leftlookupandpush(11157,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74265
	leftlookupandpush(10652,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x74395
	leftlookupandpush(11152,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(1002);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x35451
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35505
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x38286
	leftlookupandpush(11098,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38340
	leftlookupandpush(11112,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x62264
	pushlhs(t3_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x64723
	leftlookupandpush(11109,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64765
	leftlookupandpush(11091,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x74207
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x76463
	leftlookupandpush(11099,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),retrieveres(4761),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(854);
	queueremoval(855);
	queueremoval(4761);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x35430
	leftlookupandpush(11108,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35706
	leftlookupandpush(11174,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38242
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38500
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x62251
	leftlookupandpush(11110,t3_0,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x64923
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x74139
	leftlookupandpush(11172,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74407
	leftlookupandpush(11175,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x76405
	leftlookupandpush(11059,t3_0,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	queueremoval(552);
	queueremoval(553);
	queueremoval(996);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x35499
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x38825
	leftlookupandpush(11093,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38876
	leftlookupandpush(11094,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x53759
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x74146
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76323
	leftlookupandpush(11096,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x76508
	leftlookupandpush(11129,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x77198
	leftlookupandpush(10654,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x34880
	leftlookupandpush(7760,t3_0,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x38327
	leftlookupandpush(11193,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x38572
	leftlookupandpush(11131,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x44414
	pushlhs(t3_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x46296
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x51616
	pushlhs(arraytranspose(t3_2,transarray[15],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51757
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x53508
	leftlookupandpush(11134,t2hat_2,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x73763
	pushlhs(arraytranspose(t3_5,transarray[15],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x73926
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(419);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x35498
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),ghcph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38330
	leftlookupandpush(11166,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),ghcph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38459
	leftlookupandpush(10650,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x62259
	pushlhs(t3_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),ghcph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x64715
	leftlookupandpush(11159,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),ghcph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64761
	leftlookupandpush(11168,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),ghcph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x64841
	leftlookupandpush(10653,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),gchhp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64879
	leftlookupandpush(11194,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x74147
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),ghcph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x76449
	leftlookupandpush(11155,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),ghcph},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x76730
	leftlookupandpush(11161,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),gchhp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x76768
	leftlookupandpush(11167,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),retrieveres(997),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x6721
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),retrieveres(2415),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(71);
	queueremoval(2415);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x15819
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(128),retrieveres(2175)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(128);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x10800
	leftlookupandpush(8544,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),retrieveres(135),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(134);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x16292
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(172),retrieveres(3395)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(172);
	queueremoval(3395);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x5891
	leftlookupandpush(6239,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(182),retrieveres(183),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(182);
	queueremoval(183);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x10508
	leftlookupandpush(9713,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(231),retrieveres(232)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(231);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10562
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(241),retrieveres(242),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	queueremoval(241);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x25300
	leftlookupandpush(6241,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(54),retrieveres(262)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(54);
	queueremoval(262);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25260
	leftlookupandpush(6234,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(0),retrieveres(270)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(0);
	queueremoval(270);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23270
	leftlookupandpush(9273,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(318),retrieveres(3762),gcxcw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(318);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x34854
	leftlookupandpush(3895,t3_28,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(361),retrieveres(362),gxchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(361);
	queueremoval(362);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x36905
	leftlookupandpush(7542,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(399),retrieveres(400),gahchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(399);
	queueremoval(400);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x35173
	leftlookupandpush(11226,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(485),retrieveres(486)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(485);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x36330
	leftlookupandpush(10683,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(636),retrieveres(637),gacxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(636);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x74006
	leftlookupandpush(9716,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(658),retrieveres(659)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(658);
	queueremoval(659);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x36824
	leftlookupandpush(11178,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(684),retrieveres(685)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(684);
	queueremoval(685);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x37097
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(702),retrieveres(703)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(702);
	queueremoval(703);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x38106
	leftlookupandpush(11229,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(839),retrieveres(840)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(839);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x35045
	leftlookupandpush(11228,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(950),retrieveres(951)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(950);
	queueremoval(951);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36320
	leftlookupandpush(11230,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1036),retrieveres(1033),gcxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1036);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x63646
	leftlookupandpush(11232,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1214),retrieveres(1215),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1214);
	queueremoval(1215);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x65562
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1216),retrieveres(1217),gchcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1216);
	queueremoval(1217);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63906
	leftlookupandpush(8682,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1254),retrieveres(1255),gxccp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1254);
	queueremoval(1255);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63585
	leftlookupandpush(11237,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1258),retrieveres(1259)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1258);
	queueremoval(1259);
	pushres(initializeanything((size_t []) {s,s,c,c,s,c},6),NULL,(size_t []) {s,s,c,c,s,c},NULL,6,1.0,0);
	//x63915
	leftlookupandpush(11162,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1260),retrieveres(1261),gcccp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1260);
	queueremoval(1261);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63978
	leftlookupandpush(9476,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1268),retrieveres(8482),gchcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(1268);
	queueremoval(8482);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63980
	leftlookupandpush(8546,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1269),retrieveres(1270),gchcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(1269);
	queueremoval(1270);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64532
	leftlookupandpush(11179,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1278),retrieveres(1279)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1278);
	queueremoval(1279);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x64535
	leftlookupandpush(11240,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1280),retrieveres(1281)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1280);
	queueremoval(1281);
	pushres(initializeanything((size_t []) {s,s,c,c,s,s},6),NULL,(size_t []) {s,s,c,c,s,s},NULL,6,1.0,0);
	//x64510
	leftlookupandpush(5926,t3_29,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1286),retrieveres(8561),gxhcw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1286);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x64683
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(1289),retrieveres(1290)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(1289);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x63671
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(449),retrieveres(1307)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(449);
	queueremoval(1307);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x75233
	leftlookupandpush(11196,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1331),retrieveres(1332)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(1331);
	queueremoval(1332);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75284
	leftlookupandpush(11234,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333),retrieveres(1072)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(1333);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x73748
	leftlookupandpush(11184,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),retrieveres(9002)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(1335);
	queueremoval(9002);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x10509
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),retrieveres(196),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15816
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(125),retrieveres(3319)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(125);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x25257
	leftlookupandpush(6233,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(255),retrieveres(193)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(255);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25276
	leftlookupandpush(6238,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(42),retrieveres(256)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(42);
	queueremoval(256);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36253
	leftlookupandpush(11221,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),retrieveres(356),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(355);
	queueremoval(356);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x64692
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(450),retrieveres(451)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(450);
	queueremoval(451);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x37516
	leftlookupandpush(9465,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(598),retrieveres(599),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(598);
	queueremoval(599);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x64627
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(744),retrieveres(745)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	queueremoval(744);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x74385
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1128),retrieveres(1129),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	queueremoval(1128);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x63663
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1236),retrieveres(924)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(1236);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x74118
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(492),retrieveres(493),gxxph},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	queueremoval(492);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x63608
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(653),retrieveres(654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	queueremoval(653);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x64566
	leftlookupandpush(7546,t3_28,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1220),retrieveres(1221),gxhcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1220);
	queueremoval(1221);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x64537
	leftlookupandpush(5932,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1237),retrieveres(1238),ghhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1237);
	queueremoval(1238);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x64667
	leftlookupandpush(11245,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1240),retrieveres(1241),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1240);
	queueremoval(1241);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x73891
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),retrieveres(352),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	queueremoval(351);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74029
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(528),retrieveres(1029),gxxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	queueremoval(528);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x73844
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	queueremoval(452);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3341
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1848),retrieveres(1849),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1848);
	queueremoval(1849);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3347
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1851),retrieveres(1852),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1851);
	queueremoval(1852);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3353
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1854),retrieveres(1855),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1854);
	queueremoval(1855);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3373
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1866),retrieveres(1867),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(1866);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3375
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1869),retrieveres(1870),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1869);
	queueremoval(1870);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3377
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1872),retrieveres(1873),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1872);
	queueremoval(1873);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3381
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1876),retrieveres(1877),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1876);
	queueremoval(1877);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3383
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1879),retrieveres(1880),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1879);
	queueremoval(1880);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3387
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1882),retrieveres(1883),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1882);
	queueremoval(1883);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3512
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1920),retrieveres(1921),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1920);
	queueremoval(1921);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3525
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1924),retrieveres(1925),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1924);
	queueremoval(1925);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3562
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1928),retrieveres(1929),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1928);
	queueremoval(1929);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3633
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1947),retrieveres(1948),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1947);
	queueremoval(1948);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3653
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1955),retrieveres(1956),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1955);
	queueremoval(1956);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3689
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1961),retrieveres(1962),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1961);
	queueremoval(1962);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3887
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2042),gphhu,retrieveres(2043)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[13]},NULL,3),2,1,1);
	queueremoval(2042);
	queueremoval(2043);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4002
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2111),retrieveres(2112),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2111);
	queueremoval(2112);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4013
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2115),retrieveres(2116),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2115);
	queueremoval(2116);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4112
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2139),retrieveres(2140),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2139);
	queueremoval(2140);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4132
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2143),retrieveres(2144),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2143);
	queueremoval(2144);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5894
	leftlookupandpush(9460,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2338),retrieveres(2339),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2338);
	queueremoval(2339);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5896
	leftlookupandpush(9461,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2340),retrieveres(2341),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2340);
	queueremoval(2341);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5904
	leftlookupandpush(9464,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2346),retrieveres(2347),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2346);
	queueremoval(2347);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6110
	leftlookupandpush(11235,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2387),retrieveres(2388),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2387);
	queueremoval(2388);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6225
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2393),retrieveres(2394),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2393);
	queueremoval(2394);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x6610
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(2410),retrieveres(2411)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2410);
	queueremoval(2411);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6744
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2146),retrieveres(2416),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2416);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8146
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(2461),retrieveres(2420)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2461);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x8392
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2502),retrieveres(2503),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(2502);
	queueremoval(2503);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x8555
	leftlookupandpush(11293,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2552),retrieveres(2553),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2552);
	queueremoval(2553);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x8640
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2557),retrieveres(2558),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2557);
	queueremoval(2558);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x8864
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(2603),retrieveres(2604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(2603);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9155
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2649),retrieveres(2650),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2649);
	queueremoval(2650);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10550
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(2791),retrieveres(2792)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(2791);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10790
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(2834),retrieveres(2835)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(2834);
	queueremoval(2835);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x10796
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2837),retrieveres(2838),gcxch},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(2837);
	queueremoval(2838);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x10799
	leftlookupandpush(9482,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2840),retrieveres(2841),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2840);
	queueremoval(2841);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10807
	leftlookupandpush(9486,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2844),retrieveres(2845),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2844);
	queueremoval(2845);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10808
	leftlookupandpush(11243,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2846),retrieveres(2847),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(2846);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10866
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1868),retrieveres(2849)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2849);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x10880
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1875),retrieveres(2851)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2851);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x10894
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1881),retrieveres(2853)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2853);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x10939
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(2886),retrieveres(2887)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(2887);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10941
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(2888),retrieveres(2889)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(2889);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x11044
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(2915),retrieveres(2916)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2915);
	queueremoval(2916);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x11059
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1927),retrieveres(2918),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2918);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11139
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(1946),retrieveres(2920)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2920);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x11152
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2921),retrieveres(2922)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2921);
	queueremoval(2922);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x11153
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(1953),retrieveres(2923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2923);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x11186
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(2924),retrieveres(2925)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2924);
	queueremoval(2925);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x11187
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1959),retrieveres(2926)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2926);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x11200
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2927),retrieveres(2928),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2927);
	queueremoval(2928);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x11327
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(2982),retrieveres(2983)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(2982);
	queueremoval(2983);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11329
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(2984),retrieveres(2985)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(2984);
	queueremoval(2985);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11431
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(2987),retrieveres(2988)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2987);
	queueremoval(2988);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x11446
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2118),retrieveres(2989),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2989);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x11527
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2138),retrieveres(2991)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2991);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11532
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(2992),retrieveres(2993)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2992);
	queueremoval(2993);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11533
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2141),retrieveres(2994)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2994);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11555
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(2995),retrieveres(2996)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2995);
	queueremoval(2996);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11556
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2145),retrieveres(2997)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2997);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12945
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3063),retrieveres(3064),gxupc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(3063);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x13189
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3079),retrieveres(3080)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(3080);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x13453
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1923),retrieveres(3161),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3161);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x13599
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3165),retrieveres(3166),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3165);
	queueremoval(3166);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x13615
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3167),retrieveres(3168),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3167);
	queueremoval(3168);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x13840
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2114),retrieveres(3183),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3183);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x13989
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3187),retrieveres(3188),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3187);
	queueremoval(3188);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x14019
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3189),retrieveres(3190),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3189);
	queueremoval(3190);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x15813
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1847),retrieveres(3318)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3318);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x15822
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1850),retrieveres(3321)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3321);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x15831
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1853),retrieveres(3323)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3323);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x15933
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(1919),retrieveres(3326)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3326);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x15941
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(3328),retrieveres(3329)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3328);
	queueremoval(3329);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x15942
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(1922),retrieveres(3330)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3330);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x15979
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(3331),retrieveres(3332)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3331);
	queueremoval(3332);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15980
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1926),retrieveres(3333)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3333);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15992
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3334),retrieveres(3335),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3334);
	queueremoval(3335);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x16141
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(3344),retrieveres(2685)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3344);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16190
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(3367),retrieveres(3368)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3367);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16286
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2110),retrieveres(3393)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3393);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x16294
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(3396),retrieveres(3397)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3396);
	queueremoval(3397);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x16295
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2113),retrieveres(3398)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3398);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x16333
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(3399),retrieveres(3400)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3399);
	queueremoval(3400);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16334
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2117),retrieveres(3401)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(3401);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17843
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(3416),retrieveres(2417)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3416);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17844
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(2267),retrieveres(3417)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3417);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17847
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3418),retrieveres(2419)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3418);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17890
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(3466),retrieveres(2418)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3466);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x18169
	leftlookupandpush(8685,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3474),retrieveres(3475),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3474);
	queueremoval(3475);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18172
	leftlookupandpush(11306,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3478),retrieveres(3479),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3478);
	queueremoval(3479);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18173
	leftlookupandpush(11219,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3480),retrieveres(3481),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3480);
	queueremoval(3481);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18175
	leftlookupandpush(8687,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3483),retrieveres(3484),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3483);
	queueremoval(3484);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18178
	leftlookupandpush(11307,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3486),retrieveres(3487),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3486);
	queueremoval(3487);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18179
	leftlookupandpush(11308,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3488),retrieveres(3409),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3488);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18281
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3489),retrieveres(3490),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(3489);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x18428
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3508),retrieveres(3509),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3508);
	queueremoval(3509);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x20712
	leftlookupandpush(9701,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3644),retrieveres(3645),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3644);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x20740
	leftlookupandpush(9706,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3648),retrieveres(3649),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3648);
	queueremoval(3649);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x20941
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1954),retrieveres(3654),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3654);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x20977
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1960),retrieveres(3655),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3655);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x21357
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2142),retrieveres(3679),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3679);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x22798
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3687),retrieveres(3531),gxucp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(3687);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x23128
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3718),retrieveres(3719),guxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(3718);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x23134
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3724),retrieveres(3530),gxucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(3724);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x23269
	leftlookupandpush(9272,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3760),retrieveres(3761),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3760);
	queueremoval(3761);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23271
	leftlookupandpush(9274,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3763),retrieveres(3764),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3763);
	queueremoval(3764);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23273
	leftlookupandpush(9276,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3765),retrieveres(3766),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3765);
	queueremoval(3766);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23278
	leftlookupandpush(9278,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3767),retrieveres(3768),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3767);
	queueremoval(3768);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23279
	leftlookupandpush(9279,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3510),retrieveres(3769),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(3769);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23280
	leftlookupandpush(10985,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3770),retrieveres(3771),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3770);
	queueremoval(3771);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23282
	leftlookupandpush(11189,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3772),retrieveres(3773),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3772);
	queueremoval(3773);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23287
	leftlookupandpush(9318,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3774),retrieveres(3775),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3774);
	queueremoval(3775);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23288
	leftlookupandpush(7497,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3776),retrieveres(3410),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(3776);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23289
	leftlookupandpush(11084,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3777),retrieveres(3778),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3777);
	queueremoval(3778);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23353
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3780),retrieveres(3781),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3780);
	queueremoval(3781);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x23389
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3782),retrieveres(3783),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3782);
	queueremoval(3783);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x23682
	leftlookupandpush(11381,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3823),retrieveres(3824),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3823);
	queueremoval(3824);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x23751
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3826),retrieveres(3827),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3826);
	queueremoval(3827);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x23789
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3828),retrieveres(3829),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3828);
	queueremoval(3829);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x23795
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3830),retrieveres(3831),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(3830);
	queueremoval(3831);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x25211
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(3832),retrieveres(3833)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),2,1,1);
	queueremoval(3832);
	queueremoval(3833);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25229
	leftlookupandpush(11290,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(3837),retrieveres(3838)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3837);
	queueremoval(3838);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25231
	leftlookupandpush(11256,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(3839),retrieveres(3840)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(3839);
	queueremoval(3840);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25232
	leftlookupandpush(11291,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(3841),retrieveres(3842)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3841);
	queueremoval(3842);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25241
	leftlookupandpush(11292,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(3844),retrieveres(3845)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3844);
	queueremoval(3845);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25258
	leftlookupandpush(9179,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(3846),retrieveres(2173)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3846);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25259
	leftlookupandpush(8335,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(3847),retrieveres(2174)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3847);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25261
	leftlookupandpush(9180,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(3848),retrieveres(2177)},(double []) {1.0,1.0,2.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3848);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25263
	leftlookupandpush(6235,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(3849),retrieveres(3850)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(3849);
	queueremoval(3850);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25264
	leftlookupandpush(9134,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(3851),retrieveres(3852)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3851);
	queueremoval(3852);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25274
	leftlookupandpush(9459,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(3853),retrieveres(2223)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3853);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25280
	leftlookupandpush(11394,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(3854),retrieveres(3855)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3854);
	queueremoval(3855);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25299
	leftlookupandpush(9463,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(3856),retrieveres(3857)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3856);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34763
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuwu,retrieveres(3864),retrieveres(3865)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3864);
	queueremoval(3865);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x34771
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuw,retrieveres(3874),retrieveres(3875)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3874);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x34884
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4180),retrieveres(4181)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(4180);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x34941
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4252),retrieveres(4253),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(4252);
	queueremoval(4253);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x34964
	leftlookupandpush(11402,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(4282),retrieveres(4283)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(4282);
	queueremoval(4283);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35163
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4411),retrieveres(4412)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(4411);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x35172
	leftlookupandpush(11375,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4471),retrieveres(4472)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4471);
	queueremoval(4472);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35174
	leftlookupandpush(11376,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4473),retrieveres(4474)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4473);
	queueremoval(4474);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35191
	leftlookupandpush(11378,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4519),retrieveres(4520)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4519);
	queueremoval(4520);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35203
	leftlookupandpush(11227,t3_28,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4525),retrieveres(4526),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	queueremoval(4525);
	queueremoval(4526);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35205
	leftlookupandpush(11382,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4533),retrieveres(4534)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4533);
	queueremoval(4534);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35215
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4538),retrieveres(4539),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	queueremoval(4538);
	queueremoval(4539);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x35237
	leftlookupandpush(11408,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(4570),retrieveres(4571)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4570);
	queueremoval(4571);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35775
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4949),retrieveres(4950)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4949);
	queueremoval(4950);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x35776
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4796),retrieveres(4951)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4951);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x36165
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5133),retrieveres(5134)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5133);
	queueremoval(5134);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36203
	leftlookupandpush(11360,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5155),retrieveres(5156)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5155);
	queueremoval(5156);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36204
	leftlookupandpush(11361,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5157),retrieveres(5158)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5157);
	queueremoval(5158);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36205
	leftlookupandpush(11359,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5159),retrieveres(5160)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5159);
	queueremoval(5160);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36209
	leftlookupandpush(11236,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5163),retrieveres(5164),gacxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5163);
	queueremoval(5164);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x36219
	leftlookupandpush(11363,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5168),retrieveres(5169)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5168);
	queueremoval(5169);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36220
	leftlookupandpush(11364,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5170),retrieveres(5171)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5170);
	queueremoval(5171);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36221
	leftlookupandpush(11362,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5172),retrieveres(5173)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5172);
	queueremoval(5173);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36319
	leftlookupandpush(11423,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5209),retrieveres(5195),gacxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5209);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x36428
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5244),retrieveres(5245),gcxch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(5244);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x36446
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5250),retrieveres(5251)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5250);
	queueremoval(5251);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x36457
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5252),retrieveres(5253)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5252);
	queueremoval(5253);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x36468
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5255),retrieveres(5256)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5255);
	queueremoval(5256);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x36490
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5259),retrieveres(5260)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5259);
	queueremoval(5260);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x36501
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5262),retrieveres(5263)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5262);
	queueremoval(5263);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x36556
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5273),retrieveres(5274),gacxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5273);
	queueremoval(5274);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x36574
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5278),retrieveres(5129)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5278);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x36697
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5288),retrieveres(5148)},(double []) {1.0,0.5},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5288);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x36704
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5290),retrieveres(5291)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5290);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x36752
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5440),retrieveres(5441)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5440);
	queueremoval(5441);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36754
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5442),retrieveres(5443)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5442);
	queueremoval(5443);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36823
	leftlookupandpush(11258,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5531),retrieveres(5532)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5531);
	queueremoval(5532);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x36827
	leftlookupandpush(11299,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5533),retrieveres(5534)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5533);
	queueremoval(5534);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x37059
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5635),retrieveres(5636)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5635);
	queueremoval(5636);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37060
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5637),retrieveres(5638)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5637);
	queueremoval(5638);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37077
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5643),retrieveres(5644)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5643);
	queueremoval(5644);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37078
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5645),retrieveres(5646)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(5645);
	queueremoval(5646);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37079
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5647),retrieveres(5648)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5647);
	queueremoval(5648);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37080
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5649),retrieveres(5650)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5649);
	queueremoval(5650);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37123
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5659),retrieveres(5660)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(5659);
	queueremoval(5660);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x37147
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5662),retrieveres(5663)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5662);
	queueremoval(5663);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x37282
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5749),retrieveres(5750)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5749);
	queueremoval(5750);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x37293
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5751),retrieveres(5752)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5751);
	queueremoval(5752);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x37303
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5753),retrieveres(5754)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5753);
	queueremoval(5754);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x37304
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5755),retrieveres(5756)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5755);
	queueremoval(5756);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x37322
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5757),retrieveres(5758)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5757);
	queueremoval(5758);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x37341
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5759),retrieveres(5760)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5759);
	queueremoval(5760);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x37342
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5761),retrieveres(5762)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5761);
	queueremoval(5762);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x37359
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5765),retrieveres(5766)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(5765);
	queueremoval(5766);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x37362
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5767),retrieveres(5768)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5767);
	queueremoval(5768);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x37363
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5769),retrieveres(5770)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(5769);
	queueremoval(5770);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x37949
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6002),retrieveres(6003)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6002);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38028
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6140),retrieveres(6141)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6140);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x38073
	leftlookupandpush(9753,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6207),retrieveres(6208)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6207);
	queueremoval(6208);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x38074
	leftlookupandpush(11231,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6209),retrieveres(6210)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6209);
	queueremoval(6210);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x38083
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6226),retrieveres(6227)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6226);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x38105
	leftlookupandpush(11410,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6316),retrieveres(6317)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6316);
	queueremoval(6317);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x38107
	leftlookupandpush(11411,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6318),retrieveres(6319)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6318);
	queueremoval(6319);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x38109
	leftlookupandpush(11377,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6320),retrieveres(6321)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6320);
	queueremoval(6321);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x38126
	leftlookupandpush(11412,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6350),retrieveres(6351)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6350);
	queueremoval(6351);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x38133
	leftlookupandpush(9705,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6362),retrieveres(6363)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6362);
	queueremoval(6363);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x38365
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6441),retrieveres(6442)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6441);
	queueremoval(6442);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x38383
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6445),retrieveres(6446)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6445);
	queueremoval(6446);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x38384
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6447),retrieveres(6448)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6447);
	queueremoval(6448);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x38449
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6454),retrieveres(6455)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6454);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x38589
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6488),retrieveres(6489)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6488);
	queueremoval(6489);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x38599
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6490),retrieveres(6491)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6490);
	queueremoval(6491);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x38600
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6492),retrieveres(6493)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6492);
	queueremoval(6493);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x38620
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6497),retrieveres(6498)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6497);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38644
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6503),retrieveres(6504)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6503);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x38708
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6521),retrieveres(6522),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(6521);
	queueremoval(6522);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x38728
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6524),retrieveres(6525),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(6524);
	queueremoval(6525);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38945
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6561),retrieveres(6562)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(6561);
	queueremoval(6562);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x44321
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6862),retrieveres(6585)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6862);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x44324
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6863),retrieveres(6864)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(6863);
	queueremoval(6864);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x44652
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6884),retrieveres(6885)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},redarray[4],2),1,0,1);
	queueremoval(6884);
	queueremoval(6885);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x44655
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6886),retrieveres(6887)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},redarray[4],2),1,0,1);
	queueremoval(6886);
	queueremoval(6887);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x44656
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6888),retrieveres(6889)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},redarray[4],2),1,0,1);
	queueremoval(6888);
	queueremoval(6889);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x44663
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6896),retrieveres(6897)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},redarray[4],2),1,0,1);
	queueremoval(6896);
	queueremoval(6897);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x44665
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpc,retrieveres(6898),retrieveres(6899)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),1,0,1);
	queueremoval(6898);
	queueremoval(6899);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[4],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x44709
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuwu,retrieveres(4580),retrieveres(6901)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6901);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x44774
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(6904),retrieveres(6596)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(6904);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44793
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuw,retrieveres(6905),retrieveres(6906)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6905);
	queueremoval(6906);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44794
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuu,retrieveres(4676),retrieveres(6907)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6907);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44979
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1045),retrieveres(6923)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[33]},NULL,2),0,0,1);
	queueremoval(6923);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x45414
	leftlookupandpush(11441,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7051),retrieveres(7052)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(7051);
	queueremoval(7052);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2),s,c},5),permarray[8],(size_t []) {s,s,c,c,s,c},redarray[4],6,1.0,0);
	//x45628
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7089),retrieveres(7090)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7089);
	queueremoval(7090);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x45629
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7091),retrieveres(7092)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7091);
	queueremoval(7092);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x45650
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7094),retrieveres(7095)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7094);
	queueremoval(7095);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x45702
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7098),retrieveres(6733)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7098);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x45882
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7108),retrieveres(7109)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),3,1,1);
	queueremoval(7108);
	queueremoval(7109);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,c},5),permarray[1],(size_t []) {s,c,c,s,c,c},redarray[3],6,1.0,0);
	//x45969
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7188),retrieveres(7189)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[85]},redarray[1],2),3,1,1);
	queueremoval(7188);
	queueremoval(7189);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x45987
	leftlookupandpush(11367,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7200),retrieveres(7201)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(7200);
	queueremoval(7201);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x45988
	leftlookupandpush(9702,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7202),retrieveres(7203)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(7202);
	queueremoval(7203);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x45993
	leftlookupandpush(9704,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7204),retrieveres(7205)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(7204);
	queueremoval(7205);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x45994
	leftlookupandpush(11469,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7206),retrieveres(7207)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(7206);
	queueremoval(7207);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x45995
	leftlookupandpush(11383,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7208),retrieveres(7209)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7208);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x45996
	leftlookupandpush(11368,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7210),retrieveres(7211)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(7210);
	queueremoval(7211);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x46184
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7228),retrieveres(7229)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7228);
	queueremoval(7229);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x46221
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7230),retrieveres(7231)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7230);
	queueremoval(7231);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x46261
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7235),retrieveres(7236)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7235);
	queueremoval(7236);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x46262
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7237),retrieveres(7238)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7237);
	queueremoval(7238);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x46450
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7250),retrieveres(7251)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},redarray[3],2),0,0,1);
	queueremoval(7250);
	queueremoval(7251);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x46466
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7252),retrieveres(7253)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},redarray[3],2),0,0,1);
	queueremoval(7252);
	queueremoval(7253);
	pushres(initializeanything((size_t []) {u,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {u,c,c,s,s,s},redarray[3],6,1.0,0);
	//x46649
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7254),retrieveres(7255)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),3,1,1);
	queueremoval(7254);
	queueremoval(7255);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x46656
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7256),retrieveres(7257)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),3,1,1);
	queueremoval(7256);
	queueremoval(7257);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,s},5),permarray[1],(size_t []) {s,c,c,s,c,s},redarray[3],6,1.0,0);
	//x46729
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7258),retrieveres(7259)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),3,1,1);
	queueremoval(7258);
	queueremoval(7259);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x51604
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7348),retrieveres(7349)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[105]},NULL,2),1,0,1);
	queueremoval(7348);
	queueremoval(7349);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x52279
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7503),retrieveres(6604)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7503);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x52513
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7531),retrieveres(6647)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7531);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x52548
	leftlookupandpush(9750,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7560),retrieveres(7561)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7560);
	queueremoval(7561);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52549
	leftlookupandpush(9709,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7562),retrieveres(7563)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7562);
	queueremoval(7563);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52550
	leftlookupandpush(9751,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7564),retrieveres(7565)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7564);
	queueremoval(7565);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52551
	leftlookupandpush(9711,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7566),retrieveres(7567)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7566);
	queueremoval(7567);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52552
	leftlookupandpush(9712,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7568),retrieveres(7569)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7568);
	queueremoval(7569);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52569
	leftlookupandpush(9752,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7575),retrieveres(7576)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7575);
	queueremoval(7576);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52570
	leftlookupandpush(9715,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7577),retrieveres(7578)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7577);
	queueremoval(7578);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52571
	leftlookupandpush(11462,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7579),retrieveres(7580)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7579);
	queueremoval(7580);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52572
	leftlookupandpush(11463,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7581),retrieveres(7582)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7581);
	queueremoval(7582);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52587
	leftlookupandpush(9717,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7588),retrieveres(7589)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7588);
	queueremoval(7589);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52588
	leftlookupandpush(11083,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7590),retrieveres(7591)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7590);
	queueremoval(7591);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x52759
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7621),retrieveres(7622)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7621);
	queueremoval(7622);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x52776
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7626),retrieveres(7627)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7626);
	queueremoval(7627);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x52812
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7630),retrieveres(7631)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7630);
	queueremoval(7631);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x52926
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7636),retrieveres(7637)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7636);
	queueremoval(7637);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x52929
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7638),retrieveres(7639)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7638);
	queueremoval(7639);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x52948
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7640),retrieveres(7641)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7640);
	queueremoval(7641);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x53256
	leftlookupandpush(11529,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7677),retrieveres(7678)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7677);
	queueremoval(7678);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x53442
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7715),retrieveres(7716)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7715);
	queueremoval(7716);
	pushres(initializeanything((size_t []) {u,s,s,s,s,u},6),NULL,(size_t []) {u,s,s,s,s,u},NULL,6,1.0,0);
	//x53457
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7719),retrieveres(7720)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7719);
	queueremoval(7720);
	pushres(initializeanything((size_t []) {u,s,s,s,s,u},6),NULL,(size_t []) {u,s,s,s,s,u},NULL,6,1.0,0);
	//x53495
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7722),retrieveres(7723)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7722);
	queueremoval(7723);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x53498
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7724),retrieveres(7725)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7724);
	queueremoval(7725);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x53576
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7728),retrieveres(6785)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7728);
	pushres(initializeanything((size_t []) {u,s,c,s,s,u},6),NULL,(size_t []) {u,s,c,s,s,u},NULL,6,1.0,0);
	//x61871
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7746),retrieveres(7747)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7746);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x61872
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7748),retrieveres(7749)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7748);
	queueremoval(7749);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x61875
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7750),retrieveres(7751)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(7750);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x61904
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7812),retrieveres(7813)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7812);
	queueremoval(7813);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61905
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7814),retrieveres(7815)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(7814);
	queueremoval(7815);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61906
	leftlookupandpush(3892,t3_30,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7816),retrieveres(7817),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(7816);
	queueremoval(7817);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x61928
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7873),retrieveres(7874)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7873);
	queueremoval(7874);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61930
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7877),retrieveres(7878)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7877);
	queueremoval(7878);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x61932
	leftlookupandpush(11413,t3_28,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7879),retrieveres(7880),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(7879);
	queueremoval(7880);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x61933
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7881),retrieveres(7882)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7881);
	queueremoval(7882);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61934
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7883),retrieveres(7884)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(7883);
	queueremoval(7884);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61941
	leftlookupandpush(11011,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7915),retrieveres(7916)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7915);
	queueremoval(7916);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x61953
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7918),retrieveres(7919)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7918);
	queueremoval(7919);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x61956
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7920),retrieveres(7921)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7920);
	queueremoval(7921);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61971
	leftlookupandpush(10858,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7938),retrieveres(7939),gxucp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(7938);
	queueremoval(7939);
	pushres(initializeanything((size_t []) {c,s,s,c,u,s},6),NULL,(size_t []) {c,s,s,c,u,s},NULL,6,1.0,0);
	//x61982
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7940),retrieveres(7941)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7940);
	queueremoval(7941);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x61983
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7942),retrieveres(7943)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(7942);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x61987
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7944),retrieveres(7945)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7944);
	queueremoval(7945);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x61988
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7946),retrieveres(7947)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(7946);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x61989
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7948),retrieveres(7949)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7948);
	queueremoval(7949);
	pushres(initializeanything((size_t []) {u,s,c,c,s,s},6),NULL,(size_t []) {u,s,c,c,s,s},NULL,6,1.0,0);
	//x62001
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7962),retrieveres(7963)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7962);
	queueremoval(7963);
	pushres(initializeanything((size_t []) {u,s,c,c,s,s},6),NULL,(size_t []) {u,s,c,c,s,s},NULL,6,1.0,0);
	//x62003
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7964),retrieveres(7965),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(7964);
	queueremoval(7965);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x62172
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8065),retrieveres(6586)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(8065);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x62211
	leftlookupandpush(11380,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8072),retrieveres(8073)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8072);
	queueremoval(8073);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x62237
	leftlookupandpush(11384,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8076),retrieveres(8077)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8076);
	queueremoval(8077);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x62285
	leftlookupandpush(11416,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(8087),retrieveres(8088)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(8087);
	queueremoval(8088);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x62346
	leftlookupandpush(11567,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(8089),retrieveres(8090)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(8089);
	queueremoval(8090);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x62913
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(681),retrieveres(8098)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[33]},NULL,2),0,0,1);
	queueremoval(8098);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x63130
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8140),retrieveres(8141),gcxch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(8140);
	queueremoval(8141);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x63162
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8164),retrieveres(8165),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(8164);
	queueremoval(8165);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x63182
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8167),retrieveres(8168)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8167);
	queueremoval(8168);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x63193
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8169),retrieveres(8170)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8169);
	queueremoval(8170);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x63204
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8172),retrieveres(8173)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8172);
	queueremoval(8173);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x63226
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8175),retrieveres(8176)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8175);
	queueremoval(8176);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x63284
	leftlookupandpush(11424,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8181),retrieveres(8182),gahxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8181);
	queueremoval(8182);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63288
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8183),retrieveres(8184)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[65]},NULL,2),2,1,1);
	queueremoval(8183);
	queueremoval(8184);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63317
	leftlookupandpush(11420,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8196),retrieveres(8197),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8196);
	queueremoval(8197);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63323
	leftlookupandpush(11576,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8202),retrieveres(8203),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8202);
	queueremoval(8203);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63324
	leftlookupandpush(11425,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8204),retrieveres(8205),gxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(8204);
	queueremoval(8205);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63326
	leftlookupandpush(11426,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8206),retrieveres(8207),gxhuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(8206);
	queueremoval(8207);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63531
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8255),retrieveres(6668)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8255);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x63571
	leftlookupandpush(11188,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8285),retrieveres(8286)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8285);
	queueremoval(8286);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),NULL,(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x63572
	leftlookupandpush(11241,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8287),retrieveres(8288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8287);
	queueremoval(8288);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),NULL,(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x63584
	leftlookupandpush(11440,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8307),retrieveres(8308)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8307);
	queueremoval(8308);
	pushres(initializeanything((size_t []) {s,s,c,c,s,c},6),NULL,(size_t []) {s,s,c,c,s,c},NULL,6,1.0,0);
	//x63669
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(8347),retrieveres(8348)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(8347);
	queueremoval(8348);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x63685
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8350),retrieveres(8351),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(8350);
	queueremoval(8351);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63735
	leftlookupandpush(11524,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8395),retrieveres(8396),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8395);
	queueremoval(8396);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63737
	leftlookupandpush(11526,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8399),retrieveres(8400),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8399);
	queueremoval(8400);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63739
	leftlookupandpush(11078,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8403),retrieveres(8404),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8403);
	queueremoval(8404);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63752
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8410),retrieveres(8411)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8410);
	queueremoval(8411);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x63763
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8412),retrieveres(8413)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8412);
	queueremoval(8413);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x63774
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8415),retrieveres(8416)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8415);
	queueremoval(8416);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63775
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8417),retrieveres(8418)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8417);
	queueremoval(8418);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63791
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8419),retrieveres(8420)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8419);
	queueremoval(8420);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x63792
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8421),retrieveres(8422)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(8421);
	queueremoval(8422);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x63813
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8424),retrieveres(8425)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(8424);
	queueremoval(8425);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x63814
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8426),retrieveres(8427)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8426);
	queueremoval(8427);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x63818
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8429),retrieveres(8430)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8429);
	queueremoval(8430);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x63819
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8431),retrieveres(8432)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8431);
	queueremoval(8432);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x63836
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8435),retrieveres(8436)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(8435);
	queueremoval(8436);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x63864
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8438),retrieveres(8439)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8438);
	queueremoval(8439);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x63968
	leftlookupandpush(9481,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8464),retrieveres(8465),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(8464);
	queueremoval(8465);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63970
	leftlookupandpush(11578,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8466),retrieveres(8467),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(8466);
	queueremoval(8467);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63972
	leftlookupandpush(11583,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8468),retrieveres(8469),gacccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(8468);
	queueremoval(8469);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64029
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8483),retrieveres(8484)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8483);
	queueremoval(8484);
	pushres(initializeanything((size_t []) {s,c,c,s,c,s},6),NULL,(size_t []) {s,c,c,s,c,s},NULL,6,1.0,0);
	//x64030
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8485),retrieveres(8486)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(8485);
	queueremoval(8486);
	pushres(initializeanything((size_t []) {s,c,c,s,c,s},6),NULL,(size_t []) {s,c,c,s,c,s},NULL,6,1.0,0);
	//x64256
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8487),retrieveres(8488)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(8487);
	queueremoval(8488);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x64284
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8489),retrieveres(8490)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(8489);
	queueremoval(8490);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x64423
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8492),retrieveres(8493)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(8492);
	queueremoval(8493);
	pushres(initializeanything((size_t []) {s,c,c,s,c,c},6),NULL,(size_t []) {s,c,c,s,c,c},NULL,6,1.0,0);
	//x64471
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8547),retrieveres(6768)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8547);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x64518
	leftlookupandpush(11605,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8574),retrieveres(8575)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8574);
	queueremoval(8575);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x64531
	leftlookupandpush(11023,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8603),retrieveres(8604)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8603);
	queueremoval(8604);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x64534
	leftlookupandpush(11585,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8618),retrieveres(8619)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8618);
	queueremoval(8619);
	pushres(initializeanything((size_t []) {s,s,c,c,s,s},6),NULL,(size_t []) {s,s,c,c,s,s},NULL,6,1.0,0);
	//x64553
	leftlookupandpush(11465,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8626),retrieveres(8627)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8626);
	queueremoval(8627);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64554
	leftlookupandpush(11250,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8628),retrieveres(8629)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8628);
	queueremoval(8629);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64555
	leftlookupandpush(11466,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8630),retrieveres(8631)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8630);
	queueremoval(8631);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64556
	leftlookupandpush(9275,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8632),retrieveres(8633)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8632);
	queueremoval(8633);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64557
	leftlookupandpush(11467,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8634),retrieveres(8635)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8634);
	queueremoval(8635);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64560
	leftlookupandpush(11519,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8648),retrieveres(8649)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8648);
	queueremoval(8649);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64561
	leftlookupandpush(11520,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8650),retrieveres(8651)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8650);
	queueremoval(8651);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64562
	leftlookupandpush(11521,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8652),retrieveres(8653)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8652);
	queueremoval(8653);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64563
	leftlookupandpush(11522,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8654),retrieveres(8655)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8654);
	queueremoval(8655);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64564
	leftlookupandpush(11523,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8656),retrieveres(8657)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8656);
	queueremoval(8657);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64569
	leftlookupandpush(11468,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8658),retrieveres(8659)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8658);
	queueremoval(8659);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64570
	leftlookupandpush(11379,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8660),retrieveres(8661)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8660);
	queueremoval(8661);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64571
	leftlookupandpush(11588,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8662),retrieveres(8663)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8662);
	queueremoval(8663);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64572
	leftlookupandpush(11525,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8664),retrieveres(8665)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8664);
	queueremoval(8665);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64573
	leftlookupandpush(11589,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8666),retrieveres(8667)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8666);
	queueremoval(8667);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64574
	leftlookupandpush(11527,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8668),retrieveres(8669)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8668);
	queueremoval(8669);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64576
	leftlookupandpush(11414,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8673),retrieveres(8674)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8673);
	queueremoval(8674);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64577
	leftlookupandpush(11528,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8675),retrieveres(8676)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8675);
	queueremoval(8676);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64593
	leftlookupandpush(11615,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8715),retrieveres(8716)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8715);
	queueremoval(8716);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64594
	leftlookupandpush(11616,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8717),retrieveres(8718)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8717);
	queueremoval(8718);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64595
	leftlookupandpush(11617,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8719),retrieveres(8720)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8719);
	queueremoval(8720);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64596
	leftlookupandpush(11618,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8721),retrieveres(8722)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8721);
	queueremoval(8722);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64597
	leftlookupandpush(11619,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8723),retrieveres(8724)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8723);
	queueremoval(8724);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64600
	leftlookupandpush(11620,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8737),retrieveres(8738)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8737);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64601
	leftlookupandpush(11621,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8739),retrieveres(8740)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8739);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64602
	leftlookupandpush(11622,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8741),retrieveres(8742)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8741);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64603
	leftlookupandpush(11623,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8743),retrieveres(8744)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8743);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64604
	leftlookupandpush(11624,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8745),retrieveres(8746)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8745);
	queueremoval(8746);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64611
	leftlookupandpush(11625,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8749),retrieveres(8750)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8749);
	queueremoval(8750);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64612
	leftlookupandpush(11626,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8751),retrieveres(8752)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8751);
	queueremoval(8752);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64613
	leftlookupandpush(11627,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8753),retrieveres(8754)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(8753);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64614
	leftlookupandpush(11628,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8755),retrieveres(8756)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8755);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64618
	leftlookupandpush(11505,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8761),retrieveres(8762)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8761);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x64634
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(8767),retrieveres(8768)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	queueremoval(8767);
	queueremoval(8768);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64690
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(8772),retrieveres(8773)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(8772);
	queueremoval(8773);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64767
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8814),retrieveres(8815)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8814);
	queueremoval(8815);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x64777
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8816),retrieveres(8817)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8816);
	queueremoval(8817);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x64788
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8819),retrieveres(8820)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8819);
	queueremoval(8820);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64789
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8821),retrieveres(8822)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8821);
	queueremoval(8822);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64824
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8826),retrieveres(8827)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8826);
	queueremoval(8827);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x64828
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8829),retrieveres(8830)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8829);
	queueremoval(8830);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64829
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8831),retrieveres(8832)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8831);
	queueremoval(8832);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64873
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8836),retrieveres(8837)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8836);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x65005
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8869),retrieveres(8870)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8869);
	queueremoval(8870);
	pushres(initializeanything((size_t []) {s,c,c,s,s,u},6),NULL,(size_t []) {s,c,c,s,s,u},NULL,6,1.0,0);
	//x65016
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8871),retrieveres(8872)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8871);
	queueremoval(8872);
	pushres(initializeanything((size_t []) {s,c,c,s,s,s},6),NULL,(size_t []) {s,c,c,s,s,s},NULL,6,1.0,0);
	//x65022
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8873),retrieveres(8874)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8873);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x65320
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8876),retrieveres(8877)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(8876);
	queueremoval(8877);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x65507
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8878),retrieveres(8879)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(8878);
	queueremoval(8879);
	pushres(initializeanything((size_t []) {s,c,c,s,s,c},6),NULL,(size_t []) {s,c,c,s,s,c},NULL,6,1.0,0);
	//x65523
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8882),retrieveres(8883)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(8882);
	queueremoval(8883);
	pushres(initializeanything((size_t []) {s,c,c,s,s,c},6),NULL,(size_t []) {s,c,c,s,s,c},NULL,6,1.0,0);
	//x65618
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8884),retrieveres(8885)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(8884);
	queueremoval(8885);
	pushres(initializeanything((size_t []) {s,c,c,s,s,s},6),NULL,(size_t []) {s,c,c,s,s,s},NULL,6,1.0,0);
	//x73698
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8930),retrieveres(6606)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(8930);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x73739
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8987),retrieveres(8988)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(8987);
	queueremoval(8988);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73741
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7574),retrieveres(8989)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[106]},NULL,2),1,0,1);
	queueremoval(8989);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73744
	leftlookupandpush(11553,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8997),retrieveres(8998)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(8997);
	queueremoval(8998);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x73756
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9003),retrieveres(9004)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(9003);
	queueremoval(9004);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73773
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9010),retrieveres(9011)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(9010);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x73937
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9085),retrieveres(9086)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9085);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x74264
	leftlookupandpush(11130,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1327),retrieveres(9237)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(9237);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x74271
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(9114),retrieveres(9240)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(9240);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x74294
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(9243),retrieveres(9244)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(9243);
	queueremoval(9244);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x74295
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(9121),retrieveres(9245)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(9245);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x74307
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9257),retrieveres(6953),gxxuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	queueremoval(9257);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x74453
	leftlookupandpush(11061,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1325),retrieveres(9323)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(9323);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x74783
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9326),retrieveres(9327)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(9326);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x74787
	leftlookupandpush(10710,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9131),retrieveres(9331),gxuhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9331);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x74793
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9340),retrieveres(6605)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(9340);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x75173
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9358),retrieveres(9359)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(9358);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x75204
	leftlookupandpush(11501,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9390),retrieveres(9391)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9390);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75208
	leftlookupandpush(11638,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9394),retrieveres(9395)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9394);
	queueremoval(9395);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75209
	leftlookupandpush(11639,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9396),retrieveres(9397)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9396);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75210
	leftlookupandpush(11640,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9398),retrieveres(9399)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9398);
	queueremoval(9399);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75212
	leftlookupandpush(11642,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9402),retrieveres(6737)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9402);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75225
	leftlookupandpush(11503,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9420),retrieveres(9421)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9420);
	queueremoval(9421);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75226
	leftlookupandpush(11504,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9422),retrieveres(9423)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9422);
	queueremoval(9423);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75228
	leftlookupandpush(11645,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9424),retrieveres(9425)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9424);
	queueremoval(9425);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75229
	leftlookupandpush(11646,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9426),retrieveres(9427)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9426);
	queueremoval(9427);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75230
	leftlookupandpush(11629,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9428),retrieveres(9429)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9428);
	queueremoval(9429);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75231
	leftlookupandpush(11630,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9430),retrieveres(9431)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9430);
	queueremoval(9431);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75243
	leftlookupandpush(11506,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9435),retrieveres(9436)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9435);
	queueremoval(9436);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75248
	leftlookupandpush(11632,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9438),retrieveres(9439)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9438);
	queueremoval(9439);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75249
	leftlookupandpush(10937,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9440),retrieveres(9441)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9440);
	queueremoval(9441);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75252
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9442),retrieveres(6648)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(9442);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x75283
	leftlookupandpush(11633,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9496),retrieveres(9497)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9496);
	queueremoval(9497);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75285
	leftlookupandpush(11635,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9498),retrieveres(9499)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9498);
	queueremoval(9499);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75287
	leftlookupandpush(11637,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9500),retrieveres(9501)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9500);
	queueremoval(9501);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75290
	leftlookupandpush(11683,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9502),retrieveres(9503)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9502);
	queueremoval(9503);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75291
	leftlookupandpush(11684,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9504),retrieveres(9505)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9504);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75292
	leftlookupandpush(11685,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9506),retrieveres(9507)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9506);
	queueremoval(9507);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75294
	leftlookupandpush(11686,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9510),retrieveres(9511)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9510);
	queueremoval(9511);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75297
	leftlookupandpush(11682,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9512),retrieveres(9513)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9512);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75304
	leftlookupandpush(11643,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9516),retrieveres(9517)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9516);
	queueremoval(9517);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75306
	leftlookupandpush(11565,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9518),retrieveres(9519)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9518);
	queueremoval(9519);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75308
	leftlookupandpush(11387,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9520),retrieveres(9521)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9520);
	queueremoval(9521);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75311
	leftlookupandpush(11689,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9523),retrieveres(9524)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9523);
	queueremoval(9524);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75312
	leftlookupandpush(11690,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9525),retrieveres(9526)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9525);
	queueremoval(9526);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75313
	leftlookupandpush(11691,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9527),retrieveres(9528)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9527);
	queueremoval(9528);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75314
	leftlookupandpush(11692,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9529),retrieveres(9530)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9529);
	queueremoval(9530);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75315
	leftlookupandpush(11590,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9531),retrieveres(9532)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9531);
	queueremoval(9532);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75318
	leftlookupandpush(11687,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9533),retrieveres(9534)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9533);
	queueremoval(9534);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75319
	leftlookupandpush(11688,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9535),retrieveres(9536)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9535);
	queueremoval(9536);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75326
	leftlookupandpush(11631,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9543),retrieveres(9544)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9543);
	queueremoval(9544);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75327
	leftlookupandpush(11647,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9545),retrieveres(9546)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9545);
	queueremoval(9546);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75328
	leftlookupandpush(11566,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9547),retrieveres(9548)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9547);
	queueremoval(9548);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75329
	leftlookupandpush(11042,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9549),retrieveres(9550)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9549);
	queueremoval(9550);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75330
	leftlookupandpush(11694,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9551),retrieveres(9552)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9551);
	queueremoval(9552);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75331
	leftlookupandpush(11536,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9553),retrieveres(9554)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9553);
	queueremoval(9554);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75333
	leftlookupandpush(9452,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9556),retrieveres(9557),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(9556);
	queueremoval(9557);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x75335
	leftlookupandpush(11693,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9561),retrieveres(9562)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9561);
	queueremoval(9562);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75336
	leftlookupandpush(11119,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9563),retrieveres(9564)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9563);
	queueremoval(9564);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75550
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9569),retrieveres(9570)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9569);
	queueremoval(9570);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x75598
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9578),retrieveres(9579)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9578);
	queueremoval(9579);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x75802
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9587),retrieveres(9588)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9587);
	queueremoval(9588);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x75813
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9589),retrieveres(9590)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9589);
	queueremoval(9590);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x75844
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5790),retrieveres(9592),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(9592);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x75971
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9594),retrieveres(9595)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9594);
	queueremoval(9595);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x76255
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9599),retrieveres(9600)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(9599);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x76290
	leftlookupandpush(11704,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9662),retrieveres(9663)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9662);
	queueremoval(9663);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76291
	leftlookupandpush(11502,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9664),retrieveres(9665)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9664);
	queueremoval(9665);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76294
	leftlookupandpush(11700,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9666),retrieveres(6786)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9666);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76295
	leftlookupandpush(11701,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9667),retrieveres(6787)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9667);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76296
	leftlookupandpush(11702,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9668),retrieveres(6788)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9668);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76298
	leftlookupandpush(11703,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9670),retrieveres(6790)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9670);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76313
	leftlookupandpush(11713,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9672),retrieveres(9673)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9672);
	queueremoval(9673);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76314
	leftlookupandpush(11714,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9674),retrieveres(9675)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9674);
	queueremoval(9675);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76317
	leftlookupandpush(11708,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9676),retrieveres(6845)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9676);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76318
	leftlookupandpush(11709,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9677),retrieveres(6846)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9677);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76332
	leftlookupandpush(11613,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9681),retrieveres(9682)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(9681);
	queueremoval(9682);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x76334
	leftlookupandpush(11722,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9683),retrieveres(9684)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9683);
	queueremoval(9684);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76433
	leftlookupandpush(11706,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9741),retrieveres(9742)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9741);
	queueremoval(9742);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x76435
	leftlookupandpush(11707,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9743),retrieveres(9744)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9743);
	queueremoval(9744);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x76458
	leftlookupandpush(11723,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9748),retrieveres(9749)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(9748);
	queueremoval(9749);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76674
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9757),retrieveres(9758)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9757);
	queueremoval(9758);
	pushres(initializeanything((size_t []) {u,s,s,s,s,u},6),NULL,(size_t []) {u,s,s,s,s,u},NULL,6,1.0,0);
	//x76721
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9764),retrieveres(9765)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9764);
	queueremoval(9765);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x76728
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9766),retrieveres(9767)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9766);
	queueremoval(9767);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x76766
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9772),retrieveres(9773)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[43]},NULL,2),0,0,1);
	queueremoval(9772);
	queueremoval(9773);
	pushres(initializeanything((size_t []) {u,s,s,u,s,s},6),NULL,(size_t []) {u,s,s,u,s,s},NULL,6,1.0,0);
	//x76903
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9776),retrieveres(9777)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9776);
	queueremoval(9777);
	pushres(initializeanything((size_t []) {u,s,c,s,s,u},6),NULL,(size_t []) {u,s,c,s,s,u},NULL,6,1.0,0);
	//x76922
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9781),retrieveres(9782)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9781);
	queueremoval(9782);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x76925
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9783),retrieveres(9784)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9783);
	queueremoval(9784);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x77008
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6523),retrieveres(9787),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(9787);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x77034
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6526),retrieveres(9788),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(9788);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x77186
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9792),retrieveres(9793)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9792);
	queueremoval(9793);
	pushres(initializeanything((size_t []) {u,s,c,s,s,u},6),NULL,(size_t []) {u,s,c,s,s,u},NULL,6,1.0,0);
	//x15828
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(133),retrieveres(2178)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x25262
	leftlookupandpush(8337,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(133),retrieveres(2178)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(133);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3379
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(1874),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x5895
	leftlookupandpush(8343,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(1874),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(138);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x15936
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(142),retrieveres(3327)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x25228
	leftlookupandpush(11255,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(142),retrieveres(3327)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(142);
	queueremoval(3327);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x15939
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(144),retrieveres(2225)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x25230
	leftlookupandpush(11759,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(144),retrieveres(2225)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(144);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x16289
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(206),retrieveres(3394)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x25240
	leftlookupandpush(11224,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(206),retrieveres(3394)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(206);
	queueremoval(3394);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10970
	leftlookupandpush(11242,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(235),retrieveres(236),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13381
	leftlookupandpush(11716,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(235),retrieveres(236),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(235);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x10975
	leftlookupandpush(11171,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(239),retrieveres(240),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x11217
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(239),retrieveres(240),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(239);
	queueremoval(240);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12924
	leftlookupandpush(11251,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(234),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22833
	leftlookupandpush(11185,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(234),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(248);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x16182
	leftlookupandpush(8686,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(3359),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23643
	leftlookupandpush(9313,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(3359),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(263);
	queueremoval(3359);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16166
	leftlookupandpush(8680,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(3345),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23623
	leftlookupandpush(9306,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(3345),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(271);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16216
	leftlookupandpush(9468,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(3373),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18711
	leftlookupandpush(11634,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(3373),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(279);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18337
	leftlookupandpush(11772,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(3506),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23248
	leftlookupandpush(11773,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(3506),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(290);
	queueremoval(3506);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18319
	leftlookupandpush(11774,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(3492),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23229
	leftlookupandpush(11775,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(3492),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(303);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18328
	leftlookupandpush(8684,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(3493),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23239
	leftlookupandpush(9310,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(3493),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(306);
	queueremoval(3493);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18329
	leftlookupandpush(11422,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23240
	leftlookupandpush(11124,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(307);
	queueremoval(308);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18330
	leftlookupandpush(11584,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23241
	leftlookupandpush(11210,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(309);
	queueremoval(310);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x34807
	leftlookupandpush(9703,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(321),retrieveres(322)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61897
	leftlookupandpush(9308,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(321),retrieveres(322)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(321);
	queueremoval(322);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x36258
	leftlookupandpush(11568,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(365),retrieveres(366),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36376
	leftlookupandpush(11427,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(365),retrieveres(366),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(365);
	queueremoval(366);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x53254
	leftlookupandpush(11244,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(410),retrieveres(7676)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x73766
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(410),retrieveres(7676)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[106]},NULL,2),1,0,1);
	queueremoval(410);
	queueremoval(7676);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x34799
	leftlookupandpush(11734,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(426),retrieveres(427)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34897
	leftlookupandpush(11777,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(426),retrieveres(427)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(426);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x64636
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(460),retrieveres(461)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	queueremoval(460);
	queueremoval(461);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x36299
	leftlookupandpush(11393,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),retrieveres(499),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36366
	leftlookupandpush(11791,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),retrieveres(499),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(498);
	queueremoval(499);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x36212
	leftlookupandpush(8517,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(631),retrieveres(632),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36560
	leftlookupandpush(11421,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(631),retrieveres(632),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(631);
	queueremoval(632);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36819
	leftlookupandpush(11778,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(708),retrieveres(709)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75241
	leftlookupandpush(11779,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(708),retrieveres(709)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(708);
	queueremoval(709);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x44396
	leftlookupandpush(11770,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787),retrieveres(6876)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[107]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x64501
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787),retrieveres(6876)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[109]},NULL,2),3,1,1);
	queueremoval(787);
	queueremoval(6876);
	pushres(initializeanything((size_t []) {s,c,c,s,s,s},6),NULL,(size_t []) {s,c,c,s,s,s},NULL,6,1.0,0);
	//x38018
	leftlookupandpush(11801,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(808),retrieveres(809)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76330
	leftlookupandpush(11802,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(808),retrieveres(809)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(808);
	queueremoval(809);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x37975
	leftlookupandpush(11776,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(822),retrieveres(823)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38049
	leftlookupandpush(11795,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(822),retrieveres(823)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(822);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x37978
	leftlookupandpush(9470,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(824),retrieveres(825)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38051
	leftlookupandpush(11636,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(824),retrieveres(825)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(824);
	queueremoval(825);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34805
	leftlookupandpush(11731,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(873),retrieveres(874)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61895
	leftlookupandpush(11781,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(873),retrieveres(874)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(873);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35020
	leftlookupandpush(11790,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(945),retrieveres(946)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(945);
	queueremoval(946);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36738
	pushlhs(t2hat_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1041),retrieveres(1042)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x45381
	leftlookupandpush(10623,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1041),retrieveres(1042)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1041);
	queueremoval(1042);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x36748
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1043),retrieveres(1044)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36775
	leftlookupandpush(11807,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046),retrieveres(1047)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52542
	leftlookupandpush(11808,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046),retrieveres(1047)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1046);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36776
	leftlookupandpush(11780,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),retrieveres(1049)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75200
	leftlookupandpush(11812,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),retrieveres(1049)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1048);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x36778
	leftlookupandpush(11809,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050),retrieveres(1051)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52544
	leftlookupandpush(11810,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050),retrieveres(1051)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1050);
	queueremoval(1051);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x36797
	leftlookupandpush(11782,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(1055)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75221
	leftlookupandpush(11783,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(1055)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1054);
	queueremoval(1055);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x36800
	leftlookupandpush(11784,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1056),retrieveres(1057)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75222
	leftlookupandpush(11785,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1056),retrieveres(1057)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1056);
	queueremoval(1057);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x36802
	leftlookupandpush(11786,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1058),retrieveres(1059)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75224
	leftlookupandpush(11787,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1058),retrieveres(1059)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1058);
	queueremoval(1059);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x37933
	pushlhs(t2hat_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1075),retrieveres(1076)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x45912
	leftlookupandpush(11815,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1075),retrieveres(1076)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1075);
	queueremoval(1076);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x37943
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1077),retrieveres(1078)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x37976
	leftlookupandpush(11819,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1080),retrieveres(1081)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76286
	leftlookupandpush(11820,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1080),retrieveres(1081)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1080);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x37996
	leftlookupandpush(9473,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1084),retrieveres(1085)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38070
	leftlookupandpush(11644,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1084),retrieveres(1085)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1084);
	queueremoval(1085);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x37999
	leftlookupandpush(11800,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1088),retrieveres(1089)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x53231
	leftlookupandpush(11034,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1088),retrieveres(1089)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1088);
	queueremoval(1089);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x38127
	leftlookupandpush(11835,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1104),retrieveres(1105)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x44411
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1115),retrieveres(1116)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x53241
	leftlookupandpush(11249,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1115),retrieveres(1116)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1115);
	queueremoval(1116);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76434
	leftlookupandpush(11837,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1117),retrieveres(1118)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x44662
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1130),retrieveres(1131)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},redarray[4],2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x45989
	leftlookupandpush(11788,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1130),retrieveres(1131)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(1130);
	queueremoval(1131);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {s,u,c,c,s,s},redarray[4],6,1.0,0);
	//x45404
	leftlookupandpush(11827,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1161),retrieveres(1162)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),permarray[10],(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x75227
	leftlookupandpush(11206,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1161),retrieveres(1162)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1161);
	queueremoval(1162);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x61951
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1218),retrieveres(1219)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64558
	leftlookupandpush(9277,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1218),retrieveres(1219)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1218);
	queueremoval(1219);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x61952
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223),retrieveres(1224)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64598
	leftlookupandpush(11847,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223),retrieveres(1224)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(1223);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x61999
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1231),retrieveres(1232)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64565
	leftlookupandpush(11222,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1231),retrieveres(1232)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(1231);
	queueremoval(1232);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x62000
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1234),retrieveres(1235)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x64605
	leftlookupandpush(11851,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1234),retrieveres(1235)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(1234);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x63586
	leftlookupandpush(5931,t3_1,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1262),retrieveres(1263),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63922
	leftlookupandpush(11805,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1262),retrieveres(1263),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1262);
	queueremoval(1263);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64511
	leftlookupandpush(5927,t3_28,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1287),retrieveres(1288),gxhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x65457
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1287),retrieveres(1288),gxhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1287);
	queueremoval(1288);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x62030
	leftlookupandpush(11580,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(828),retrieveres(1291)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x64686
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(828),retrieveres(1291)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(828);
	queueremoval(1291);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x5890
	leftlookupandpush(11761,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8394
	leftlookupandpush(11825,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(131);
	queueremoval(132);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x18691
	leftlookupandpush(11792,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23645
	leftlookupandpush(11771,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(257);
	queueremoval(258);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x34837
	leftlookupandpush(11845,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),retrieveres(368)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61920
	leftlookupandpush(11828,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),retrieveres(368)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(367);
	queueremoval(368);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x37186
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(520),retrieveres(521)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(520);
	queueremoval(521);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x46036
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(523),retrieveres(524)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(523);
	queueremoval(524);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x74068
	leftlookupandpush(11794,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(621),retrieveres(622)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74336
	leftlookupandpush(11818,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(621),retrieveres(622)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(621);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x37267
	leftlookupandpush(11766,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(739),gchhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45554
	leftlookupandpush(11767,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(739),gchhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(726);
	queueremoval(739);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x34870
	leftlookupandpush(11803,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61945
	leftlookupandpush(11863,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(772);
	queueremoval(773);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x38022
	leftlookupandpush(11862,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76333
	leftlookupandpush(11873,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(780);
	queueremoval(781);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x63920
	leftlookupandpush(10872,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1189),retrieveres(1190),gacccp},(double []) {2.0,2.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75683
	leftlookupandpush(11712,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1189),retrieveres(1190),gacccp},(double []) {2.0,2.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(1189);
	queueremoval(1190);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63587
	leftlookupandpush(11265,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1264),retrieveres(1265),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63923
	leftlookupandpush(11581,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1264),retrieveres(1265),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1264);
	queueremoval(1265);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64536
	leftlookupandpush(11854,t3_1,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284),retrieveres(1285),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x64578
	leftlookupandpush(7547,t3_3,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284),retrieveres(1285),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1284);
	queueremoval(1285);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x36576
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(511),retrieveres(968)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x45314
	leftlookupandpush(10707,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(511),retrieveres(968)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(511);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[0],(size_t []) {c,c,s,s,x,w},redarray[1],6,1.0,0);
	//x37269
	leftlookupandpush(11858,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(727);
	queueremoval(728);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x63924
	leftlookupandpush(9485,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1139),retrieveres(1140),gahccw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75688
	leftlookupandpush(11719,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1139),retrieveres(1140),gahccw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(1139);
	queueremoval(1140);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63926
	leftlookupandpush(11579,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),retrieveres(1142),gahccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75689
	leftlookupandpush(11695,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),retrieveres(1142),gahccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(1141);
	queueremoval(1142);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2955
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1656),gxphu,retrieveres(1448)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5865
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1656),gxphu,retrieveres(1448)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(1656);
	queueremoval(1448);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2959
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1660),gxphp,retrieveres(1450)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	queueremoval(1660);
	queueremoval(1450);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2880
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(1566),retrieveres(1567)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),2,1,1);
	queueremoval(1566);
	queueremoval(1567);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2884
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(1570),retrieveres(1571)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),2,1,1);
	queueremoval(1570);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2886
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1584),gxpph,retrieveres(1585)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(1584);
	queueremoval(1585);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10933
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1747),retrieveres(2882)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x8477
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(1865),retrieveres(2172)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x10873
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1871),retrieveres(2831)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x3456
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1892),retrieveres(1893),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(1892);
	queueremoval(1893);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3462
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1904),retrieveres(1905),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[14],transarray[3]},NULL,3),0,0,1);
	queueremoval(1904);
	queueremoval(1905);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3635
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1950),retrieveres(1951),gcchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x20728
	leftlookupandpush(11737,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1950),retrieveres(1951),gccwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1950);
	queueremoval(1951);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3665
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1957),retrieveres(1958),gcchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x20729
	leftlookupandpush(11738,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1957),retrieveres(1958),gccuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1958);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3841
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2003),retrieveres(2004),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(2003);
	queueremoval(2004);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3845
	leftlookupandpush(11396,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2005),retrieveres(2006),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21094
	leftlookupandpush(11733,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2005),retrieveres(2006),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2005);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3846
	leftlookupandpush(11397,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2007),retrieveres(2008),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21095
	leftlookupandpush(11868,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2007),retrieveres(2008),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(2007);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3847
	leftlookupandpush(11398,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2009),retrieveres(2010),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21096
	leftlookupandpush(11735,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2009),retrieveres(2010),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2009);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3849
	leftlookupandpush(11400,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2012),retrieveres(2013),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21098
	leftlookupandpush(11736,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2012),retrieveres(2013),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2012);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3865
	leftlookupandpush(11401,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21111
	leftlookupandpush(11739,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2018);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3910
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2066),retrieveres(2067),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[14],transarray[3]},NULL,3),0,0,1);
	queueremoval(2066);
	queueremoval(2067);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3916
	leftlookupandpush(11254,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2074),retrieveres(2075),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6529
	leftlookupandpush(11811,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2074),retrieveres(2075),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2074);
	queueremoval(2075);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3917
	leftlookupandpush(11225,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(2076),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6530
	leftlookupandpush(11732,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(2076),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2076);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3936
	leftlookupandpush(6237,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2087),retrieveres(2088),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6543
	leftlookupandpush(11901,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2087),retrieveres(2088),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2087);
	queueremoval(2088);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3937
	leftlookupandpush(11860,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(2089),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6544
	leftlookupandpush(11903,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(2089),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2089);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3950
	leftlookupandpush(6240,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2090),retrieveres(2091),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6551
	leftlookupandpush(11742,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2090),retrieveres(2091),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2090);
	queueremoval(2091);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3951
	leftlookupandpush(11765,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2092),retrieveres(2093),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2093);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4038
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2119),retrieveres(2120),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11452
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2119),retrieveres(2120),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2119);
	queueremoval(2120);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x4161
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2147),retrieveres(2148),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21391
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2147),retrieveres(2148),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2147);
	queueremoval(2148);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x4237
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2149),retrieveres(2150),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2149);
	queueremoval(2150);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12891
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2291),retrieveres(2427),gxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x20286
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2313),retrieveres(3587),gxuph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x5902
	leftlookupandpush(11926,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2343),retrieveres(2344),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8401
	leftlookupandpush(11879,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2343),retrieveres(2344),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2343);
	queueremoval(2344);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x6068
	leftlookupandpush(11905,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2363),retrieveres(2231),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20654
	leftlookupandpush(11906,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2363),retrieveres(2231),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2363);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6069
	leftlookupandpush(11907,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2364),retrieveres(2232),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20655
	leftlookupandpush(11908,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2364),retrieveres(2232),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(2364);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6070
	leftlookupandpush(11909,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365),retrieveres(2233),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20656
	leftlookupandpush(11910,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365),retrieveres(2233),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2365);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6072
	leftlookupandpush(11911,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20658
	leftlookupandpush(11912,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2366);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6088
	leftlookupandpush(11913,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(2238),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20671
	leftlookupandpush(11914,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(2238),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2368);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6108
	leftlookupandpush(11403,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2383),retrieveres(2384),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20686
	leftlookupandpush(11886,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2383),retrieveres(2384),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2383);
	queueremoval(2384);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6109
	leftlookupandpush(11395,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2385),retrieveres(2386),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2385);
	queueremoval(2386);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8898
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2396),retrieveres(2446),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x8159
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2473),retrieveres(2474),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12955
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2473),retrieveres(2474),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	queueremoval(2473);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x8388
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2501),retrieveres(2429)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8521
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(2536),retrieveres(2433)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x25705
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(2536),retrieveres(2433)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(2536);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x25279
	leftlookupandpush(11797,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(2559),retrieveres(2560)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(2559);
	queueremoval(2560);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x10786
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(1878),retrieveres(2832)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x10887
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(1878),retrieveres(2832)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(2832);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x10935
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(2883)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x11169
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(2883)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(2883);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10936
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(1949),retrieveres(2884)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x11146
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(1949),retrieveres(2884)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(2884);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x10937
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1787),retrieveres(2885)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x11170
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1787),retrieveres(2885)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(2885);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x11282
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2929),retrieveres(2930),guhhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11323
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(2980),retrieveres(2981)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16420
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(2980),retrieveres(2981)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(2980);
	queueremoval(2981);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x13366
	leftlookupandpush(11917,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3145),retrieveres(3146),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x23275
	leftlookupandpush(11833,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3145),retrieveres(3146),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3145);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13376
	leftlookupandpush(11921,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3150),retrieveres(3151),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x23284
	leftlookupandpush(11824,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3150),retrieveres(3151),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3150);
	queueremoval(3151);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13377
	leftlookupandpush(11923,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),retrieveres(3153),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x23285
	leftlookupandpush(10993,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),retrieveres(3153),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3153);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13384
	leftlookupandpush(11925,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3155),retrieveres(3156),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x23291
	leftlookupandpush(11806,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3155),retrieveres(3156),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3155);
	queueremoval(3156);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13385
	leftlookupandpush(11745,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3157),retrieveres(3158),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x23292
	leftlookupandpush(11145,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3157),retrieveres(3158),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3157);
	queueremoval(3158);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15327
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(3207),retrieveres(3208)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(3207);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x15401
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(3287),retrieveres(2663)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x18294
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(3287),retrieveres(2663)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3287);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x16175
	leftlookupandpush(11823,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(3346),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23633
	leftlookupandpush(11970,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(3346),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3346);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16184
	leftlookupandpush(11870,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3360),retrieveres(3361),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23646
	leftlookupandpush(11871,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3360),retrieveres(3361),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3360);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16215
	leftlookupandpush(9478,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3371),retrieveres(3372),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18710
	leftlookupandpush(11697,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3371),retrieveres(3372),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3371);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16217
	leftlookupandpush(9479,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3374),retrieveres(3375),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18712
	leftlookupandpush(11698,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3374),retrieveres(3375),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3374);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16219
	leftlookupandpush(9480,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3376),retrieveres(3377),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18714
	leftlookupandpush(11699,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3376),retrieveres(3377),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3376);
	queueremoval(3377);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16224
	leftlookupandpush(11603,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3378),retrieveres(3379),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18719
	leftlookupandpush(11705,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3378),retrieveres(3379),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3378);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17860
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3439),retrieveres(3440),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x22808
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3439),retrieveres(3440),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(3439);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x18340
	leftlookupandpush(11982,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3507),retrieveres(3413),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23251
	leftlookupandpush(11983,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3507),retrieveres(3413),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3507);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18619
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3511),retrieveres(3512),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x23281
	leftlookupandpush(11841,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3511),retrieveres(3512),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(3511);
	queueremoval(3512);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x20713
	leftlookupandpush(11919,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(3646),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x20953
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(3646),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(3646);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	runbatch();
}
