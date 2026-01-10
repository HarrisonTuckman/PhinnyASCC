#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual12(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x34762
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(3862),retrieveres(3863)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x62038
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(3862),retrieveres(3863)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3863);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x34770
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(3872),retrieveres(3873)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x62098
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(3872),retrieveres(3873)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3872);
	queueremoval(3873);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34772
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(3876),retrieveres(3877)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x62099
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(3876),retrieveres(3877)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3877);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34798
	leftlookupandpush(11937,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3989),retrieveres(3990)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34896
	leftlookupandpush(11985,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3989),retrieveres(3990)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(3989);
	queueremoval(3990);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34800
	leftlookupandpush(11941,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3991),retrieveres(3992)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34898
	leftlookupandpush(11987,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3991),retrieveres(3992)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(3991);
	queueremoval(3992);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34802
	leftlookupandpush(11943,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3993),retrieveres(3994)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34900
	leftlookupandpush(11989,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3993),retrieveres(3994)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(3993);
	queueremoval(3994);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34820
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4021),retrieveres(4022)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x51589
	pushlhs(arraytranspose(t2hat_22,transarray[0],redarray[6]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4021),retrieveres(4022)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(4021);
	queueremoval(4022);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x34821
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4023),retrieveres(4024)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x73714
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4023),retrieveres(4024)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(4023);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x34828
	leftlookupandpush(11945,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4075),retrieveres(4076)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34915
	leftlookupandpush(11991,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4075),retrieveres(4076)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4075);
	queueremoval(4076);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34830
	leftlookupandpush(11710,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(4078)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x44363
	leftlookupandpush(11743,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(4078)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4077);
	queueremoval(4078);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34832
	leftlookupandpush(11877,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4079),retrieveres(4080)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x44365
	leftlookupandpush(11744,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4079),retrieveres(4080)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4079);
	queueremoval(4080);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34863
	leftlookupandpush(11947,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4154),retrieveres(4155)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34930
	leftlookupandpush(11715,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4154),retrieveres(4155)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4154);
	queueremoval(4155);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34864
	leftlookupandpush(11720,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4156),retrieveres(4157)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x44389
	leftlookupandpush(11717,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4156),retrieveres(4157)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4156);
	queueremoval(4157);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34865
	leftlookupandpush(11668,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4158),retrieveres(4159)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x44391
	leftlookupandpush(11024,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4158),retrieveres(4159)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4158);
	queueremoval(4159);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34912
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4230),retrieveres(4231)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x51632
	leftlookupandpush(12013,t2hat_22,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4230),retrieveres(4231)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(4230);
	queueremoval(4231);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,c,s,s},5),permarray[0],(size_t []) {u,u,s,c,s,s},redarray[1],6,1.0,0);
	//x34913
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4232),retrieveres(4233)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x73786
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4232),retrieveres(4233)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(4232);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x34943
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4254),retrieveres(4255)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),2,1,1);
	queueremoval(4254);
	queueremoval(4255);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x34963
	leftlookupandpush(11955,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(4280),retrieveres(4281)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x63614
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(4280),retrieveres(4281)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	queueremoval(4280);
	queueremoval(4281);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x34992
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4284),retrieveres(4285)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),2,1,1);
	queueremoval(4284);
	queueremoval(4285);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35176
	leftlookupandpush(11849,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4475),retrieveres(4476)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35562
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4475),retrieveres(4476)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(4475);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x35189
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4517),retrieveres(4518)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x73952
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4517),retrieveres(4518)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(4517);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x35217
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4540),retrieveres(4541)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),2,1,1);
	queueremoval(4540);
	queueremoval(4541);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x44701
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(4577),retrieveres(6597)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x35271
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4581),retrieveres(4582)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),2,1,1);
	queueremoval(4581);
	queueremoval(4582);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35298
	leftlookupandpush(11813,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(4636),retrieveres(4637)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4636);
	queueremoval(4637);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35323
	leftlookupandpush(11614,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4669),retrieveres(4670)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38721
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(4669),retrieveres(4670)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4669);
	queueremoval(4670);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x44966
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4952),retrieveres(4953)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	queueremoval(4952);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x36151
	pushlhs(t2hat_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5091),retrieveres(5092)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x45127
	leftlookupandpush(10631,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5091),retrieveres(5092)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5091);
	queueremoval(5092);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x36206
	leftlookupandpush(11798,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5161),retrieveres(5162),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x36397
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5161),retrieveres(5162),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5161);
	queueremoval(5162);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x36266
	leftlookupandpush(11948,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5184),retrieveres(5185),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63142
	leftlookupandpush(11887,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5184),retrieveres(5185),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(5184);
	queueremoval(5185);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36305
	leftlookupandpush(12051,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5201),retrieveres(5202),gahxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36439
	leftlookupandpush(12052,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5201),retrieveres(5202),gahxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(5201);
	queueremoval(5202);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x36736
	pushlhs(t2hat_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5357),retrieveres(5358)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x45379
	leftlookupandpush(7245,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5357),retrieveres(5358)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5357);
	queueremoval(5358);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x36739
	pushlhs(t2hat_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5371),retrieveres(5372)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x45382
	leftlookupandpush(12048,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5371),retrieveres(5372)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5371);
	queueremoval(5372);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x36745
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5410),retrieveres(5411)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x63535
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5410),retrieveres(5411)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5410);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x36749
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5436),retrieveres(5437)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37526
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5436),retrieveres(5437)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5436);
	queueremoval(5437);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x36774
	leftlookupandpush(11984,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5460),retrieveres(5461)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52541
	leftlookupandpush(12007,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5460),retrieveres(5461)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5460);
	queueremoval(5461);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36777
	leftlookupandpush(11986,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5462),retrieveres(5463)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52543
	leftlookupandpush(12009,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5462),retrieveres(5463)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5462);
	queueremoval(5463);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36780
	leftlookupandpush(11988,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5464),retrieveres(5465)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52545
	leftlookupandpush(12011,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5464),retrieveres(5465)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5464);
	queueremoval(5465);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36795
	leftlookupandpush(11990,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5485),retrieveres(5486)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52562
	leftlookupandpush(12017,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5485),retrieveres(5486)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5485);
	queueremoval(5486);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36798
	leftlookupandpush(11604,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5489),retrieveres(5490)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52564
	leftlookupandpush(12019,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5489),retrieveres(5490)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5489);
	queueremoval(5490);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36801
	leftlookupandpush(11612,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5493),retrieveres(5494)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52566
	leftlookupandpush(12021,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5493),retrieveres(5494)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5493);
	queueremoval(5494);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36817
	leftlookupandpush(11885,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5523),retrieveres(5524)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52583
	leftlookupandpush(12023,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5523),retrieveres(5524)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5523);
	queueremoval(5524);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36818
	leftlookupandpush(11994,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5525),retrieveres(5526)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52584
	leftlookupandpush(11995,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5525),retrieveres(5526)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5525);
	queueremoval(5526);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36820
	leftlookupandpush(12054,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5527),retrieveres(5528)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52585
	leftlookupandpush(12025,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5527),retrieveres(5528)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5527);
	queueremoval(5528);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36821
	leftlookupandpush(11884,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5529),retrieveres(5530)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52586
	leftlookupandpush(11718,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5529),retrieveres(5530)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5529);
	queueremoval(5530);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x36978
	leftlookupandpush(12044,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5598),retrieveres(5599),gahchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37450
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5598),retrieveres(5599),gahchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5598);
	queueremoval(5599);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45440
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5683),retrieveres(5684),ghchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5683);
	queueremoval(5684);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x37253
	leftlookupandpush(12069,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5729),retrieveres(5730),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45544
	leftlookupandpush(12070,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5729),retrieveres(5730),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5729);
	queueremoval(5730);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x37255
	leftlookupandpush(12071,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5731),retrieveres(5732),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5731);
	queueremoval(5732);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37496
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5796),retrieveres(5797),gacchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5796);
	queueremoval(5797);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x37871
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5824),retrieveres(5825)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x75305
	leftlookupandpush(11838,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5824),retrieveres(5825)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5824);
	queueremoval(5825);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x37872
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5826),retrieveres(5827)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x75307
	leftlookupandpush(11997,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5826),retrieveres(5827)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(5826);
	queueremoval(5827);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x37931
	pushlhs(t2hat_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5916),retrieveres(5917)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x45910
	leftlookupandpush(12056,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5916),retrieveres(5917)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5916);
	queueremoval(5917);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x37934
	pushlhs(t2hat_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5918),retrieveres(5919)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x45913
	leftlookupandpush(12058,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5918),retrieveres(5919)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5918);
	queueremoval(5919);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x37940
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5961),retrieveres(5962)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64476
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5961),retrieveres(5962)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5961);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x37944
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5979),retrieveres(5980)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38897
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5979),retrieveres(5980)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5979);
	queueremoval(5980);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x37974
	leftlookupandpush(12063,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6054),retrieveres(6055)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38048
	leftlookupandpush(12064,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6054),retrieveres(6055)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6054);
	queueremoval(6055);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x37977
	leftlookupandpush(12065,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6056),retrieveres(6057)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38050
	leftlookupandpush(12066,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6056),retrieveres(6057)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6056);
	queueremoval(6057);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x37980
	leftlookupandpush(12067,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6058),retrieveres(6059)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38052
	leftlookupandpush(12068,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6058),retrieveres(6059)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6058);
	queueremoval(6059);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x37995
	leftlookupandpush(12086,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6079),retrieveres(6080)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38069
	leftlookupandpush(12087,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6079),retrieveres(6080)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6079);
	queueremoval(6080);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x37998
	leftlookupandpush(12088,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6081),retrieveres(6082)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x53230
	leftlookupandpush(12072,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6081),retrieveres(6082)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6081);
	queueremoval(6082);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x38001
	leftlookupandpush(12073,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6083),retrieveres(6084)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x53232
	leftlookupandpush(12074,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6083),retrieveres(6084)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6083);
	queueremoval(6084);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x38017
	leftlookupandpush(12075,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6118),retrieveres(6119)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38080
	leftlookupandpush(12076,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6118),retrieveres(6119)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6118);
	queueremoval(6119);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x38019
	leftlookupandpush(12079,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6120),retrieveres(6121)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x53252
	leftlookupandpush(12080,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6120),retrieveres(6121)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6120);
	queueremoval(6121);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x38021
	leftlookupandpush(11741,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6122),retrieveres(6123)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x53253
	leftlookupandpush(12027,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6122),retrieveres(6123)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6122);
	queueremoval(6123);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x38043
	leftlookupandpush(9542,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(6163),retrieveres(6164)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x46034
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(6163),retrieveres(6164)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(6163);
	queueremoval(6164);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38055
	leftlookupandpush(12006,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6186),retrieveres(6187)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45959
	leftlookupandpush(12103,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6186),retrieveres(6187)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6186);
	queueremoval(6187);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38056
	leftlookupandpush(11939,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6188),retrieveres(6189)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45960
	leftlookupandpush(11869,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6188),retrieveres(6189)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6188);
	queueremoval(6189);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38057
	leftlookupandpush(12008,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6190),retrieveres(6191)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45961
	leftlookupandpush(12105,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6190),retrieveres(6191)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6190);
	queueremoval(6191);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38058
	leftlookupandpush(11641,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6192),retrieveres(6193)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45962
	leftlookupandpush(11822,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6192),retrieveres(6193)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6192);
	queueremoval(6193);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38059
	leftlookupandpush(12010,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6194),retrieveres(6195)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45963
	leftlookupandpush(12107,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6194),retrieveres(6195)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6194);
	queueremoval(6195);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38071
	leftlookupandpush(12016,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6203),retrieveres(6204)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45967
	leftlookupandpush(12109,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6203),retrieveres(6204)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6203);
	queueremoval(6204);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38072
	leftlookupandpush(11740,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6205),retrieveres(6206)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45968
	leftlookupandpush(12091,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6205),retrieveres(6206)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6205);
	queueremoval(6206);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,-1.0,0);
	//x38081
	leftlookupandpush(12022,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6224),retrieveres(6225)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45970
	leftlookupandpush(12115,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6224),retrieveres(6225)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6224);
	queueremoval(6225);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38100
	leftlookupandpush(12120,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(6288),retrieveres(6289)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x38497
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(6288),retrieveres(6289)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(6288);
	queueremoval(6289);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38112
	leftlookupandpush(12122,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6334),retrieveres(6335)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45981
	leftlookupandpush(12123,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6334),retrieveres(6335)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6334);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38113
	leftlookupandpush(12124,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6336),retrieveres(6337)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45982
	leftlookupandpush(12125,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6336),retrieveres(6337)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6336);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38114
	leftlookupandpush(12126,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6338),retrieveres(6339)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45983
	leftlookupandpush(12127,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6338),retrieveres(6339)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6338);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38116
	leftlookupandpush(12130,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6342),retrieveres(6343)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45985
	leftlookupandpush(12131,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6342),retrieveres(6343)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6342);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38119
	leftlookupandpush(11967,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6346),retrieveres(6347)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64607
	leftlookupandpush(11968,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6346),retrieveres(6347)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6346);
	queueremoval(6347);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38120
	leftlookupandpush(11998,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6348),retrieveres(6349)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64608
	leftlookupandpush(9307,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6348),retrieveres(6349)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6348);
	queueremoval(6349);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38128
	leftlookupandpush(12132,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6352),retrieveres(6353)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45991
	leftlookupandpush(12133,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6352),retrieveres(6353)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6352);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38129
	leftlookupandpush(12134,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6354),retrieveres(6355)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45992
	leftlookupandpush(12135,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6354),retrieveres(6355)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6354);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,-1.0,0);
	//x38132
	leftlookupandpush(11969,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6360),retrieveres(6361)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64617
	leftlookupandpush(11981,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6360),retrieveres(6361)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6360);
	queueremoval(6361);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38136
	leftlookupandpush(12078,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6367),retrieveres(6368)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39299
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6367),retrieveres(6368)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6367);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38137
	leftlookupandpush(11973,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6369),retrieveres(6370)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64619
	leftlookupandpush(11974,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6369),retrieveres(6370)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6369);
	queueremoval(6370);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x38762
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6527),retrieveres(6528),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x77040
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6527),retrieveres(6528),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(6527);
	queueremoval(6528);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x38820
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6538),retrieveres(6539),gachhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(6538);
	queueremoval(6539);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x44392
	leftlookupandpush(12118,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4160),retrieveres(6869)},(double []) {-1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x51607
	leftlookupandpush(12026,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4160),retrieveres(6869)},(double []) {1.0,-1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6869);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x45153
	leftlookupandpush(8522,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcu,retrieveres(6961),retrieveres(6962)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x45311
	leftlookupandpush(12081,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcu,retrieveres(6961),retrieveres(6962)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	queueremoval(6961);
	queueremoval(6962);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[3],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x45403
	leftlookupandpush(12112,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7031),retrieveres(7032)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),permarray[10],(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x52573
	leftlookupandpush(12020,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7031),retrieveres(7032)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7031);
	queueremoval(7032);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,-1.0,0);
	//x45415
	leftlookupandpush(8521,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw,retrieveres(7053),retrieveres(7054)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45737
	leftlookupandpush(12077,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw,retrieveres(7053),retrieveres(7054)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	queueremoval(7053);
	queueremoval(7054);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x45416
	leftlookupandpush(12167,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu,retrieveres(7055),retrieveres(7056)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45739
	leftlookupandpush(12168,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu,retrieveres(7055),retrieveres(7056)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	queueremoval(7055);
	queueremoval(7056);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x45651
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7096),retrieveres(7097)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x75244
	leftlookupandpush(11144,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7096),retrieveres(7097)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7096);
	queueremoval(7097);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,-1.0,0);
	//x45937
	leftlookupandpush(12169,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7160),retrieveres(7161)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),permarray[10],(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x53240
	leftlookupandpush(12170,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7160),retrieveres(7161)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(7160);
	queueremoval(7161);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x46229
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7233),retrieveres(7234)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x76335
	leftlookupandpush(12176,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7233),retrieveres(7234)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7233);
	queueremoval(7234);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x51609
	leftlookupandpush(11872,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(401),retrieveres(7355)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),permarray[7],(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x61946
	leftlookupandpush(11874,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(401),retrieveres(7355)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7355);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x51615
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7358),retrieveres(7359)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[106]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),permarray[5],(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x73761
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7358),retrieveres(7359)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[106]},NULL,2),1,0,1);
	queueremoval(7359);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x51944
	leftlookupandpush(11215,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1006),retrieveres(7467)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),permarray[7],(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x74266
	leftlookupandpush(11207,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1006),retrieveres(7467)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(7467);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x52436
	leftlookupandpush(11971,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7518),retrieveres(7519),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63320
	leftlookupandpush(11861,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7518),retrieveres(7519),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7519);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x61929
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7875),retrieveres(7876)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x63873
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7875),retrieveres(7876)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7875);
	queueremoval(7876);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x61935
	leftlookupandpush(11048,t3_24,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7885),retrieveres(7886),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x63740
	leftlookupandpush(11840,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7885),retrieveres(7886),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(7885);
	queueremoval(7886);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x61958
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7924),retrieveres(7925)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x64519
	leftlookupandpush(11844,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7924),retrieveres(7925)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7924);
	queueremoval(7925);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x62240
	leftlookupandpush(12182,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802),retrieveres(8078)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x76386
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802),retrieveres(8078)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),3,1,1);
	queueremoval(8078);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x63247
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8102),retrieveres(8104)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	queueremoval(8102);
	queueremoval(8104);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63095
	leftlookupandpush(5930,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8135),retrieveres(8136),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63275
	leftlookupandpush(12188,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8135),retrieveres(8136),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(8135);
	queueremoval(8136);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63101
	leftlookupandpush(11878,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8138),retrieveres(8139),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63281
	leftlookupandpush(11935,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8138),retrieveres(8139),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(8138);
	queueremoval(8139);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x63278
	leftlookupandpush(12110,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8178),retrieveres(8179),gacxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x74968
	leftlookupandpush(12018,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8178),retrieveres(8179),gacxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8178);
	queueremoval(8179);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63318
	leftlookupandpush(11836,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8198),retrieveres(8199),gxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x64414
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8198),retrieveres(8199),gxccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8198);
	queueremoval(8199);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x63507
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8208),retrieveres(8192),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x63519
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8208),retrieveres(8192),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8208);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x63563
	leftlookupandpush(11246,t3_29,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8268),retrieveres(8269),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63904
	leftlookupandpush(11832,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8268),retrieveres(8269),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(8268);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63630
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8272),retrieveres(8273),gccch},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(8272);
	queueremoval(8273);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63574
	leftlookupandpush(5929,t3_25,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8289),retrieveres(8290),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63913
	leftlookupandpush(11980,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8289),retrieveres(8290),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(8289);
	queueremoval(8290);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63575
	leftlookupandpush(12198,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8291),retrieveres(8292),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63914
	leftlookupandpush(12199,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8291),retrieveres(8292),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(8291);
	queueremoval(8292);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63701
	leftlookupandpush(12083,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8364),retrieveres(8365),gahccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x64116
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8364),retrieveres(8365),gahccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(8364);
	queueremoval(8365);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x63725
	leftlookupandpush(12140,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8385),retrieveres(8386),gacxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63959
	leftlookupandpush(12102,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8385),retrieveres(8386),gacxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(8385);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63726
	leftlookupandpush(12142,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8387),retrieveres(8388),gcxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63960
	leftlookupandpush(11817,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8387),retrieveres(8388),gcxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(8387);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63745
	leftlookupandpush(12136,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8405),retrieveres(8406),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63977
	leftlookupandpush(12114,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8405),retrieveres(8406),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8405);
	queueremoval(8406);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63746
	leftlookupandpush(12024,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8407),retrieveres(8408),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63979
	leftlookupandpush(12116,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8407),retrieveres(8408),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8407);
	queueremoval(8408);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x63907
	leftlookupandpush(12218,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8442),retrieveres(7662),gaxccw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75668
	leftlookupandpush(12217,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8442),retrieveres(7662),gaxccw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8442);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63916
	leftlookupandpush(12108,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8443),retrieveres(8444),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75679
	leftlookupandpush(12152,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8443),retrieveres(8444),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8443);
	queueremoval(8444);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63918
	leftlookupandpush(12202,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8445),retrieveres(8446),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75681
	leftlookupandpush(12203,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8445),retrieveres(8446),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(8445);
	queueremoval(8446);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x64651
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8562),retrieveres(8563),gchch},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(8562);
	queueremoval(8563);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64521
	leftlookupandpush(12211,t3_25,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8576),retrieveres(8577),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x65524
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8576),retrieveres(8577),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8576);
	queueremoval(8577);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x64522
	leftlookupandpush(12213,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8578),retrieveres(8579),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x65525
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8578),retrieveres(8579),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8578);
	queueremoval(8579);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x64581
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8688),retrieveres(8689),ghucw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x74372
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(9075),retrieveres(9078)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(9075);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x73977
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9118),retrieveres(9119),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x75179
	leftlookupandpush(10860,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9118),retrieveres(9119),gcuhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9118);
	queueremoval(9119);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x74031
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9140),retrieveres(9141),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x75181
	leftlookupandpush(11679,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9140),retrieveres(9141),gcuhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9141);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x74076
	leftlookupandpush(11853,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(9160),retrieveres(9161)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74344
	leftlookupandpush(12036,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(9160),retrieveres(9161)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(9160);
	queueremoval(9161);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x75205
	leftlookupandpush(12150,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9392),retrieveres(9393)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75805
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9392),retrieveres(9393)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(9392);
	queueremoval(9393);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x75211
	leftlookupandpush(12128,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9400),retrieveres(9401)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75968
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9400),retrieveres(9401)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9400);
	queueremoval(9401);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x75293
	leftlookupandpush(12246,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9508),retrieveres(9509)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75808
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9508),retrieveres(9509)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9508);
	queueremoval(9509);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x75298
	leftlookupandpush(12244,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9514),retrieveres(9515)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x75974
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9514),retrieveres(9515)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	queueremoval(9514);
	queueremoval(9515);
	pushres(initializeanything((size_t []) {u,s,c,s,c,u},6),NULL,(size_t []) {u,s,c,s,c,u},NULL,6,1.0,0);
	//x76259
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9631),retrieveres(9632),guhhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9632);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x76262
	leftlookupandpush(12239,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9639),retrieveres(9640),ghuhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9639);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x76297
	leftlookupandpush(12248,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9669),retrieveres(6789)},(double []) {1.0,-1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x77178
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9669),retrieveres(6789)},(double []) {1.0,-1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(9669);
	pushres(initializeanything((size_t []) {u,s,c,s,s,u},6),NULL,(size_t []) {u,s,c,s,s,u},NULL,6,1.0,0);
	//x2896
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(1603),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5601
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(1603),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12901
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(1603),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(85);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2964
	leftlookupandpush(11916,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10557
	leftlookupandpush(12149,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15426
	leftlookupandpush(12209,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(101);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2982
	leftlookupandpush(11922,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10940
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x15440
	leftlookupandpush(12214,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(111);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15970
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(123),retrieveres(2224)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x25275
	leftlookupandpush(8341,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(123),retrieveres(2224)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3442
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(1884),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x8497
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(1884),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x25265
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(1884),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(141);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25298
	leftlookupandpush(11924,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(151),retrieveres(153)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8859
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(152),retrieveres(154)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11322
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(163),retrieveres(165)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15377
	leftlookupandpush(12172,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(166),retrieveres(167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8926
	leftlookupandpush(12158,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11358
	leftlookupandpush(12273,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13334
	leftlookupandpush(11711,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(3121),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18334
	leftlookupandpush(12204,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(3121),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23245
	leftlookupandpush(12093,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(3121),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(250);
	queueremoval(3121);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x16183
	leftlookupandpush(12201,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18816
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x23644
	leftlookupandpush(11976,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(264);
	queueremoval(265);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16176
	leftlookupandpush(12264,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23634
	leftlookupandpush(11826,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16225
	leftlookupandpush(11834,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(3380),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18720
	leftlookupandpush(12155,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(3380),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17882
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288),retrieveres(289),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x18715
	leftlookupandpush(12243,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288),retrieveres(289),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18338
	leftlookupandpush(12279,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(291),retrieveres(292),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x18447
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(291),retrieveres(292),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x23249
	leftlookupandpush(12281,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(291),retrieveres(292),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(291);
	queueremoval(292);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17871
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x23274
	leftlookupandpush(12287,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23272
	leftlookupandpush(12129,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23381
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x34872
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(404),retrieveres(405)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x38053
	leftlookupandpush(12292,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(404),retrieveres(405)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x51610
	pushlhs(arraytranspose(t2hat_7,transarray[0],redarray[6]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(404),retrieveres(405)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(404);
	queueremoval(405);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x34873
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(413),retrieveres(414)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x38110
	leftlookupandpush(12296,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(413),retrieveres(414)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x35175
	leftlookupandpush(12293,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(487),retrieveres(488)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x36164
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(487),retrieveres(488)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x35093
	leftlookupandpush(11936,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(600),retrieveres(601)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x62122
	leftlookupandpush(12225,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(600),retrieveres(601)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x73884
	leftlookupandpush(12226,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(600),retrieveres(601)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(600);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x36762
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(655),retrieveres(656)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-0.5,0);
	//x37477
	pushlhs(t2hat_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(655),retrieveres(656)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-0.5,0);
	//x45717
	leftlookupandpush(12095,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(655),retrieveres(656)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(655);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-0.5,0);
	//x35192
	leftlookupandpush(12285,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(686),retrieveres(687)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x36751
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(686),retrieveres(687)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36753
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(688),retrieveres(689)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x62212
	leftlookupandpush(12278,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(688),retrieveres(689)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x36822
	leftlookupandpush(12288,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(711)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x37098
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(711)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x75242
	leftlookupandpush(12290,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(711)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(710);
	queueremoval(711);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x37962
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(746),retrieveres(747)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-0.5,0);
	//x38801
	pushlhs(t2hat_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(746),retrieveres(747)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-0.5,0);
	//x46393
	leftlookupandpush(12307,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(746),retrieveres(747)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(746);
	queueremoval(747);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-0.5,0);
	//x34931
	leftlookupandpush(12274,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(784)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x37935
	pushlhs(t2hat_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(784)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x45914
	leftlookupandpush(10855,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(784)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(783);
	queueremoval(784);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x37936
	pushlhs(t2hat_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),retrieveres(786)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x44390
	leftlookupandpush(12082,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),retrieveres(786)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x45915
	leftlookupandpush(11883,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),retrieveres(786)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(785);
	queueremoval(786);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x35206
	leftlookupandpush(12318,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),retrieveres(791)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x37948
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),retrieveres(791)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38020
	leftlookupandpush(12312,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(810),retrieveres(811)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38401
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(810),retrieveres(811)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x76331
	leftlookupandpush(12314,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(810),retrieveres(811)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(810);
	queueremoval(811);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x37961
	leftlookupandpush(9658,t3_8,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(819),retrieveres(820)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x38146
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(819),retrieveres(820)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x46027
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(819),retrieveres(820)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(819);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38220
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(836),retrieveres(837)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38490
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(836),retrieveres(837)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64901
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(836),retrieveres(837)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(836);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x38108
	leftlookupandpush(12300,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(841),retrieveres(842)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x76708
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(841),retrieveres(842)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,u},6),NULL,(size_t []) {u,s,s,s,s,u},NULL,6,1.0,0);
	//x34806
	leftlookupandpush(12250,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(875),retrieveres(876)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61896
	leftlookupandpush(12151,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(875),retrieveres(876)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34835
	leftlookupandpush(12156,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(881),retrieveres(882)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61918
	leftlookupandpush(12157,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(881),retrieveres(882)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34836
	leftlookupandpush(12187,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61919
	leftlookupandpush(11972,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34850
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(887),retrieveres(888)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x51602
	pushlhs(arraytranspose(t2hat_17,transarray[0],redarray[6]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(887),retrieveres(888)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x52546
	leftlookupandpush(12299,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(887),retrieveres(888)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(887);
	queueremoval(888);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34851
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(889),retrieveres(890)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x75288
	leftlookupandpush(12345,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(889),retrieveres(890)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34868
	leftlookupandpush(12160,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(894),retrieveres(895)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61943
	leftlookupandpush(12161,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(894),retrieveres(895)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34869
	leftlookupandpush(11975,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896),retrieveres(897)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x61944
	leftlookupandpush(12328,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896),retrieveres(897)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34877
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x51613
	pushlhs(arraytranspose(t2hat_2,transarray[0],redarray[6]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x53233
	leftlookupandpush(11197,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(900);
	queueremoval(901);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x34924
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909),retrieveres(910)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x51635
	leftlookupandpush(12344,t2hat_17,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909),retrieveres(910)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,c,s,s},5),permarray[0],(size_t []) {u,u,s,c,s,s},redarray[1],6,1.0,0);
	//x52553
	leftlookupandpush(12242,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909),retrieveres(910)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(909);
	queueremoval(910);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x34925
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911),retrieveres(912)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x75295
	leftlookupandpush(12357,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911),retrieveres(912)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x34926
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x75206
	leftlookupandpush(11843,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x34939
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(917),retrieveres(918)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x76292
	leftlookupandpush(12361,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(917),retrieveres(918)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x34998
	leftlookupandpush(12302,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(929),retrieveres(930)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x62050
	leftlookupandpush(12303,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(929),retrieveres(930)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x73836
	leftlookupandpush(12304,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(929),retrieveres(930)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(929);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35004
	leftlookupandpush(11942,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(936),retrieveres(937)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x62056
	leftlookupandpush(12106,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(936),retrieveres(937)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x73842
	leftlookupandpush(12146,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(936),retrieveres(937)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(936);
	queueremoval(937);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35200
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(958),retrieveres(959)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x75299
	leftlookupandpush(12363,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(958),retrieveres(959)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x35201
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(960),retrieveres(961)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x75213
	leftlookupandpush(12359,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(960),retrieveres(961)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x35213
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964),retrieveres(965)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x76299
	leftlookupandpush(12373,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964),retrieveres(965)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x36393
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(519),retrieveres(1037)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x51816
	leftlookupandpush(12375,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(519),retrieveres(1037)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51970
	leftlookupandpush(12347,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(519),retrieveres(1037)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(519);
	queueremoval(1037);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x75286
	leftlookupandpush(12335,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1073),retrieveres(1074)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75585
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1073),retrieveres(1074)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x37997
	leftlookupandpush(12212,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1086),retrieveres(1087)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76308
	leftlookupandpush(12340,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1086),retrieveres(1087)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x38000
	leftlookupandpush(12282,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1090),retrieveres(1091)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76309
	leftlookupandpush(12283,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1090),retrieveres(1091)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x62257
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1121),retrieveres(1122)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76448
	leftlookupandpush(11864,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1121),retrieveres(1122)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45584
	leftlookupandpush(12348,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1164),retrieveres(1165)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x52918
	leftlookupandpush(12387,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1164),retrieveres(1165),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63981
	leftlookupandpush(11855,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1164),retrieveres(1165),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1164);
	queueremoval(1165);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x45585
	leftlookupandpush(12350,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1166),retrieveres(1167)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x52919
	leftlookupandpush(12390,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1166),retrieveres(1167),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63982
	leftlookupandpush(12326,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1166),retrieveres(1167),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1166);
	queueremoval(1167);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x61931
	leftlookupandpush(3894,t3_26,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1266),retrieveres(1267),gcxcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x63730
	leftlookupandpush(12377,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1266),retrieveres(1267),gcxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63874
	leftlookupandpush(10998,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1266),retrieveres(1267),gxcpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(1266);
	queueremoval(1267);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x62168
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296),retrieveres(1297),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x64987
	leftlookupandpush(11677,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296),retrieveres(1297),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x65638
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296),retrieveres(1297),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1296);
	queueremoval(1297);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x34823
	pushlhs(arraytranspose(t3_22,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),retrieveres(354),gaxxhp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35521
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),retrieveres(354),gaxxhp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51923
	leftlookupandpush(12029,t2hat_22,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),retrieveres(354),gaxxhp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	queueremoval(353);
	queueremoval(354);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x34822
	leftlookupandpush(11547,t3_30,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(360),retrieveres(880),gxxhp},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35099
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(360),retrieveres(880),gxxhp},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x51740
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(360),retrieveres(880),gxxhp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(360);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35019
	leftlookupandpush(12033,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(447),retrieveres(448)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x63616
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(447),retrieveres(448)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	queueremoval(447);
	queueremoval(448);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x35391
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),retrieveres(994),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35466
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),retrieveres(994),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74167
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),retrieveres(994),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	queueremoval(497);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x38499
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(526),retrieveres(527)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(526);
	queueremoval(527);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x36913
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(576),retrieveres(970)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x37230
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(576),retrieveres(970)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x63937
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(576),retrieveres(970)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(576);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x37218
	leftlookupandpush(11494,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(606),retrieveres(607),gahccp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x45471
	leftlookupandpush(12414,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(606),retrieveres(607)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x36699
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(627),retrieveres(628),gaxxhu},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x63502
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(627),retrieveres(628),gaxxhu},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,x},6),NULL,(size_t []) {c,c,s,s,x,x},NULL,6,1.0,0);
	//x74078
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(627),retrieveres(628),gaxxhu},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	queueremoval(627);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x36863
	leftlookupandpush(12364,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(742),retrieveres(1060),gaxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63621
	leftlookupandpush(12365,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(742),retrieveres(1060),gaxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75361
	leftlookupandpush(12366,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(742),retrieveres(1060),gaxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(742);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x38025
	leftlookupandpush(11266,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x45947
	leftlookupandpush(12195,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),permarray[10],(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x76337
	leftlookupandpush(12181,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(788);
	queueremoval(789);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x38173
	leftlookupandpush(12419,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(861),retrieveres(869),gaxhhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x64642
	leftlookupandpush(12420,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(861),retrieveres(869),gaxhhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x76486
	leftlookupandpush(12421,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(861),retrieveres(869),gaxhhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(861);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x64743
	leftlookupandpush(12219,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1292),retrieveres(1293),ghxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64926
	leftlookupandpush(12220,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1292),retrieveres(1293),ghxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64967
	leftlookupandpush(12143,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1292),retrieveres(1293),ghxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(1292);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x64745
	leftlookupandpush(12254,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1294),retrieveres(1295),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x64928
	leftlookupandpush(11821,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1294),retrieveres(1295),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64969
	leftlookupandpush(12379,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1294),retrieveres(1295),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(1294);
	queueremoval(1295);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10944
	leftlookupandpush(12429,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(180),gcxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13361
	leftlookupandpush(12430,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(180),gcxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20707
	leftlookupandpush(12428,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(180),gcxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(53);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x34997
	leftlookupandpush(12259,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(619),retrieveres(620)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x51696
	leftlookupandpush(12148,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(619),retrieveres(620)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x62049
	leftlookupandpush(12261,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(619),retrieveres(620)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(619);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x37272
	leftlookupandpush(11768,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),retrieveres(741),gchpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x45529
	leftlookupandpush(12440,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),retrieveres(741)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x36460
	leftlookupandpush(12241,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(438),retrieveres(610)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x63196
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(438),retrieveres(610)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x63339
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(438),retrieveres(610)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(438);
	pushres(initializeanything((size_t []) {c,c,s,x,s,w},6),NULL,(size_t []) {c,c,s,x,s,w},NULL,6,1.0,0);
	//x36786
	leftlookupandpush(8509,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gacxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37485
	leftlookupandpush(12434,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gacxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52978
	leftlookupandpush(12435,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(661);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x36903
	leftlookupandpush(11946,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63647
	leftlookupandpush(12222,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75393
	leftlookupandpush(12221,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(704);
	queueremoval(705);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x36904
	leftlookupandpush(12053,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63649
	leftlookupandpush(12224,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(706);
	queueremoval(707);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x34810
	leftlookupandpush(9611,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(346),retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x35512
	leftlookupandpush(12436,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(346),retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35781
	leftlookupandpush(12447,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(346),retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(346);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x37986
	leftlookupandpush(12445,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gahxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38809
	leftlookupandpush(12446,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gahxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38859
	leftlookupandpush(12455,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(754);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2881
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1568),gxpuh,retrieveres(1460)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(1568);
	queueremoval(1460);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2890
	leftlookupandpush(12425,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1596),retrieveres(1597)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10502
	leftlookupandpush(12427,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1596),retrieveres(1597)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15353
	leftlookupandpush(12426,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1596),retrieveres(1597)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1596);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2891
	leftlookupandpush(11938,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(1598),retrieveres(1599)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10503
	leftlookupandpush(12454,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(1598),retrieveres(1599)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15354
	leftlookupandpush(12457,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(1598),retrieveres(1599)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1598);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2893
	leftlookupandpush(11940,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1600),retrieveres(1601)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10505
	leftlookupandpush(12144,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1600),retrieveres(1601)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15356
	leftlookupandpush(12104,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1600),retrieveres(1601)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1600);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2905
	leftlookupandpush(11944,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1620),retrieveres(1621)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10515
	leftlookupandpush(12228,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1620),retrieveres(1621)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15364
	leftlookupandpush(12227,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1620),retrieveres(1621)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1620);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2931
	leftlookupandpush(12448,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1652),retrieveres(1653)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10530
	leftlookupandpush(12450,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1652),retrieveres(1653)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15376
	leftlookupandpush(12449,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1652),retrieveres(1653)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1652);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2969
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1677),retrieveres(1678),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5640
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1677),retrieveres(1678),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20296
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1677),retrieveres(1678),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	queueremoval(1677);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2983
	leftlookupandpush(12405,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1699),retrieveres(1700)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(1700);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2996
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1701),retrieveres(1702),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6410
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1701),retrieveres(1702),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1701);
	queueremoval(1702);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3318
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(1836),retrieveres(1837)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(1836);
	queueremoval(1837);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3631
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1944),retrieveres(1945),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x6089
	leftlookupandpush(12266,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1944),retrieveres(1945),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x20672
	leftlookupandpush(12154,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1944),retrieveres(1945),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(1944);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x3820
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(1990),retrieveres(1991)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8857
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(1990),retrieveres(1991)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16144
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(1990),retrieveres(1991)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1990);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3866
	leftlookupandpush(12483,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2020),retrieveres(2021),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4110
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2020),retrieveres(2021),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21112
	leftlookupandpush(12484,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2020),retrieveres(2021),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(2020);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3889
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(2053),retrieveres(2054)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11320
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(2053),retrieveres(2054)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16193
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(2053),retrieveres(2054)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(2053);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x8860
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(2137),retrieveres(2602)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9123
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(2137),retrieveres(2602)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x13206
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2268),retrieveres(2426),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x20543
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2268),retrieveres(2426),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x8078
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2389),retrieveres(2431),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x13344
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2389),retrieveres(2431),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x8918
	leftlookupandpush(12438,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2632),retrieveres(2633),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16220
	leftlookupandpush(12439,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2632),retrieveres(2633),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18716
	leftlookupandpush(12260,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2632),retrieveres(2633),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2632);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8924
	leftlookupandpush(12339,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2635),retrieveres(2636),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16228
	leftlookupandpush(12381,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2635),retrieveres(2636),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18721
	leftlookupandpush(12382,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2635),retrieveres(2636),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2635);
	queueremoval(2636);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8925
	leftlookupandpush(12341,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(2637),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16229
	leftlookupandpush(12383,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(2637),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23685
	leftlookupandpush(12342,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(2637),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2637);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8927
	leftlookupandpush(12388,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2638),retrieveres(2639),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16232
	leftlookupandpush(12389,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2638),retrieveres(2639),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18723
	leftlookupandpush(12349,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2638),retrieveres(2639),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2638);
	queueremoval(2639);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10479
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2747),retrieveres(2748),gcuwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x13301
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2747),retrieveres(2748),guchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x13199
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2750),retrieveres(2999),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x20537
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2750),retrieveres(2999),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x10943
	leftlookupandpush(12462,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2891),retrieveres(2229),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13360
	leftlookupandpush(12141,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2891),retrieveres(2229),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20706
	leftlookupandpush(12461,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2891),retrieveres(2229),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2891);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10945
	leftlookupandpush(12468,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2892),retrieveres(2230),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13362
	leftlookupandpush(12145,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2892),retrieveres(2230),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20708
	leftlookupandpush(12467,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2892),retrieveres(2230),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2892);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10947
	leftlookupandpush(12368,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2893),retrieveres(2894),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13364
	leftlookupandpush(12147,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2893),retrieveres(2894),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20710
	leftlookupandpush(12369,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2893),retrieveres(2894),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2893);
	queueremoval(2894);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10956
	leftlookupandpush(12471,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2895),retrieveres(2235),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13370
	leftlookupandpush(12153,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2895),retrieveres(2235),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20722
	leftlookupandpush(12470,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2895),retrieveres(2235),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2895);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10960
	leftlookupandpush(12177,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2896),retrieveres(2897),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13374
	leftlookupandpush(12113,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2896),retrieveres(2897),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20726
	leftlookupandpush(12178,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2896),retrieveres(2897),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2896);
	queueremoval(2897);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10969
	leftlookupandpush(12474,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2911),retrieveres(2912),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13380
	leftlookupandpush(12137,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2911),retrieveres(2912),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20738
	leftlookupandpush(12473,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2911),retrieveres(2912),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2911);
	queueremoval(2912);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10971
	leftlookupandpush(12452,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2913),retrieveres(2914),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2913);
	queueremoval(2914);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11300
	leftlookupandpush(12518,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2947),retrieveres(2696),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16169
	leftlookupandpush(12516,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2947),retrieveres(2696),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23626
	leftlookupandpush(12517,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2947),retrieveres(2696),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2947);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11301
	leftlookupandpush(12464,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2948),retrieveres(2697),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16170
	leftlookupandpush(12465,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2948),retrieveres(2697),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23627
	leftlookupandpush(12458,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2948),retrieveres(2697),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(2948);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11302
	leftlookupandpush(12521,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2949),retrieveres(2698),gahxcu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16171
	leftlookupandpush(12519,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2949),retrieveres(2698),gahxcu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23628
	leftlookupandpush(12520,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2949),retrieveres(2698),gahxcu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2949);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11304
	leftlookupandpush(12524,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2950),retrieveres(2700),gahxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16173
	leftlookupandpush(12522,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2950),retrieveres(2700),gahxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23630
	leftlookupandpush(12523,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2950),retrieveres(2700),gahxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2950);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11308
	leftlookupandpush(12527,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2951),retrieveres(2725),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16177
	leftlookupandpush(12525,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2951),retrieveres(2725),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23636
	leftlookupandpush(12526,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2951),retrieveres(2725),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2951);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11309
	leftlookupandpush(12490,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2952),retrieveres(2726),gchwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16178
	leftlookupandpush(12284,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2952),retrieveres(2726),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23637
	leftlookupandpush(12308,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2952),retrieveres(2726),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(2952);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13320
	leftlookupandpush(12535,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3106),retrieveres(3107),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18322
	leftlookupandpush(12536,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3106),retrieveres(3107),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23232
	leftlookupandpush(12537,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3106),retrieveres(3107),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3106);
	queueremoval(3107);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13321
	leftlookupandpush(12538,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3108),retrieveres(3109),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18323
	leftlookupandpush(12539,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3108),retrieveres(3109),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23233
	leftlookupandpush(12540,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3108),retrieveres(3109),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3108);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13322
	leftlookupandpush(12541,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3110),retrieveres(3111),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18324
	leftlookupandpush(12542,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3110),retrieveres(3111),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23234
	leftlookupandpush(12543,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3110),retrieveres(3111),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3110);
	queueremoval(3111);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13324
	leftlookupandpush(12544,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3113),retrieveres(2677),gacxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18326
	leftlookupandpush(12545,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3113),retrieveres(2677),gacxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23236
	leftlookupandpush(12546,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3113),retrieveres(2677),gacxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3113);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13331
	leftlookupandpush(12547,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3115),retrieveres(3116),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18331
	leftlookupandpush(12548,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3115),retrieveres(3116),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23242
	leftlookupandpush(12549,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3115),retrieveres(3116),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3115);
	queueremoval(3116);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13332
	leftlookupandpush(12550,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3117),retrieveres(3118),gccwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18332
	leftlookupandpush(12551,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3117),retrieveres(3118),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23243
	leftlookupandpush(12552,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3117),retrieveres(3118),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3117);
	queueremoval(3118);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13333
	leftlookupandpush(12230,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3119),retrieveres(3120),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18333
	leftlookupandpush(12229,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3119),retrieveres(3120),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23244
	leftlookupandpush(3799,t2_40,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3119),retrieveres(3120),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3119);
	queueremoval(3120);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13340
	leftlookupandpush(12533,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3123),retrieveres(3124),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18339
	leftlookupandpush(12531,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3123),retrieveres(3124),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23250
	leftlookupandpush(12532,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3123),retrieveres(3124),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3123);
	queueremoval(3124);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13341
	leftlookupandpush(11888,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3125),retrieveres(3126),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18341
	leftlookupandpush(12534,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3125),retrieveres(3126),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23252
	leftlookupandpush(12117,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3125),retrieveres(3126),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3125);
	queueremoval(3126);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13367
	leftlookupandpush(12337,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(3147),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x13602
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(3147),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x23276
	leftlookupandpush(12338,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(3147),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3147);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13770
	leftlookupandpush(12391,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3179),retrieveres(3180),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16233
	leftlookupandpush(12392,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3179),retrieveres(3180),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23691
	leftlookupandpush(12351,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3179),retrieveres(3180),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3180);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16230
	leftlookupandpush(12275,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3383),retrieveres(3384),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18722
	leftlookupandpush(12324,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3383),retrieveres(3384),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17873
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3456),retrieveres(3457),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x22826
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3456),retrieveres(3457),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x23283
	leftlookupandpush(12354,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3456),retrieveres(3457),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(3456);
	queueremoval(3457);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x34856
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4110),retrieveres(4111)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x51603
	leftlookupandpush(10575,t2hat_12,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4110),retrieveres(4111)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x52567
	leftlookupandpush(12590,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4110),retrieveres(4111)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(4110);
	queueremoval(4111);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-2.0,0);
	//x34857
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4112),retrieveres(4113)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x73740
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4112),retrieveres(4113)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x75309
	leftlookupandpush(12593,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4112),retrieveres(4113)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(4112);
	queueremoval(4113);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x35238
	leftlookupandpush(12478,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(4572),retrieveres(4573)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37236
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(4572),retrieveres(4573)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x75276
	leftlookupandpush(12138,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(4572),retrieveres(4573)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(4573);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x35259
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4578),retrieveres(4579),gcuwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x63712
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4578),retrieveres(4579),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x75261
	leftlookupandpush(12253,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4578),retrieveres(4579),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(4578);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x63934
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccw,retrieveres(4820),retrieveres(6680)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x36089
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(5046),retrieveres(5047)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37184
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(5046),retrieveres(5047)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x52534
	leftlookupandpush(12599,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(5046),retrieveres(5047)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(5046);
	queueremoval(5047);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x36161
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36582
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x63068
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5130);
	queueremoval(5131);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x36225
	leftlookupandpush(12173,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5178),retrieveres(5179),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36568
	leftlookupandpush(12174,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5178),retrieveres(5179),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36268
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4599),gpxhu,retrieveres(5188)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[13]},NULL,3),2,1,1);
	queueremoval(5188);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x36296
	leftlookupandpush(12043,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5198),retrieveres(5199),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36365
	leftlookupandpush(12049,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5198),retrieveres(5199),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x36530
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5198),retrieveres(5199),gacxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5198);
	queueremoval(5199);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x36307
	leftlookupandpush(11934,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5204),retrieveres(5205),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x63172
	leftlookupandpush(12584,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5204),retrieveres(5205),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x65480
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5204),retrieveres(5205),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(5205);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x36440
	leftlookupandpush(12611,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5247),retrieveres(5248),gxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x39125
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5247),retrieveres(5248),gxhhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x46627
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5247),retrieveres(5248),gxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(5247);
	queueremoval(5248);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36567
	leftlookupandpush(12578,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5276),retrieveres(5277),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63143
	leftlookupandpush(12619,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5276),retrieveres(5277),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x36750
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5438),retrieveres(5439)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37534
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5438),retrieveres(5439)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x63542
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5438),retrieveres(5439)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5438);
	queueremoval(5439);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x36796
	leftlookupandpush(12569,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5487),retrieveres(5488)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x37859
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5487),retrieveres(5488)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-0.5,0);
	//x52563
	leftlookupandpush(12570,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5487),retrieveres(5488)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5487);
	queueremoval(5488);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x36799
	leftlookupandpush(12277,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5491),retrieveres(5492)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x37860
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5491),retrieveres(5492)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-0.5,0);
	//x52565
	leftlookupandpush(12311,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5491),retrieveres(5492)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5491);
	queueremoval(5492);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x36935
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5563),retrieveres(5564),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[14],transarray[3]},NULL,3),0,0,1);
	queueremoval(5563);
	queueremoval(5564);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36956
	leftlookupandpush(12469,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5575),retrieveres(5576),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37016
	leftlookupandpush(12565,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5575),retrieveres(5576),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37042
	leftlookupandpush(12614,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5575),retrieveres(5576),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5575);
	queueremoval(5576);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x36958
	leftlookupandpush(11392,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5577),retrieveres(5578),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37018
	leftlookupandpush(12571,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5577),retrieveres(5578),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37071
	leftlookupandpush(12636,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5577),retrieveres(5578),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5577);
	queueremoval(5578);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x37257
	leftlookupandpush(12528,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5733),retrieveres(5734),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45548
	leftlookupandpush(12529,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5733),retrieveres(5734),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x75317
	pushlhs(arraytranspose(t3_24,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5733),retrieveres(5734),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5733);
	queueremoval(5734);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x37861
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5822),retrieveres(5823)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x44382
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5822),retrieveres(5823)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x52574
	leftlookupandpush(12192,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5822),retrieveres(5823)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5822);
	queueremoval(5823);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,2.0,0);
	//x37876
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5830),retrieveres(5831)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x62231
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5830),retrieveres(5831)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x75320
	leftlookupandpush(12386,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5830),retrieveres(5831)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5830);
	queueremoval(5831);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x37945
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5981),retrieveres(5982)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38905
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5981),retrieveres(5982)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x64483
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5981),retrieveres(5982)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5981);
	queueremoval(5982);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x46021
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6126),retrieveres(6127),ghhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6126);
	queueremoval(6127);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38024
	leftlookupandpush(12215,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6138),retrieveres(6139)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x45946
	leftlookupandpush(12165,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6138),retrieveres(6139)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),permarray[10],(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x53257
	leftlookupandpush(12166,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6138),retrieveres(6139)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(6138);
	queueremoval(6139);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x38115
	leftlookupandpush(12431,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6340),retrieveres(6341)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45984
	leftlookupandpush(12433,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6340),retrieveres(6341)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x76913
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6340),retrieveres(6341)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(6340);
	pushres(initializeanything((size_t []) {u,s,c,s,s,u},6),NULL,(size_t []) {u,s,c,s,s,u},NULL,6,1.0,0);
	//x39304
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6583),retrieveres(6584)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x62262
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6583),retrieveres(6584)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76459
	leftlookupandpush(12424,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6583),retrieveres(6584)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6583);
	queueremoval(6584);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45310
	leftlookupandpush(12622,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuc,retrieveres(6965),retrieveres(6966)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[3],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x63111
	leftlookupandpush(12610,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6965),retrieveres(6966),ghxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63285
	leftlookupandpush(12623,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6965),retrieveres(6966),ghxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(6965);
	queueremoval(6966);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x52905
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7633),retrieveres(7073)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(7073);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45975
	leftlookupandpush(12602,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhcw,retrieveres(7190),retrieveres(7191)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[6],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x64587
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7190),retrieveres(7191),guhcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7190);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x62129
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppc,retrieveres(7840),retrieveres(7845)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(7840);
	queueremoval(7845);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x62016
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(7981),retrieveres(7982)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(7981);
	queueremoval(7982);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x62058
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(8007),retrieveres(8008)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(8008);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x63727
	leftlookupandpush(12559,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8389),retrieveres(8390),gacxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63961
	leftlookupandpush(12560,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8389),retrieveres(8390),gacxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64007
	leftlookupandpush(11556,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8389),retrieveres(8390),gaxccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(8389);
	queueremoval(8390);
	pushres(initializeanything((size_t []) {c,s,s,c,c,u},6),NULL,(size_t []) {c,s,s,c,c,u},NULL,6,1.0,0);
	//x63736
	leftlookupandpush(12568,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8397),retrieveres(8398),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63969
	leftlookupandpush(12627,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8397),retrieveres(8398),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x64431
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8397),retrieveres(8398),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8398);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),NULL,(size_t []) {s,c,s,c,c,c},NULL,6,1.0,0);
	//x64742
	leftlookupandpush(12553,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8791),retrieveres(8792),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64925
	leftlookupandpush(12554,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8791),retrieveres(8792),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64966
	leftlookupandpush(12555,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8791),retrieveres(8792),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(8791);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x64753
	leftlookupandpush(12635,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8806),retrieveres(8807),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64934
	leftlookupandpush(12566,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8806),retrieveres(8807),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64976
	leftlookupandpush(12567,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8806),retrieveres(8807),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(8806);
	queueremoval(8807);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x64755
	leftlookupandpush(12638,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8809),retrieveres(8810),gahccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64936
	leftlookupandpush(12572,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8809),retrieveres(8810),gahccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64978
	leftlookupandpush(12111,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8809),retrieveres(8810),gahccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(8809);
	queueremoval(8810);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x73893
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8967),retrieveres(8968),gcuph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(8967);
	queueremoval(8968);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73813
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9026),retrieveres(9027),gcuwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x75176
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9026),retrieveres(9027),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x75649
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9026),retrieveres(9027),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9027);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x76260
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9040),retrieveres(9041),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x76465
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9040),retrieveres(9041),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9040);
	queueremoval(9041);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x74785
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9037),retrieveres(9329),guxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x74801
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9037),retrieveres(9329),guxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x74954
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9037),retrieveres(9329),guxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9329);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2894
	leftlookupandpush(11757,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(1602)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10506
	leftlookupandpush(12656,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(1602)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x15357
	leftlookupandpush(12432,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(1602)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15834
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(83),retrieveres(1602)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(83);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x2895
	leftlookupandpush(11399,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5600
	leftlookupandpush(12371,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15358
	leftlookupandpush(11239,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17859
	leftlookupandpush(11789,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(3);
	queueremoval(84);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2967
	leftlookupandpush(11918,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10560
	leftlookupandpush(12582,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10789
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x15429
	leftlookupandpush(8681,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(104);
	queueremoval(105);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2979
	leftlookupandpush(11920,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10566
	leftlookupandpush(12505,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10938
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x15437
	leftlookupandpush(12504,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(109);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5651
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x20659
	leftlookupandpush(12394,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5650
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20714
	leftlookupandpush(12700,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3882
	leftlookupandpush(12270,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8895
	leftlookupandpush(12510,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11312
	leftlookupandpush(12511,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21125
	leftlookupandpush(12509,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(68);
	queueremoval(161);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6105
	leftlookupandpush(12715,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8551
	leftlookupandpush(12716,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13338
	leftlookupandpush(12717,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20684
	leftlookupandpush(12718,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(189);
	queueremoval(198);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x16167
	leftlookupandpush(12706,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23624
	leftlookupandpush(12704,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x23765
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x16168
	leftlookupandpush(12701,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17883
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x23625
	leftlookupandpush(12702,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16218
	leftlookupandpush(12697,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18713
	leftlookupandpush(12657,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x23780
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),gxhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x17872
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x18321
	leftlookupandpush(12726,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23231
	leftlookupandpush(12728,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17885
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x18682
	leftlookupandpush(12194,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23635
	leftlookupandpush(11865,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18320
	leftlookupandpush(12723,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x23230
	leftlookupandpush(12724,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x23366
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,-1.0,0);
	//x34801
	leftlookupandpush(12696,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),retrieveres(429)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,-1.0,0);
	//x34899
	leftlookupandpush(12730,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),retrieveres(429)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x36153
	pushlhs(t2hat_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),retrieveres(429)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x45129
	leftlookupandpush(12323,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),retrieveres(429)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(428);
	queueremoval(429);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x34937
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(431),retrieveres(432)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x38060
	leftlookupandpush(12712,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(431),retrieveres(432)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45964
	leftlookupandpush(12378,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(431),retrieveres(432)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x51640
	leftlookupandpush(12297,t2hat_7,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(431),retrieveres(432)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(431);
	queueremoval(432);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,c,s,s},5),permarray[0],(size_t []) {u,u,s,c,s,s},redarray[1],6,1.0,0);
	//x34938
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x38117
	leftlookupandpush(12746,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45986
	leftlookupandpush(12747,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x35212
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),retrieveres(506)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x38121
	leftlookupandpush(12714,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),retrieveres(506)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64609
	leftlookupandpush(12734,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),retrieveres(506)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x36256
	leftlookupandpush(12637,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(643),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36353
	leftlookupandpush(12639,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(643),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x63135
	leftlookupandpush(12684,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(643),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x74821
	leftlookupandpush(12683,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(643),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(642);
	queueremoval(643);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x34829
	leftlookupandpush(12674,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(677),retrieveres(678)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34916
	leftlookupandpush(12629,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(677),retrieveres(678)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x36740
	pushlhs(t2hat_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(677),retrieveres(678)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x45383
	leftlookupandpush(12320,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(677),retrieveres(678)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(677);
	queueremoval(678);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x34831
	leftlookupandpush(12276,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(679),retrieveres(680)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,-1.0,0);
	//x36741
	pushlhs(t2hat_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(679),retrieveres(680)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x44364
	leftlookupandpush(12632,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(679),retrieveres(680)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x45384
	leftlookupandpush(12744,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(679),retrieveres(680)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(679);
	queueremoval(680);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x37968
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(765),retrieveres(766)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-0.5,0);
	//x38804
	pushlhs(t2hat_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(765),retrieveres(766)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-0.5,0);
	//x46396
	leftlookupandpush(12097,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(765),retrieveres(766)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-0.5,0);
	//x74364
	leftlookupandpush(12322,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(765),retrieveres(766)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(765);
	queueremoval(766);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34852
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(891),retrieveres(892)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x36781
	leftlookupandpush(12733,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(891),retrieveres(892)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75202
	leftlookupandpush(12754,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(891),retrieveres(892)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34874
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x37981
	leftlookupandpush(12772,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76288
	leftlookupandpush(12773,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34879
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(904),retrieveres(905)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x38002
	leftlookupandpush(12736,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(904),retrieveres(905)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76311
	leftlookupandpush(12737,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(904),retrieveres(905)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x34914
	leftlookupandpush(12399,t3_22,transarray[111],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907),retrieveres(908),gaxxcp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35790
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907),retrieveres(908),gaxxcp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44967
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907),retrieveres(908)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x52063
	leftlookupandpush(12401,t2hat_22,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907),retrieveres(908),gaxxcp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	queueremoval(907);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x35003
	leftlookupandpush(12699,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(446),retrieveres(935)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x51698
	leftlookupandpush(12753,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(446),retrieveres(935)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x62055
	leftlookupandpush(12775,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(446),retrieveres(935)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63124
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(446),retrieveres(935)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	queueremoval(446);
	queueremoval(935);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x35190
	leftlookupandpush(12402,t3_30,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(956),retrieveres(957),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35739
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(956),retrieveres(957),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44904
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(956),retrieveres(957)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x74428
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(956),retrieveres(957),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	queueremoval(956);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x35278
	leftlookupandpush(12437,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(978),retrieveres(979)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35619
	leftlookupandpush(12501,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(978),retrieveres(979)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x74023
	leftlookupandpush(12500,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(978),retrieveres(979)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74301
	leftlookupandpush(12502,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(978),retrieveres(979)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(978);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35299
	leftlookupandpush(12597,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(987)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x37238
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(987)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(522);
	queueremoval(987);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x36298
	leftlookupandpush(12262,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),retrieveres(1034),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36343
	leftlookupandpush(12756,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),retrieveres(1034),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x52351
	leftlookupandpush(12506,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),retrieveres(1034),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x63167
	leftlookupandpush(12507,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),retrieveres(1034),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(650);
	queueremoval(1034);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36779
	leftlookupandpush(12738,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(1053)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75201
	leftlookupandpush(12739,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(1053)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75568
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(1053)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,-1.0,0);
	//x37979
	leftlookupandpush(12802,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1082),retrieveres(1083)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76287
	leftlookupandpush(12803,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1082),retrieveres(1083)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x76692
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1082),retrieveres(1083)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,u},6),NULL,(size_t []) {u,s,s,s,s,u},NULL,6,-1.0,0);
	//x44413
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1123),retrieveres(1124)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x45938
	leftlookupandpush(12778,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1123),retrieveres(1124)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),permarray[10],(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x76315
	leftlookupandpush(12648,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1123),retrieveres(1124)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x62078
	leftlookupandpush(12664,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(468),retrieveres(1239)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64687
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(468),retrieveres(1239)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(468);
	queueremoval(1239);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x64943
	leftlookupandpush(12586,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1298),retrieveres(8856),ghhcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64985
	leftlookupandpush(12587,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1298),retrieveres(8856),ghhcw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65619
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1298),retrieveres(8856),ghhcw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x65628
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1298),retrieveres(8856),ghhcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1298);
	queueremoval(8856);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x64754
	leftlookupandpush(12759,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1301),retrieveres(8808),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64935
	leftlookupandpush(12675,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1301),retrieveres(8808),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64977
	leftlookupandpush(12760,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1301),retrieveres(8808),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65515
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1301),retrieveres(8808),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1301);
	queueremoval(8808);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x64756
	leftlookupandpush(12763,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302),retrieveres(1303),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x64937
	leftlookupandpush(12630,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302),retrieveres(1303),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64979
	leftlookupandpush(12765,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302),retrieveres(1303),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x65516
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302),retrieveres(1303),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1302);
	queueremoval(1303);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x63158
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(1305),retrieveres(1306)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x73843
	leftlookupandpush(12750,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(1305),retrieveres(1306)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74075
	leftlookupandpush(12562,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(1305),retrieveres(1306)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74343
	leftlookupandpush(12564,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(1305),retrieveres(1306)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1305);
	queueremoval(1306);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3938
	leftlookupandpush(12796,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6071
	leftlookupandpush(12695,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(2234),gxcuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20657
	leftlookupandpush(12741,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(2234),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x20933
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(2234),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x3848
	leftlookupandpush(12830,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(2011),gxhuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21097
	leftlookupandpush(12831,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(2011),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x21346
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(2011),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x5659
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x21099
	leftlookupandpush(12826,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2889
	leftlookupandpush(12792,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5594
	leftlookupandpush(12794,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15352
	leftlookupandpush(12793,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17853
	leftlookupandpush(12795,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(80);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2963
	leftlookupandpush(12463,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5633
	leftlookupandpush(12556,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8152
	leftlookupandpush(12558,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15425
	leftlookupandpush(12557,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(99);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x25273
	leftlookupandpush(12707,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(119),retrieveres(121)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8517
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(120),retrieveres(122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x6085
	leftlookupandpush(12846,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8538
	leftlookupandpush(12710,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13328
	leftlookupandpush(12708,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20668
	leftlookupandpush(12503,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(46);
	queueremoval(143);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x36887
	leftlookupandpush(12613,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397),retrieveres(398),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37136
	leftlookupandpush(12799,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397),retrieveres(398),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x63638
	leftlookupandpush(11876,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397),retrieveres(398),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75382
	leftlookupandpush(12530,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397),retrieveres(398),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(397);
	queueremoval(398);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x35386
	leftlookupandpush(12838,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(500),retrieveres(501)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35678
	leftlookupandpush(12840,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(500),retrieveres(501)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x74113
	leftlookupandpush(12839,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(500),retrieveres(501)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74380
	leftlookupandpush(12841,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(500),retrieveres(501)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(500);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x36761
	leftlookupandpush(12329,t3_8,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x36837
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37178
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63882
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(574);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x35277
	leftlookupandpush(12842,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(578),retrieveres(977)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35618
	leftlookupandpush(12845,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(578),retrieveres(977)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x51810
	leftlookupandpush(12843,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(578),retrieveres(977)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51964
	leftlookupandpush(12844,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(578),retrieveres(977)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(578);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x36326
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635),retrieveres(921)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x36461
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635),retrieveres(921)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x63197
	leftlookupandpush(12442,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635),retrieveres(921)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x63340
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635),retrieveres(921)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(635);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x35284
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),retrieveres(4615),gxxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36708
	leftlookupandpush(12870,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),retrieveres(4615),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x51818
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),retrieveres(4615),gxxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x63509
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),retrieveres(4615),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(646);
	pushres(initializeanything((size_t []) {c,c,s,s,x,x},6),NULL,(size_t []) {c,c,s,s,x,x},NULL,6,-1.0,0);
	//x36295
	leftlookupandpush(11763,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36432
	leftlookupandpush(12822,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x37844
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x52336
	leftlookupandpush(12821,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(648);
	queueremoval(649);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x38193
	leftlookupandpush(12634,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38358
	leftlookupandpush(12853,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x64655
	leftlookupandpush(12681,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x76503
	leftlookupandpush(12680,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(862);
	queueremoval(863);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38195
	leftlookupandpush(12755,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(865),retrieveres(866),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38396
	leftlookupandpush(12881,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(865),retrieveres(866),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x64657
	leftlookupandpush(12757,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(865),retrieveres(866),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x76505
	leftlookupandpush(12758,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(865),retrieveres(866),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(865);
	queueremoval(866);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35816
	leftlookupandpush(12654,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344),retrieveres(1018)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x51935
	leftlookupandpush(12655,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344),retrieveres(1018)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),permarray[15],(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x52077
	leftlookupandpush(12119,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344),retrieveres(1018)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x64740
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344),retrieveres(1018)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(1018);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x36316
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1035),retrieveres(969)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x36450
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1035),retrieveres(969)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x63186
	leftlookupandpush(12873,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1035),retrieveres(969)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x63332
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1035),retrieveres(969)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(1035);
	pushres(initializeanything((size_t []) {c,c,s,x,s,w},6),NULL,(size_t []) {c,c,s,x,s,w},NULL,6,1.0,0);
	//x61959
	leftlookupandpush(11195,t3_0,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(1228),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x64758
	leftlookupandpush(12645,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(1228),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x64889
	leftlookupandpush(11672,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(1228),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x64981
	leftlookupandpush(12596,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(1228),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(1227);
	queueremoval(1228);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2910
	leftlookupandpush(12829,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(4);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6065
	leftlookupandpush(12856,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8525
	leftlookupandpush(12857,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13317
	leftlookupandpush(12859,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20651
	leftlookupandpush(12858,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(45);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6086
	leftlookupandpush(12798,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8539
	leftlookupandpush(12801,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x20669
	leftlookupandpush(12800,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(47);
	queueremoval(48);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3842
	leftlookupandpush(12901,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8869
	leftlookupandpush(12902,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11297
	leftlookupandpush(12903,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21091
	leftlookupandpush(12904,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(63);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3912
	leftlookupandpush(12864,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6524
	leftlookupandpush(12866,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8913
	leftlookupandpush(12867,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11333
	leftlookupandpush(12865,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(75);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x36941
	leftlookupandpush(12908,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(973),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37006
	leftlookupandpush(12911,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(973),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x63678
	leftlookupandpush(12909,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(973),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63731
	leftlookupandpush(12910,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(973),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(517);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x36208
	leftlookupandpush(12234,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36252
	leftlookupandpush(12905,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36399
	leftlookupandpush(12906,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x74818
	leftlookupandpush(12907,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(629);
	queueremoval(630);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x35005
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),retrieveres(938),gxxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36706
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),retrieveres(938),gxxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x45362
	leftlookupandpush(12766,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),retrieveres(938),gxxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,x},5),permarray[0],(size_t []) {c,c,s,s,x,x},redarray[1],6,1.0,0);
	//x51699
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),retrieveres(938),gxxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(645);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x36883
	leftlookupandpush(12880,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37053
	leftlookupandpush(12885,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x63634
	leftlookupandpush(12882,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75378
	leftlookupandpush(12883,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(694);
	queueremoval(695);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x36885
	leftlookupandpush(12884,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37092
	leftlookupandpush(12929,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x63636
	leftlookupandpush(12886,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75380
	leftlookupandpush(12887,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(697);
	queueremoval(698);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x45736
	leftlookupandpush(12575,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwc,retrieveres(1143),retrieveres(1144)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x53014
	leftlookupandpush(12574,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1143),retrieveres(1144),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63600
	leftlookupandpush(12171,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1143),retrieveres(1144),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63925
	leftlookupandpush(12813,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1143),retrieveres(1144),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(1143);
	queueremoval(1144);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x45738
	leftlookupandpush(12662,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuc,retrieveres(1145),retrieveres(1146)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x53015
	leftlookupandpush(12223,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),retrieveres(1146),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63601
	leftlookupandpush(12663,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),retrieveres(1146),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63927
	leftlookupandpush(12811,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),retrieveres(1146),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(1145);
	queueremoval(1146);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x61954
	leftlookupandpush(3896,t3_9,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x62002
	leftlookupandpush(6593,t3_20,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,-1.0,0);
	//x64747
	leftlookupandpush(12837,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x64971
	leftlookupandpush(12751,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(1225);
	queueremoval(1226);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x36937
	leftlookupandpush(12912,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(926),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37001
	leftlookupandpush(12913,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(926),gcxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x37241
	leftlookupandpush(12915,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(926),gcxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45535
	leftlookupandpush(12914,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(926),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(444);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x37510
	leftlookupandpush(12936,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(716),retrieveres(717),ghcwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x53003
	leftlookupandpush(12576,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(716),retrieveres(717),ghcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x63648
	leftlookupandpush(12939,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(716),retrieveres(717),ghcwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37512
	leftlookupandpush(12940,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718),retrieveres(719),ghcuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63650
	leftlookupandpush(12943,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718),retrieveres(719),ghcuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x35519
	leftlookupandpush(12827,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35788
	leftlookupandpush(12828,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x73712
	leftlookupandpush(8995,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x73890
	leftlookupandpush(12946,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(325);
	queueremoval(326);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35385
	leftlookupandpush(12948,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(481),retrieveres(489)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35459
	leftlookupandpush(12949,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(481),retrieveres(489)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35677
	leftlookupandpush(12950,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(481),retrieveres(489)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35732
	leftlookupandpush(12951,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(481),retrieveres(489)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(481);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38833
	leftlookupandpush(12952,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),retrieveres(815),ghhwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38885
	leftlookupandpush(12953,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),retrieveres(815),ghhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x64538
	leftlookupandpush(8530,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),retrieveres(815),ghhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64668
	leftlookupandpush(12954,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),retrieveres(815),ghhwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(814);
	queueremoval(815);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38249
	leftlookupandpush(12916,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(833),retrieveres(845),ghxwh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38311
	leftlookupandpush(12917,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(833),retrieveres(845),ghxwh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x64700
	leftlookupandpush(12918,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(833),retrieveres(845),ghxwh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64748
	leftlookupandpush(12919,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(833),retrieveres(845),ghxwh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(833);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x37983
	leftlookupandpush(12208,t3_29,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38170
	leftlookupandpush(12969,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46038
	leftlookupandpush(12971,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x76483
	leftlookupandpush(12970,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(752);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38245
	leftlookupandpush(12961,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),retrieveres(843),ghxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38306
	leftlookupandpush(12962,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),retrieveres(843),ghxhw},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38503
	leftlookupandpush(12963,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),retrieveres(843),ghxhw},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38557
	leftlookupandpush(12964,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),retrieveres(843),ghxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(829);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34809
	leftlookupandpush(6659,t3_16,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(328),retrieveres(345)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35092
	leftlookupandpush(12974,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(328),retrieveres(345)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x51737
	leftlookupandpush(12976,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(328),retrieveres(345)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x62121
	leftlookupandpush(12975,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(328),retrieveres(345)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(328);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2962
	leftlookupandpush(12460,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1671),retrieveres(1672)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5632
	leftlookupandpush(12677,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1671),retrieveres(1672)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8151
	leftlookupandpush(12679,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1671),retrieveres(1672)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15424
	leftlookupandpush(12678,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1671),retrieveres(1672)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1671);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2965
	leftlookupandpush(12466,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1673),retrieveres(1674)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5635
	leftlookupandpush(12671,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1673),retrieveres(1674)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8154
	leftlookupandpush(12561,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1673),retrieveres(1674)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15427
	leftlookupandpush(12672,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1673),retrieveres(1674)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1673);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2968
	leftlookupandpush(12784,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1675),retrieveres(1676)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10561
	leftlookupandpush(12776,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1675),retrieveres(1676)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10766
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1675),retrieveres(1676)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x15430
	leftlookupandpush(12786,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1675),retrieveres(1676)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(1675);
	queueremoval(1676);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2977
	leftlookupandpush(12928,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1695),retrieveres(1696)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5643
	leftlookupandpush(12931,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1695),retrieveres(1696)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8161
	leftlookupandpush(12682,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1695),retrieveres(1696)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	runbatch();
}
