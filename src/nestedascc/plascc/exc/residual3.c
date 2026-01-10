#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual3(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x8839
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-1.0,0);
	//x8849
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8850
	leftlookupandpush(2902,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8851
	leftlookupandpush(2903,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8852
	leftlookupandpush(2904,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8854
	leftlookupandpush(2905,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8855
	leftlookupandpush(2906,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8856
	leftlookupandpush(2907,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8857
	leftlookupandpush(2908,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8858
	leftlookupandpush(2909,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8862
	leftlookupandpush(3002,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8863
	leftlookupandpush(3003,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8864
	leftlookupandpush(3004,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8866
	leftlookupandpush(3005,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8867
	leftlookupandpush(3006,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8868
	leftlookupandpush(3007,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8869
	leftlookupandpush(3008,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8870
	leftlookupandpush(3009,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8885
	leftlookupandpush(2815,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8886
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x8887
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8888
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8889
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x8890
	leftlookupandpush(2914,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x8891
	leftlookupandpush(2915,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x8892
	leftlookupandpush(2916,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x8893
	leftlookupandpush(2917,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x8894
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x8895
	leftlookupandpush(2919,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x8896
	leftlookupandpush(2920,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8897
	leftlookupandpush(2921,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x8898
	leftlookupandpush(2922,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8899
	leftlookupandpush(2924,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8900
	leftlookupandpush(2926,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8923
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x8924
	pushlhs(t1_3,0,0,1);
	pushrhs(gchuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x8938
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8939
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8942
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8943
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8946
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8975
	pushlhs(t2_17,1,0,0);
	pushrhs(ghhww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8976
	pushlhs(t2_14,1,0,0);
	pushrhs(ghhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8977
	pushlhs(t2_16,1,0,0);
	pushrhs(ghhwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8978
	pushlhs(t2_13,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8979
	pushlhs(t2_11,1,0,0);
	pushrhs(ghhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8980
	pushlhs(t2_15,1,0,0);
	pushrhs(ghhwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8981
	pushlhs(t2_10,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8982
	pushlhs(t2_12,1,0,0);
	pushrhs(ghhup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9020
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9021
	pushlhs(t1_3,0,0,1);
	pushrhs(gchup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9029
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,1.0,0);
	//x9068
	pushlhs(t1_3,0,0,1);
	pushrhs(gachww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x9070
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9071
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x9072
	pushlhs(t1_3,0,0,1);
	pushrhs(gachwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x9074
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x9077
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x9078
	pushlhs(t1_3,0,0,1);
	pushrhs(gachwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x9080
	pushlhs(t1_3,0,0,1);
	pushrhs(gachup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x9335
	pushlhs(t1_1,0,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x9342
	pushlhs(t1_1,0,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,1.0,0);
	//x9382
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(194),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x9384
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x9571
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x9572
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x9575
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(243),retrieveres(244),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x9807
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(207),retrieveres(208),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x10019
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(246)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10020
	pushlhs(t1_7,0,0,1);
	pushrhs(gxupp,0,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x10021
	pushlhs(t2_76,1,0,1);
	pushrhs(gxxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10022
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10023
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10024
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10025
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10027
	pushlhs(t1_1,0,0,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x10028
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),retrieveres(196),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x10040
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,w,s},4),NULL,(size_t []) {u,x,w,s},NULL,4,1.0,0);
	//x10041
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x10042
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x10043
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {u,x,u,s},4),NULL,(size_t []) {u,x,u,s},NULL,4,1.0,0);
	//x10044
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,-1.0,0);
	//x10045
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,1.0,0);
	//x10047
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,1.0,0);
	//x10052
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x10053
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10054
	leftlookupandpush(2821,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10055
	leftlookupandpush(2822,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10056
	leftlookupandpush(2823,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10057
	leftlookupandpush(2824,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10058
	leftlookupandpush(2825,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10059
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10060
	leftlookupandpush(2826,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10061
	leftlookupandpush(2827,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10062
	leftlookupandpush(2828,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10063
	leftlookupandpush(2829,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10064
	pushlhs(arraytranspose(t2hat_0,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10065
	pushlhs(arraytranspose(t2_5,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10066
	pushlhs(arraytranspose(t2_4,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x10071
	leftlookupandpush(2371,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10072
	leftlookupandpush(2372,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10073
	leftlookupandpush(2373,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10074
	leftlookupandpush(2374,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10075
	leftlookupandpush(2375,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10076
	pushlhs(arraytranspose(t2_10,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10077
	leftlookupandpush(2376,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10078
	pushlhs(arraytranspose(t2_4,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10088
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,w,s},4),NULL,(size_t []) {u,c,w,s},NULL,4,1.0,0);
	//x10089
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x10090
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x10091
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x10092
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x10093
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x10103
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x10104
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x10105
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x10106
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x10122
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x10123
	pushlhs(t1_4,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x10124
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(241),retrieveres(242),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x10125
	pushlhs(t1_5,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x10126
	pushlhs(t1_4,0,0,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x10136
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x10137
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x10138
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,w,s},4),NULL,(size_t []) {u,x,w,s},NULL,4,1.0,0);
	//x10139
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,-1.0,0);
	//x10140
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,1.0,0);
	//x10141
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {u,x,u,s},4),NULL,(size_t []) {u,x,u,s},NULL,4,1.0,0);
	//x10142
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,1.0,0);
	//x10143
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,1.0,0);
	//x10146
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x10147
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x10148
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,w,s},4),NULL,(size_t []) {u,c,w,s},NULL,4,1.0,0);
	//x10153
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x10154
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x10155
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x10241
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10242
	pushlhs(t1_4,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10243
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10250
	pushlhs(t2_13,1,0,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x10251
	pushlhs(t2_10,1,0,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x10252
	pushlhs(t2_12,1,0,0);
	pushrhs(gxxup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x10269
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x10272
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x10275
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x10291
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x10292
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x10293
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,-1.0,0);
	//x10294
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x10295
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x10296
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x10298
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x10307
	pushlhs(t1_5,0,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10308
	pushlhs(t1_4,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10309
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x10310
	leftlookupandpush(2981,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10311
	leftlookupandpush(2982,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10312
	leftlookupandpush(2983,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10313
	leftlookupandpush(2984,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10314
	leftlookupandpush(2985,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10333
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x10337
	pushlhs(t2_17,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10338
	pushlhs(t2_14,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10339
	pushlhs(t2_16,1,0,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10340
	pushlhs(t2_13,1,0,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10341
	pushlhs(t2_11,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10342
	pushlhs(t2_15,1,0,0);
	pushrhs(gxcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10343
	pushlhs(t2_10,1,0,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10344
	pushlhs(t2_12,1,0,0);
	pushrhs(gxcup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x10351
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x10352
	pushlhs(t1_4,0,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x10353
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,-1.0,0);
	//x10354
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,-1.0,0);
	//x10355
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x10356
	pushlhs(t1_4,0,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x10358
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x10359
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x10368
	pushlhs(t2_17,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10369
	pushlhs(t2_14,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10370
	pushlhs(t2_16,1,0,0);
	pushrhs(gccwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10371
	pushlhs(t2_13,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10372
	pushlhs(t2_11,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10373
	pushlhs(t2_15,1,0,0);
	pushrhs(gccwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10374
	pushlhs(t2_10,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10375
	pushlhs(t2_12,1,0,0);
	pushrhs(gccup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10380
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x10384
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x10385
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x10386
	pushlhs(t1_5,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,-1.0,0);
	//x10387
	pushlhs(t1_4,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,-1.0,0);
	//x10388
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x10389
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x10391
	pushlhs(t1_4,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x10400
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x10401
	pushlhs(t1_5,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x10402
	pushlhs(t1_4,0,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x10403
	pushlhs(t1_5,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10404
	pushlhs(t1_4,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10409
	pushlhs(t1_5,0,0,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x10410
	pushlhs(t1_4,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x10411
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x10412
	leftlookupandpush(2547,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10413
	leftlookupandpush(2548,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10414
	leftlookupandpush(2549,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10415
	leftlookupandpush(2550,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10416
	leftlookupandpush(2551,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10417
	leftlookupandpush(2552,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10418
	leftlookupandpush(2553,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10419
	pushlhs(arraytranspose(t2_16,transarray[15],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10420
	leftlookupandpush(2554,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10439
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(180),gcxhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x10443
	pushlhs(t2_17,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10444
	pushlhs(t2_14,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10445
	pushlhs(t2_16,1,0,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10446
	pushlhs(t2_13,1,0,0);
	pushrhs(gcxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10447
	pushlhs(t2_11,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10448
	pushlhs(t2_15,1,0,0);
	pushrhs(gcxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10449
	pushlhs(t2_10,1,0,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10450
	pushlhs(t2_12,1,0,0);
	pushrhs(gcxup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x10463
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x10464
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x10466
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x10475
	pushlhs(t1_0,0,0,0);
	pushrhs(gaccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x10478
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x10484
	pushlhs(t1_5,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x10485
	pushlhs(t1_4,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x10486
	pushlhs(t1_5,0,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x10487
	pushlhs(t1_4,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x10496
	pushlhs(t1_0,0,0,0);
	pushrhs(gachup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x10500
	pushlhs(t1_5,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x10501
	pushlhs(t1_4,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x10502
	pushlhs(t1_5,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10503
	pushlhs(t1_4,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10531
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x10534
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x10536
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,1.0,0);
	//x10537
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x10540
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x10570
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x10574
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x10575
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x10580
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,1.0,0);
	//x10581
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,1.0,0);
	//x10609
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(201),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10614
	leftlookupandpush(3096,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10642
	pushlhs(t1_4,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10678
	pushlhs(t2_17,1,0,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10679
	pushlhs(t2_14,1,0,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10680
	pushlhs(t2_16,1,0,0);
	pushrhs(gchwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10681
	pushlhs(t2_13,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10682
	pushlhs(t2_11,1,0,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10683
	pushlhs(t2_15,1,0,0);
	pushrhs(gchwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10684
	pushlhs(t2_10,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10685
	pushlhs(t2_12,1,0,0);
	pushrhs(gchup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10690
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x10708
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10720
	pushlhs(t2_9,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x10725
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10743
	leftlookupandpush(3104,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10745
	leftlookupandpush(3106,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10746
	pushlhs(arraytranspose(t2_1,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10777
	pushlhs(t1_4,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10813
	pushlhs(t2_17,1,0,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10814
	pushlhs(t2_14,1,0,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10815
	pushlhs(t2_16,1,0,0);
	pushrhs(ghcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10816
	pushlhs(t2_13,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10817
	pushlhs(t2_11,1,0,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10818
	pushlhs(t2_15,1,0,0);
	pushrhs(ghcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10819
	pushlhs(t2_10,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10820
	pushlhs(t2_12,1,0,0);
	pushrhs(ghcup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x10827
	pushlhs(t1_0,0,0,0);
	pushrhs(gahcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x10830
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x10852
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10853
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10883
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x10886
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x10888
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x10889
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x10892
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x10939
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x10942
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x10943
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x10950
	pushlhs(t1_5,0,0,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x10951
	pushlhs(t1_4,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x11511
	pushlhs(t1_5,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x11517
	pushlhs(t1_5,0,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,-1.0,0);
	//x11526
	pushlhs(arraytranspose(t2_40,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11548
	pushlhs(arraytranspose(t2hat_12,transarray[15],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x11748
	pushlhs(t1_5,0,0,0);
	pushrhs(guhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x11768
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x11770
	leftlookupandpush(3286,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11792
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x11793
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x12072
	pushlhs(t2_36,1,0,1);
	pushrhs(gccww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x12073
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x12074
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x12075
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x12076
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x12077
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,c},4),NULL,(size_t []) {s,c,w,c},NULL,4,1.0,0);
	//x12078
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(255)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12079
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x12080
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12081
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(119),retrieveres(121)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12082
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(123)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12083
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12084
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12085
	pushlhs(t2_36,1,0,1);
	pushrhs(gccwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12086
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12087
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12088
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12089
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12092
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12093
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(42),retrieveres(256)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12094
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(50)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12095
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12096
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12097
	pushlhs(t2_36,1,0,1);
	pushrhs(gccuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12098
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12099
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12100
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12101
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12102
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,1.0,0);
	//x12103
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x12104
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x12105
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcuc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x12106
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(80)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12107
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x12108
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12109
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12110
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x12111
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12112
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12113
	pushlhs(t2_36,1,0,1);
	pushrhs(gccwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12114
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12115
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12116
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12117
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x12120
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxup,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12121
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12122
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12123
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12124
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxup,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12125
	pushlhs(t2_36,1,0,1);
	pushrhs(gccup,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12126
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12127
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxup,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12128
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12129
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcup,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12138
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12144
	pushlhs(t2_0,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12145
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x12169
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12170
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12171
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x12196
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12197
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12198
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x12199
	leftlookupandpush(3023,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x12200
	leftlookupandpush(3024,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x12201
	leftlookupandpush(3025,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x12202
	leftlookupandpush(3026,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x12203
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x12204
	leftlookupandpush(3028,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x12205
	leftlookupandpush(3029,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12206
	leftlookupandpush(3030,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x12207
	leftlookupandpush(3031,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12208
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12209
	leftlookupandpush(3032,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12210
	leftlookupandpush(3033,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12211
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(166),retrieveres(167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12212
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(25),retrieveres(168)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12213
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x12214
	leftlookupandpush(2669,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12215
	leftlookupandpush(2670,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12216
	leftlookupandpush(2671,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12217
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x12218
	leftlookupandpush(2673,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12219
	leftlookupandpush(2674,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12220
	leftlookupandpush(2676,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12221
	leftlookupandpush(2677,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12237
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12238
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12239
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,c},4),NULL,(size_t []) {s,c,w,c},NULL,4,1.0,0);
	//x12241
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x12243
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12244
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12245
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(120),retrieveres(122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12246
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12247
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12248
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12249
	pushlhs(t2_36,1,0,1);
	pushrhs(gccuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12250
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12251
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12252
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12253
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12258
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(99)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x12259
	pushlhs(t1_6,0,0,1);
	pushrhs(gxppw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x12260
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12261
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x12262
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12263
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12264
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12265
	pushlhs(t2_36,1,0,1);
	pushrhs(gccpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12266
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12267
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12268
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12269
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12272
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12273
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12274
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12275
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12276
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12277
	pushlhs(t2_36,1,0,1);
	pushrhs(gccpu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12278
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12279
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12280
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12281
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcpu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12541
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x12543
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x12546
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x12550
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x12552
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x12559
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x12561
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x12605
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,-1.0,0);
	//x12620
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x12622
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x12625
	pushlhs(t1_3,0,0,1);
	pushrhs(gccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,1.0,0);
	//x12629
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,-1.0,0);
	//x12630
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,-1.0,0);
	//x12632
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x12641
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,-1.0,0);
	//x12642
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,-1.0,0);
	//x12644
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x12645
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12646
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12651
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12652
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12705
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x12706
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x12707
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(151),retrieveres(153)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12708
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(54),retrieveres(262)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12709
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x12710
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x12711
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x12751
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x12767
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x12778
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),ghhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12779
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12780
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12781
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12782
	pushlhs(t2_44,1,0,0);
	pushrhs(ghhww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12783
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12784
	pushlhs(t2_41,1,0,0);
	pushrhs(ghhuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12785
	pushlhs(t2_40,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12786
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12787
	pushlhs(t2_38,1,0,0);
	pushrhs(ghhpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12788
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12789
	pushlhs(t2_37,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12791
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12794
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12795
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12799
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x12800
	pushlhs(t1_3,0,0,1);
	pushrhs(gchwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x12801
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(162),retrieveres(164)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12803
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x12804
	pushlhs(t1_3,0,0,1);
	pushrhs(gchuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x12805
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x12806
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x12807
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(163),retrieveres(165)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12809
	pushlhs(t1_3,0,0,1);
	pushrhs(gchcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x12844
	pushlhs(t1_5,0,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x12845
	pushlhs(t1_4,0,0,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x12847
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,-1.0,0);
	//x12848
	pushlhs(t1_5,0,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x12849
	pushlhs(t1_4,0,0,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x12852
	pushlhs(t1_5,0,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12853
	pushlhs(t1_4,0,0,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12860
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x12861
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x12863
	pushlhs(t1_4,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x12864
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x12865
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x12872
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12873
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12874
	pushlhs(t1_5,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12875
	pushlhs(t1_4,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12883
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww,gachww},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x12884
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu,gachuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x12885
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp,gachpw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x12893
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gachuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x12894
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gachpu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x12907
	pushlhs(t1_3,0,0,1);
	pushrhs(gachww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x12909
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12912
	pushlhs(t1_3,0,0,1);
	pushrhs(gchuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12915
	pushlhs(t1_3,0,0,1);
	pushrhs(gchwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x12916
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x12917
	pushlhs(t1_3,0,0,1);
	pushrhs(gachwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x12919
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x12928
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x12929
	pushlhs(t1_3,0,0,1);
	pushrhs(gachwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x12931
	pushlhs(t1_3,0,0,1);
	pushrhs(gachup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x13288
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(269)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x13290
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x13298
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(0),retrieveres(270)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x13299
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x13382
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(119),retrieveres(121)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x13383
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(42),retrieveres(256)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x13711
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x13714
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x13716
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x13720
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x13722
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x13726
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x13732
	pushlhs(t1_4,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14030
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,-1.0,0);
	//x14031
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,-1.0,0);
	//x14034
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x14035
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,-1.0,0);
	//x14042
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(4),retrieveres(5),retrieveres(184)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x14046
	pushlhs(t2_37,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14050
	pushlhs(t2_10,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14051
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x14052
	pushlhs(t2_1,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14053
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x14054
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x14056
	leftlookupandpush(3356,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14057
	leftlookupandpush(3357,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14058
	leftlookupandpush(3358,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14059
	leftlookupandpush(3359,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14060
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x14061
	leftlookupandpush(3361,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14062
	leftlookupandpush(3362,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x14063
	leftlookupandpush(3363,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14064
	leftlookupandpush(3364,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x14065
	leftlookupandpush(2923,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14066
	leftlookupandpush(3366,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x14067
	leftlookupandpush(2925,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x14068
	leftlookupandpush(3367,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x14084
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x14085
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x14086
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x14087
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x14089
	leftlookupandpush(3525,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14090
	leftlookupandpush(3526,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14091
	leftlookupandpush(3527,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14092
	leftlookupandpush(3528,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14094
	leftlookupandpush(3530,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14095
	leftlookupandpush(3531,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14096
	leftlookupandpush(3532,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14097
	leftlookupandpush(3533,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14099
	leftlookupandpush(3534,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14100
	leftlookupandpush(3535,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14101
	leftlookupandpush(3536,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x14102
	leftlookupandpush(3537,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14116
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x14124
	pushlhs(t1_5,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x14125
	pushlhs(t1_4,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x14126
	pushlhs(t1_5,0,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x14127
	pushlhs(t1_4,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x14128
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288),retrieveres(289),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x14129
	leftlookupandpush(3155,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14130
	leftlookupandpush(3156,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14131
	leftlookupandpush(3157,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14132
	leftlookupandpush(3158,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14133
	leftlookupandpush(3159,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14152
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x14199
	pushlhs(arraytranspose(t2_36,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14218
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x14221
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x14360
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(255),retrieveres(193)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x14392
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x14395
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x14397
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x14400
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x14401
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x14402
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x14403
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x14404
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x14405
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x14406
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x14407
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x14408
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x14409
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x14410
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x14411
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x14412
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x14414
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x14415
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x14416
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x14471
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x14472
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x14473
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x14521
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x14537
	pushlhs(t1_4,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x14552
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),ghccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x14553
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(291),retrieveres(292),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x14554
	pushlhs(t1_5,0,0,0);
	pushrhs(gchcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14555
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(285),gchcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14556
	pushlhs(t2_44,1,0,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14557
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14558
	pushlhs(t2_41,1,0,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14559
	pushlhs(t2_40,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14560
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14561
	pushlhs(t2_38,1,0,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14562
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14563
	pushlhs(t2_37,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14565
	pushlhs(t1_4,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x14570
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x14604
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14605
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14667
	pushlhs(t1_5,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x14668
	pushlhs(t1_5,0,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x14669
	pushlhs(t1_4,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x14680
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14708
	leftlookupandpush(3566,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14712
	pushlhs(arraytranspose(t2_9,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14813
	pushlhs(t1_5,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x14814
	pushlhs(t1_5,0,0,0);
	pushrhs(guhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x14815
	pushlhs(t1_4,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x14816
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x14826
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),ghxcw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x14827
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x14828
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x14829
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),gxhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14830
	pushlhs(t2_44,1,0,0);
	pushrhs(ghxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14831
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14832
	pushlhs(t2_41,1,0,0);
	pushrhs(ghxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14833
	pushlhs(t2_40,1,0,0);
	pushrhs(ghxuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14834
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14835
	pushlhs(t2_38,1,0,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14836
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14837
	pushlhs(t2_37,1,0,0);
	pushrhs(ghxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x15298
	pushlhs(t1_4,0,0,0);
	pushrhs(guxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x15305
	pushlhs(t1_4,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x15472
	pushlhs(t1_5,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x15473
	pushlhs(t1_4,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x15484
	pushlhs(t1_5,0,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x15485
	pushlhs(t1_4,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x15486
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x15487
	leftlookupandpush(3560,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15488
	leftlookupandpush(3561,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15489
	leftlookupandpush(3563,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15553
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x15554
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),gxccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x15555
	pushlhs(t2_40,1,0,0);
	pushrhs(gcxuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x15556
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x15557
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),gcxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x15558
	pushlhs(t2_40,1,0,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x15721
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),retrieveres(298),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x15723
	pushlhs(arraytranspose(t2_40,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15796
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x15797
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),ghxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x15798
	pushlhs(t2_40,1,0,0);
	pushrhs(gxhuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x15802
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),ghccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x15803
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),retrieveres(284),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x15804
	pushlhs(t1_5,0,0,0);
	pushrhs(gchcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15805
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),gchcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15806
	pushlhs(t2_44,1,0,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15807
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15808
	pushlhs(t2_41,1,0,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15809
	pushlhs(t2_40,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15810
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),gchcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15811
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x15812
	pushlhs(t1_5,0,0,0);
	pushrhs(ghccw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x15813
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),ghccu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x15814
	pushlhs(t2_44,1,0,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x15815
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x15816
	pushlhs(t2_41,1,0,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x15817
	pushlhs(t2_40,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x16092
	pushlhs(t1_2,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x16093
	pushlhs(t1_1,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x16096
	pushlhs(t1_1,0,0,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x16119
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x16120
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x16121
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x16215
	pushlhs(t1_2,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x16218
	pushlhs(t2_4,1,0,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x16219
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x16220
	pushlhs(t2_1,1,0,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x16260
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x16261
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x16263
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x16264
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x16266
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x16288
	pushlhs(t1_2,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x16289
	pushlhs(t1_2,0,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16290
	pushlhs(t1_1,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16291
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x16292
	leftlookupandpush(3099,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16293
	leftlookupandpush(3100,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16294
	leftlookupandpush(3101,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16295
	leftlookupandpush(3102,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16296
	leftlookupandpush(3103,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16297
	leftlookupandpush(3105,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16321
	pushlhs(t2_8,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16322
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16323
	pushlhs(t2_5,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16324
	pushlhs(t2_4,1,0,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16325
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16326
	pushlhs(t2_2,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16327
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16328
	pushlhs(t2_1,1,0,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x16349
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(215),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16352
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34),retrieveres(35),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16353
	pushlhs(t2_8,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16354
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16355
	pushlhs(t2_5,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16356
	pushlhs(t2_4,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16357
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16358
	pushlhs(t2_2,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16359
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16360
	pushlhs(t2_1,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16361
	pushlhs(t2_0,1,0,0);
	pushrhs(gccpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16381
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x16391
	pushlhs(t1_0,0,0,0);
	pushrhs(gachup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x16408
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x16409
	leftlookupandpush(3086,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16410
	leftlookupandpush(3087,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16411
	leftlookupandpush(3088,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16412
	leftlookupandpush(3089,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16413
	leftlookupandpush(3090,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16414
	leftlookupandpush(3092,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16415
	leftlookupandpush(3093,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16416
	leftlookupandpush(3094,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16417
	leftlookupandpush(3095,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16418
	leftlookupandpush(3097,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x16442
	pushlhs(t2_8,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16443
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16444
	pushlhs(t2_5,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16445
	pushlhs(t2_4,1,0,0);
	pushrhs(gcxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16446
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16447
	pushlhs(t2_2,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16448
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16449
	pushlhs(t2_1,1,0,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x16462
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x16463
	pushlhs(t1_1,0,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x16465
	pushlhs(t1_1,0,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x16487
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x16493
	pushlhs(t1_2,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x16494
	pushlhs(t1_1,0,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x16495
	pushlhs(t1_2,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x16496
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x16497
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x16570
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x16575
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,1.0,0);
	//x16582
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x16617
	pushlhs(t1_2,0,0,0);
	pushrhs(guhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x16618
	pushlhs(t1_2,0,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x16619
	pushlhs(t1_1,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x16620
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x16621
	leftlookupandpush(3688,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16622
	leftlookupandpush(3689,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16623
	leftlookupandpush(3690,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16624
	leftlookupandpush(3691,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16625
	leftlookupandpush(3692,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16626
	leftlookupandpush(3693,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16650
	pushlhs(t2_8,1,0,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16651
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16652
	pushlhs(t2_5,1,0,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16653
	pushlhs(t2_4,1,0,0);
	pushrhs(gxhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16654
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16655
	pushlhs(t2_2,1,0,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16656
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16657
	pushlhs(t2_1,1,0,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x16682
	pushlhs(t2_8,1,0,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16683
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16684
	pushlhs(t2_5,1,0,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16685
	pushlhs(t2_4,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16686
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16687
	pushlhs(t2_2,1,0,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16688
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16689
	pushlhs(t2_1,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16710
	pushlhs(t1_0,0,0,0);
	pushrhs(gchpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16713
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(199),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16725
	pushlhs(t2_0,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16815
	pushlhs(t2_8,1,0,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16816
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16817
	pushlhs(t2_5,1,0,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16818
	pushlhs(t2_4,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16819
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16820
	pushlhs(t2_2,1,0,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16821
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16822
	pushlhs(t2_1,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x16843
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16848
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x16851
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16925
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x16929
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x16931
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x18015
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(216)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18018
	pushlhs(t2_40,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18021
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18022
	pushlhs(t2_13,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18023
	pushlhs(t2_4,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18024
	pushlhs(t1_5,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x18025
	pushlhs(t1_4,0,0,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x18027
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x18048
	pushlhs(t1_5,0,0,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18049
	pushlhs(t1_4,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18050
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x18051
	leftlookupandpush(3201,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18052
	leftlookupandpush(3202,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18053
	leftlookupandpush(3203,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18054
	leftlookupandpush(3204,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18055
	leftlookupandpush(3205,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18056
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x18057
	leftlookupandpush(3206,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18058
	leftlookupandpush(3207,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18059
	pushlhs(arraytranspose(t2_40,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18060
	leftlookupandpush(3287,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18061
	pushlhs(arraytranspose(t2hat_10,transarray[15],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18062
	leftlookupandpush(3208,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18063
	leftlookupandpush(3209,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18064
	pushlhs(arraytranspose(t2_13,transarray[15],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18065
	pushlhs(arraytranspose(t2hat_2,transarray[15],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18071
	leftlookupandpush(3562,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18073
	leftlookupandpush(3649,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18074
	pushlhs(arraytranspose(t2_37,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18075
	leftlookupandpush(3564,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18076
	pushlhs(arraytranspose(t2_13,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18102
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x18105
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x18150
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(243),retrieveres(244),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x18153
	leftlookupandpush(3817,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18155
	leftlookupandpush(3819,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18166
	pushlhs(arraytranspose(t2_40,transarray[15],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18168
	leftlookupandpush(3810,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18171
	leftlookupandpush(3813,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18172
	leftlookupandpush(3814,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18199
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x18201
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x18300
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,u},4),NULL,(size_t []) {c,x,u,u},NULL,4,-1.0,0);
	//x18301
	pushlhs(t1_4,0,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,u},4),NULL,(size_t []) {c,x,u,u},NULL,4,-1.0,0);
	//x18302
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x18305
	pushlhs(t2_40,1,0,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x18306
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x18307
	pushlhs(t2_37,1,0,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x18308
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x18310
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,u},4),NULL,(size_t []) {c,x,u,u},NULL,4,-1.0,0);
	//x18324
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x18326
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x18327
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x18330
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x18358
	pushlhs(t1_5,0,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,w},4),NULL,(size_t []) {c,c,u,w},NULL,4,-1.0,0);
	//x18359
	pushlhs(t1_5,0,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,-1.0,0);
	//x18360
	pushlhs(t1_4,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,-1.0,0);
	//x18380
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),gxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18382
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18384
	pushlhs(t2_44,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18385
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18386
	pushlhs(t2_41,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18388
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18389
	pushlhs(t2_38,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18390
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18391
	pushlhs(t2_37,1,0,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18410
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),gcccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18411
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18412
	pushlhs(t1_5,0,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18413
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18414
	pushlhs(t2_44,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18415
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18416
	pushlhs(t2_41,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18417
	pushlhs(t2_40,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18418
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18419
	pushlhs(t2_38,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18420
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18421
	pushlhs(t2_37,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18452
	pushlhs(t1_5,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x18474
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(318),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18476
	pushlhs(t1_5,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,c},4),NULL,(size_t []) {c,x,c,c},NULL,4,1.0,0);
	//x18478
	pushlhs(t2_44,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18479
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18480
	pushlhs(t2_41,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18482
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18483
	pushlhs(t2_38,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18484
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18485
	pushlhs(t2_37,1,0,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18486
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x18487
	pushlhs(t1_4,0,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x18489
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,-1.0,0);
	//x18490
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x18491
	pushlhs(t1_4,0,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x18494
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18495
	pushlhs(t1_4,0,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18504
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x18505
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x18507
	pushlhs(t1_4,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x18508
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x18509
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x18512
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18513
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18522
	pushlhs(t1_5,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x18523
	pushlhs(t1_4,0,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x18524
	pushlhs(t1_5,0,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x18526
	pushlhs(t1_5,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x18527
	pushlhs(t1_4,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x18552
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x18555
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x18556
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x18561
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,1.0,0);
	//x18562
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,1.0,0);
	//x18610
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x18611
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x18612
	pushlhs(t1_4,0,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x18613
	pushlhs(t1_5,0,0,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x18614
	pushlhs(t1_4,0,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x18615
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(234),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x18616
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x18617
	leftlookupandpush(3800,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18618
	leftlookupandpush(3801,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18619
	leftlookupandpush(3802,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18620
	leftlookupandpush(3803,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18621
	leftlookupandpush(3804,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18622
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x18623
	leftlookupandpush(3806,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18624
	leftlookupandpush(3807,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18625
	leftlookupandpush(3808,t2_40,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18626
	leftlookupandpush(3809,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18627
	leftlookupandpush(3826,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18628
	leftlookupandpush(3812,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18629
	leftlookupandpush(3828,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18630
	pushlhs(arraytranspose(t2hat_0,transarray[15],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18641
	leftlookupandpush(3823,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18643
	leftlookupandpush(3824,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18644
	pushlhs(arraytranspose(t2_12,transarray[14],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18665
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x18667
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x18669
	pushlhs(t2_44,1,0,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18670
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18671
	pushlhs(t2_41,1,0,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18673
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18674
	pushlhs(t2_38,1,0,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18675
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18676
	pushlhs(t2_37,1,0,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18703
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18704
	pushlhs(t2_38,1,0,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18705
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18706
	pushlhs(t2_37,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18730
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(207),retrieveres(208),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x18739
	pushlhs(t2_36,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x18757
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(181),retrieveres(320)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18765
	leftlookupandpush(3922,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18767
	leftlookupandpush(3923,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18768
	leftlookupandpush(3924,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18778
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x18781
	leftlookupandpush(3825,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18782
	leftlookupandpush(3917,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18783
	leftlookupandpush(3918,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18785
	leftlookupandpush(3920,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18786
	leftlookupandpush(3921,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18845
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18846
	pushlhs(t2_38,1,0,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18847
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18848
	pushlhs(t2_37,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18857
	pushlhs(t1_5,0,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18858
	pushlhs(t1_4,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18906
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x18909
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x18910
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x18915
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x18916
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x18917
	pushlhs(t1_5,0,0,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x18918
	pushlhs(t1_4,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20305
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(125)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x20306
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x20315
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x20317
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x20318
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x20341
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,-1.0,0);
	//x20342
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,-1.0,0);
	//x20345
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x20346
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x20347
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,-1.0,0);
	//x20348
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,-1.0,0);
	//x20354
	pushlhs(t1_3,0,0,1);
	pushrhs(gachww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x20357
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x20358
	pushlhs(t1_3,0,0,1);
	pushrhs(gachwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x20381
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x20383
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x20387
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x20391
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x20392
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x20393
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x20394
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x20415
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x20427
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x20428
	pushlhs(t1_3,0,0,1);
	pushrhs(gaccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x20437
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x20438
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x20441
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x20442
	pushlhs(t1_3,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x23339
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,-1.0,0);
	//x23340
	pushlhs(t1_3,0,0,1);
	pushrhs(gacuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,1.0,0);
	//x23341
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x23342
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x23343
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x23344
	pushlhs(t1_3,0,0,1);
	pushrhs(gacuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x23345
	pushlhs(t1_1,0,0,0);
	pushrhs(guxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x23346
	pushlhs(t1_1,0,0,0);
	pushrhs(gauxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x23347
	pushlhs(t1_2,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	runbatch();
}
