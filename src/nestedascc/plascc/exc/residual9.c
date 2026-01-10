#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual9(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x27228
	leftlookupandpush(8812,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4944),retrieveres(4945)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(4944);
	queueremoval(4945);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x27232
	leftlookupandpush(8870,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4946),retrieveres(4947)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(4946);
	queueremoval(4947);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x27287
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4981),retrieveres(4982)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(4981);
	queueremoval(4982);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x27288
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4983),retrieveres(4984)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(4983);
	queueremoval(4984);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x27305
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4993),retrieveres(4994)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(4993);
	queueremoval(4994);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x27306
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4995),retrieveres(4996)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(4995);
	queueremoval(4996);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x27307
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4997),retrieveres(4998)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(4997);
	queueremoval(4998);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x27308
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4999),retrieveres(5000)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(4999);
	queueremoval(5000);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x27568
	leftlookupandpush(9000,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5254),retrieveres(5255)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5254);
	queueremoval(5255);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x27572
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5256),retrieveres(5257)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5256);
	queueremoval(5257);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x27573
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5258),retrieveres(5259)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5258);
	queueremoval(5259);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x27587
	leftlookupandpush(7366,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(5271),retrieveres(5272)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(5271);
	queueremoval(5272);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x27592
	leftlookupandpush(8991,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5284),retrieveres(5285)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5284);
	queueremoval(5285);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27594
	leftlookupandpush(8992,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5286),retrieveres(5287)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5286);
	queueremoval(5287);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27605
	leftlookupandpush(8993,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5292),retrieveres(5293)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5292);
	queueremoval(5293);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27613
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5307),retrieveres(5308)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5307);
	queueremoval(5308);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x27614
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5309),retrieveres(5310)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5309);
	queueremoval(5310);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x27630
	leftlookupandpush(9011,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(5339),retrieveres(5340)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(5339);
	queueremoval(5340);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x27635
	leftlookupandpush(9012,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5359),retrieveres(5360)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5359);
	queueremoval(5360);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27637
	leftlookupandpush(9013,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5361),retrieveres(5362)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5361);
	queueremoval(5362);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27645
	leftlookupandpush(9014,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5369),retrieveres(5370)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5369);
	queueremoval(5370);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27710
	leftlookupandpush(9018,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5416),retrieveres(5417),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5416);
	queueremoval(5417);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27712
	leftlookupandpush(9019,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5418),retrieveres(5419),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5418);
	queueremoval(5419);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27721
	leftlookupandpush(9020,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5431),retrieveres(5432),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5431);
	queueremoval(5432);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27745
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5439),retrieveres(5440)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5439);
	queueremoval(5440);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x27773
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5458),retrieveres(5459),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5458);
	queueremoval(5459);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27781
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5462),retrieveres(5463),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5462);
	queueremoval(5463);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27874
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5501),retrieveres(5502)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(5501);
	queueremoval(5502);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x30618
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5593),retrieveres(5594)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(5593);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x30621
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5595),retrieveres(5596)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5595);
	queueremoval(5596);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x30654
	leftlookupandpush(8951,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5598),retrieveres(5599)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5598);
	queueremoval(5599);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x30705
	leftlookupandpush(8964,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(5612),retrieveres(5613)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(5612);
	queueremoval(5613);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30706
	leftlookupandpush(8973,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5614),retrieveres(5615)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(5614);
	queueremoval(5615);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30841
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpc,retrieveres(5671),retrieveres(5672)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(5671);
	queueremoval(5672);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x30851
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuwu,retrieveres(4386),retrieveres(5674)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5674);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x30866
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(5677),retrieveres(5530)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(5677);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x30870
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuw,retrieveres(5678),retrieveres(5679)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5678);
	queueremoval(5679);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x30871
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuu,retrieveres(4419),retrieveres(5680)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5680);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x30980
	leftlookupandpush(7898,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5696),retrieveres(5697)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5696);
	queueremoval(5697);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x31004
	leftlookupandpush(8827,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcu,retrieveres(5712),retrieveres(5713)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(5712);
	queueremoval(5713);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[4],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x31021
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5715),retrieveres(5716)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5715);
	queueremoval(5716);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x31032
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5717),retrieveres(5718)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5717);
	queueremoval(5718);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x31043
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5720),retrieveres(5721)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5720);
	queueremoval(5721);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x31088
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5724),gaxxcu,retrieveres(5703)},(double []) {1.0,-0.5,0.25},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	queueremoval(5724);
	pushres(initializeanything((size_t []) {c,c,x,x},4),permarray[2],(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x31093
	leftlookupandpush(5932,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5730),retrieveres(5731)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5730);
	queueremoval(5731);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x31096
	leftlookupandpush(9038,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5732),retrieveres(5733)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5732);
	queueremoval(5733);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x31124
	leftlookupandpush(9001,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5770),retrieveres(5771)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),2,1,1);
	queueremoval(5770);
	queueremoval(5771);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2),s,c},5),permarray[6],(size_t []) {s,s,c,c,s,c},redarray[4],6,1.0,0);
	//x31125
	leftlookupandpush(8826,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw,retrieveres(5772),retrieveres(5773)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(5772);
	queueremoval(5773);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x31126
	leftlookupandpush(9039,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu,retrieveres(5774),retrieveres(5775)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(5774);
	queueremoval(5775);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x31159
	leftlookupandpush(9023,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5786),retrieveres(5787),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5786);
	queueremoval(5787);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x31173
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5797),retrieveres(5798)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5797);
	queueremoval(5798);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x31183
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5799),retrieveres(5800)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5799);
	queueremoval(5800);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x31203
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5802),retrieveres(5803)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5802);
	queueremoval(5803);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x31204
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5804),retrieveres(5805)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5804);
	queueremoval(5805);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x31209
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5806),retrieveres(5807)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5806);
	queueremoval(5807);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x31210
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5808),retrieveres(5809)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(5808);
	queueremoval(5809);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x31223
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5810),retrieveres(5811)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5810);
	queueremoval(5811);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x31231
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5813),retrieveres(5814)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(5813);
	queueremoval(5814);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x31232
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5815),retrieveres(5816)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(5815);
	queueremoval(5816);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x31307
	leftlookupandpush(9044,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5827),retrieveres(5828)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5827);
	queueremoval(5828);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x31310
	leftlookupandpush(9045,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5829),retrieveres(5830)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5829);
	queueremoval(5830);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x31349
	leftlookupandpush(9021,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5873),retrieveres(5874)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5873);
	queueremoval(5874);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31350
	leftlookupandpush(8836,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5875),retrieveres(5876)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5875);
	queueremoval(5876);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31351
	leftlookupandpush(9022,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5877),retrieveres(5878)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5877);
	queueremoval(5878);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31352
	leftlookupandpush(8821,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5879),retrieveres(5880)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5879);
	queueremoval(5880);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31355
	leftlookupandpush(9049,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5886),retrieveres(5887)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5886);
	queueremoval(5887);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31356
	leftlookupandpush(8950,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5888),retrieveres(5889)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5888);
	queueremoval(5889);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31357
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5890),retrieveres(5891)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[90]},redarray[1],2),3,1,1);
	queueremoval(5890);
	queueremoval(5891);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x31368
	leftlookupandpush(9061,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5910),retrieveres(5911)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5910);
	queueremoval(5911);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31369
	leftlookupandpush(9062,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5912),retrieveres(5913)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5912);
	queueremoval(5913);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31370
	leftlookupandpush(9063,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5914),retrieveres(5915)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5914);
	queueremoval(5915);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31371
	leftlookupandpush(9064,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5916),retrieveres(5917)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5916);
	queueremoval(5917);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31373
	leftlookupandpush(9065,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5918),retrieveres(5919)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(5918);
	queueremoval(5919);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31374
	leftlookupandpush(9066,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5920),retrieveres(5921)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(5920);
	queueremoval(5921);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31488
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5937),retrieveres(5938)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},redarray[3],2),0,0,1);
	queueremoval(5937);
	queueremoval(5938);
	pushres(initializeanything((size_t []) {u,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {u,c,c,s,s,s},redarray[3],6,1.0,0);
	//x34161
	pushlhs(arraytranspose(t2hat_22,transarray[0],redarray[5]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5955),retrieveres(5956)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(5955);
	queueremoval(5956);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x34173
	leftlookupandpush(7866,t2hat_12,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5978),retrieveres(5979)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(5978);
	queueremoval(5979);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s,s,s},5),permarray[0],(size_t []) {u,u,s,s,s,s},redarray[1],6,1.0,0);
	//x34191
	leftlookupandpush(9075,t2hat_22,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6004),retrieveres(6005)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(6004);
	queueremoval(6005);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,c,s,s},5),permarray[0],(size_t []) {u,u,s,c,s,s},redarray[1],6,1.0,0);
	//x34208
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6013),retrieveres(6014)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(6013);
	queueremoval(6014);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x34218
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4046),retrieveres(6017)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(4046);
	queueremoval(6017);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34287
	leftlookupandpush(9072,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(6051),retrieveres(6052)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(6051);
	queueremoval(6052);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34434
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6085),retrieveres(6086)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6085);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x34481
	leftlookupandpush(8966,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6093),retrieveres(6094),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(6093);
	queueremoval(6094);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34484
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6095),retrieveres(6096)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[67]},NULL,2),0,0,1);
	queueremoval(6095);
	queueremoval(6096);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x34551
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6106),retrieveres(6107)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6106);
	queueremoval(6107);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x34557
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6108),retrieveres(6109)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6108);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x34585
	leftlookupandpush(9068,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6143),retrieveres(6144)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6143);
	queueremoval(6144);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34587
	leftlookupandpush(9070,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6145),retrieveres(6146)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6145);
	queueremoval(6146);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34598
	leftlookupandpush(9080,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6148),retrieveres(6149)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6148);
	queueremoval(6149);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34600
	leftlookupandpush(9030,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6152),retrieveres(6153)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6152);
	queueremoval(6153);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34700
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6200),retrieveres(4971)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(6200);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x34734
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6208),retrieveres(6209)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6208);
	queueremoval(6209);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x34751
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6213),retrieveres(6214)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(6213);
	queueremoval(6214);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x34834
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6226),retrieveres(6227),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(6226);
	queueremoval(6227);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x34863
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6230),retrieveres(6231)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6230);
	queueremoval(6231);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x34922
	leftlookupandpush(9089,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6248),retrieveres(6249)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6248);
	queueremoval(6249);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39035
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6274),retrieveres(6275)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6274);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x39036
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6276),retrieveres(6277)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6276);
	queueremoval(6277);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x39039
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6278),retrieveres(6279)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6278);
	queueremoval(6279);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39040
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6280),retrieveres(6281)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6280);
	queueremoval(6281);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39062
	leftlookupandpush(8806,t3_30,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6315),retrieveres(6316),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(6315);
	queueremoval(6316);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x39078
	leftlookupandpush(8988,t3_28,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6347),retrieveres(6348),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(6347);
	queueremoval(6348);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x39079
	leftlookupandpush(8472,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6349),retrieveres(6350),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(6349);
	queueremoval(6350);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x39101
	leftlookupandpush(8603,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6394),retrieveres(6395),gxucp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6394);
	queueremoval(6395);
	pushres(initializeanything((size_t []) {c,s,s,c,u,s},6),NULL,(size_t []) {c,s,s,c,u,s},NULL,6,1.0,0);
	//x39120
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6414),retrieveres(6415),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(6414);
	queueremoval(6415);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x39153
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6450),retrieveres(6451)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6450);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x39185
	leftlookupandpush(9095,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6457),retrieveres(6458)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6457);
	queueremoval(6458);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x39236
	leftlookupandpush(9032,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(6476),retrieveres(6477)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(6476);
	queueremoval(6477);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39274
	leftlookupandpush(8971,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(6491),retrieveres(6492)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(6491);
	queueremoval(6492);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39290
	leftlookupandpush(9107,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(6498),retrieveres(6499)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(6498);
	queueremoval(6499);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39533
	leftlookupandpush(5142,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6541),retrieveres(6542),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6541);
	queueremoval(6542);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39539
	leftlookupandpush(8829,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6544),retrieveres(6545),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6544);
	queueremoval(6545);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39549
	leftlookupandpush(9048,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6550),retrieveres(6551),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(6550);
	queueremoval(6551);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39553
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6552),retrieveres(6553),gcxch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(6552);
	queueremoval(6553);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x39557
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6559),retrieveres(6560),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6559);
	queueremoval(6560);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x39562
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6562),retrieveres(6563)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6562);
	queueremoval(6563);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x39573
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6564),retrieveres(6565)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6564);
	queueremoval(6565);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x39584
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6567),retrieveres(6568)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6567);
	queueremoval(6568);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x39614
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6569),retrieveres(6570)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[65]},NULL,2),2,1,1);
	queueremoval(6569);
	queueremoval(6570);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x39634
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(4811),retrieveres(6576)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6576);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x39647
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6577),retrieveres(6578)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6577);
	queueremoval(6578);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x39684
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6579),retrieveres(6580),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(6579);
	queueremoval(6580);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x39692
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6600),retrieveres(6601)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6600);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x39696
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6605),retrieveres(6606)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6605);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39716
	leftlookupandpush(8835,t3_29,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6613),retrieveres(6614),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6613);
	queueremoval(6614);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x39717
	leftlookupandpush(8787,t3_28,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6615),retrieveres(6616),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6615);
	queueremoval(6616);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x39725
	leftlookupandpush(5141,t3_25,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6621),retrieveres(6622),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6621);
	queueremoval(6622);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x39726
	leftlookupandpush(9110,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6623),retrieveres(6624),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6623);
	queueremoval(6624);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x39734
	leftlookupandpush(9008,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6637),retrieveres(6638)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6637);
	queueremoval(6638);
	pushres(initializeanything((size_t []) {s,s,c,c,s,c},6),NULL,(size_t []) {s,s,c,c,s,c},NULL,6,1.0,0);
	//x39767
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6646),retrieveres(6647),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6646);
	queueremoval(6647);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x39781
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6665),retrieveres(6666)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6665);
	queueremoval(6666);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x39792
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6667),retrieveres(6668)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6667);
	queueremoval(6668);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x39803
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6670),retrieveres(6671)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6670);
	queueremoval(6671);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39804
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6672),retrieveres(6673)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6672);
	queueremoval(6673);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39820
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6674),retrieveres(6675)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6674);
	queueremoval(6675);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x39821
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6676),retrieveres(6677)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(6676);
	queueremoval(6677);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x39842
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6679),retrieveres(6680)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(6679);
	queueremoval(6680);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x39843
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6681),retrieveres(6682)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6681);
	queueremoval(6682);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x39904
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(6700),retrieveres(6701)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6700);
	queueremoval(6701);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x39905
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5035),retrieveres(6702)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6702);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x39938
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6703),retrieveres(6704)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6703);
	queueremoval(6704);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x39957
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6706),retrieveres(6707)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(6706);
	queueremoval(6707);
	pushres(initializeanything((size_t []) {s,s,c,s,c,u},6),NULL,(size_t []) {s,s,c,s,c,u},NULL,6,1.0,0);
	//x40007
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6708),retrieveres(6709),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(6708);
	queueremoval(6709);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x40010
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6710),retrieveres(6711),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(6710);
	queueremoval(6711);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x40020
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6714),retrieveres(6715),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(6714);
	queueremoval(6715);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x40033
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6753),retrieveres(6754)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6753);
	queueremoval(6754);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x40038
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6761),retrieveres(6762)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6761);
	queueremoval(6762);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40045
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6763),retrieveres(6764)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6763);
	queueremoval(6764);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40071
	leftlookupandpush(9126,t3_25,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6774),retrieveres(6775),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6774);
	queueremoval(6775);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x40072
	leftlookupandpush(9127,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6776),retrieveres(6777),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6776);
	queueremoval(6777);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x40081
	leftlookupandpush(9128,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6805),retrieveres(6806)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6805);
	queueremoval(6806);
	pushres(initializeanything((size_t []) {s,s,c,c,s,s},6),NULL,(size_t []) {s,s,c,c,s,s},NULL,6,1.0,0);
	//x40100
	leftlookupandpush(9086,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6821),retrieveres(6822)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6821);
	queueremoval(6822);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40101
	leftlookupandpush(9069,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6823),retrieveres(6824)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6823);
	queueremoval(6824);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40102
	leftlookupandpush(9087,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6825),retrieveres(6826)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6825);
	queueremoval(6826);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40103
	leftlookupandpush(9071,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6827),retrieveres(6828)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6827);
	queueremoval(6828);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40108
	leftlookupandpush(9088,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6837),retrieveres(6838)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6837);
	queueremoval(6838);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40109
	leftlookupandpush(9073,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6839),retrieveres(6840)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6839);
	queueremoval(6840);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40126
	leftlookupandpush(9151,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6872),retrieveres(6873)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6872);
	queueremoval(6873);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40127
	leftlookupandpush(9152,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6874),retrieveres(6875)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6874);
	queueremoval(6875);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40128
	leftlookupandpush(9153,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6876),retrieveres(6877)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6876);
	queueremoval(6877);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40129
	leftlookupandpush(9154,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6878),retrieveres(6879)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6878);
	queueremoval(6879);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40132
	leftlookupandpush(8834,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6890),retrieveres(6891)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6890);
	queueremoval(6891);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40133
	leftlookupandpush(8797,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6892),retrieveres(6893)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6892);
	queueremoval(6893);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40135
	leftlookupandpush(9155,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6894),retrieveres(6895)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6894);
	queueremoval(6895);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40136
	leftlookupandpush(9156,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6896),retrieveres(6897)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	queueremoval(6896);
	queueremoval(6897);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40137
	leftlookupandpush(8798,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6898),retrieveres(6899)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6898);
	queueremoval(6899);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40202
	leftlookupandpush(9157,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6929),retrieveres(6930),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6929);
	queueremoval(6930);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40204
	leftlookupandpush(9159,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6931),retrieveres(6932),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6931);
	queueremoval(6932);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40212
	leftlookupandpush(9163,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6945),retrieveres(6946),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6945);
	queueremoval(6946);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40214
	leftlookupandpush(9106,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6948),retrieveres(6949),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6948);
	queueremoval(6949);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40216
	leftlookupandpush(8958,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6950),retrieveres(6951),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6950);
	queueremoval(6951);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40231
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953),retrieveres(6954)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6953);
	queueremoval(6954);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x40284
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(6956),retrieveres(6957)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6956);
	queueremoval(6957);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x40285
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(5464),retrieveres(6958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6958);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x44425
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6989),retrieveres(6990)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(6989);
	queueremoval(6990);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x44441
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6995),retrieveres(6996)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(6995);
	queueremoval(6996);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x44463
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7033),retrieveres(7034)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(7033);
	queueremoval(7034);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x44477
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7047),retrieveres(7048)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	queueremoval(7047);
	queueremoval(7048);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x44489
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7061),retrieveres(7062)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	queueremoval(7061);
	queueremoval(7062);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44528
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7094),retrieveres(7095)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7094);
	queueremoval(7095);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x44541
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7116),retrieveres(7117)},(double []) {1.0,1.0},(size_t *[]) {transarray[38],transarray[38]},NULL,2),1,0,1);
	queueremoval(7116);
	queueremoval(7117);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44611
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(7122),retrieveres(7162)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(7162);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x44618
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(7163),retrieveres(7164)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(7163);
	queueremoval(7164);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x44619
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(7125),retrieveres(7165)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(7165);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x44693
	leftlookupandpush(8656,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1265),retrieveres(7226)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(7226);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44854
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7229),retrieveres(7230)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7229);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x44858
	leftlookupandpush(8404,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7130),retrieveres(7234),gxuhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7234);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x44864
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7242),retrieveres(7243)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7242);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x44913
	leftlookupandpush(9082,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7246),retrieveres(7247),gahxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(7246);
	queueremoval(7247);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x45018
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7252),retrieveres(7251)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7252);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x45026
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7253),retrieveres(7254)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7253);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x45078
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7305),retrieveres(7306)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7305);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x45109
	leftlookupandpush(9166,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7343),retrieveres(7344)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7343);
	queueremoval(7344);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45111
	leftlookupandpush(9167,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7345),retrieveres(7346)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7345);
	queueremoval(7346);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45116
	leftlookupandpush(8837,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7349),retrieveres(6225),gcxwc},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7349);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x45119
	leftlookupandpush(9168,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7350),retrieveres(7351)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7350);
	queueremoval(7351);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45121
	leftlookupandpush(9169,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7354),retrieveres(7355)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7354);
	queueremoval(7355);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45123
	pushlhs(arraytranspose(t3_24,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7358),retrieveres(7359),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(7358);
	queueremoval(7359);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45125
	leftlookupandpush(7023,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7360),retrieveres(7361),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7360);
	queueremoval(7361);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x45126
	leftlookupandpush(7024,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6716),retrieveres(7362),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7362);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x45130
	leftlookupandpush(7323,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7368),retrieveres(7369),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(7368);
	queueremoval(7369);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45214
	leftlookupandpush(8974,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7400),retrieveres(7401),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(7400);
	queueremoval(7401);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45215
	leftlookupandpush(9188,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7402),retrieveres(7403),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(7402);
	queueremoval(7403);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45253
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7407),retrieveres(7408)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	queueremoval(7407);
	queueremoval(7408);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x45333
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5036),retrieveres(7417),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(7417);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x45476
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7418),retrieveres(7419)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7418);
	queueremoval(7419);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45479
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7420),retrieveres(7421)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7420);
	queueremoval(7421);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45490
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7422),retrieveres(7423)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7422);
	queueremoval(7423);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x45491
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7424),retrieveres(7425)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7424);
	queueremoval(7425);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x45622
	leftlookupandpush(9196,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7550),retrieveres(7551)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(7550);
	queueremoval(7551);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x45718
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5461),retrieveres(7553),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(7553);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x45725
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5465),retrieveres(7554),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(7554);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x13301
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(133),retrieveres(2299)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x21269
	leftlookupandpush(7385,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(133),retrieveres(2299)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(133);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3256
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(2005),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x5456
	leftlookupandpush(8808,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(2005),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(138);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x13373
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(142),retrieveres(3426)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x21235
	leftlookupandpush(8804,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(142),retrieveres(3426)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(142);
	queueremoval(3426);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x13376
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(144),retrieveres(2321)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x21237
	leftlookupandpush(9215,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(144),retrieveres(2321)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(144);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x13583
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(206),retrieveres(3493)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x21247
	leftlookupandpush(8818,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(206),retrieveres(3493)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(206);
	queueremoval(3493);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x9435
	leftlookupandpush(4603,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(235),retrieveres(236),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11357
	leftlookupandpush(8954,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(235),retrieveres(236),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(235);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x9440
	leftlookupandpush(8684,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(239),retrieveres(240),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x9544
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(239),retrieveres(240),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(239);
	queueremoval(240);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x11016
	leftlookupandpush(8702,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(234),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19034
	leftlookupandpush(8701,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(234),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(248);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x13499
	leftlookupandpush(5175,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(3458),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19765
	leftlookupandpush(7465,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(3458),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(263);
	queueremoval(3458);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13483
	leftlookupandpush(5169,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(3444),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19745
	leftlookupandpush(9161,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(3444),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(271);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13533
	leftlookupandpush(5180,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(3472),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15650
	leftlookupandpush(9158,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(3472),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(279);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15384
	leftlookupandpush(9228,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(3606),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19399
	leftlookupandpush(9229,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(3606),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(290);
	queueremoval(3606);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15366
	leftlookupandpush(9230,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(3592),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19380
	leftlookupandpush(9231,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(3592),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(303);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15375
	leftlookupandpush(5172,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(3593),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19390
	leftlookupandpush(9165,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(3593),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(306);
	queueremoval(3593);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15376
	leftlookupandpush(8930,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19391
	leftlookupandpush(8799,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(307);
	queueremoval(308);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15377
	leftlookupandpush(8714,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19392
	leftlookupandpush(8716,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(309);
	queueremoval(310);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x39312
	leftlookupandpush(8817,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39314
	leftlookupandpush(9221,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x40182
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(541);
	queueremoval(590);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x27033
	leftlookupandpush(6737,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x34472
	leftlookupandpush(9219,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(638);
	queueremoval(639);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x27085
	leftlookupandpush(8997,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(643),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x34471
	leftlookupandpush(8963,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(643),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(642);
	queueremoval(643);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27189
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(655),retrieveres(656)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-0.5,0);
	//x31235
	leftlookupandpush(9059,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(655),retrieveres(656)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(655);
	queueremoval(656);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-0.5,0);
	//x27528
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(746),retrieveres(747)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-0.5,0);
	//x31450
	leftlookupandpush(9252,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(746),retrieveres(747)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(746);
	queueremoval(747);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-0.5,0);
	//x27534
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(765),retrieveres(766)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-0.5,0);
	//x31452
	leftlookupandpush(9060,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(765),retrieveres(766)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(765);
	queueremoval(766);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-0.5,0);
	//x27075
	leftlookupandpush(9249,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),retrieveres(937),gcxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x44906
	leftlookupandpush(9217,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),retrieveres(937),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(650);
	queueremoval(937);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x30737
	leftlookupandpush(8968,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1045),retrieveres(1046)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44632
	leftlookupandpush(9192,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(1045),retrieveres(1046)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1045);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x30740
	leftlookupandpush(9213,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(1047)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44634
	leftlookupandpush(9193,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(1047)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(644);
	queueremoval(1047);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x30756
	leftlookupandpush(9248,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(1053)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(457);
	queueremoval(1053);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39270
	leftlookupandpush(8823,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(1164),retrieveres(934)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x44622
	leftlookupandpush(9237,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(1164),retrieveres(934)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1164);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x40221
	leftlookupandpush(9223,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1228),retrieveres(6952),ghhcw},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40396
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1228),retrieveres(6952),ghhcw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1228);
	queueremoval(6952);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x39291
	leftlookupandpush(9031,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(1236)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(522);
	queueremoval(1236);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5451
	leftlookupandpush(9258,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7414
	leftlookupandpush(9240,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(131);
	queueremoval(132);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x15630
	leftlookupandpush(8699,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19767
	leftlookupandpush(9227,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(257);
	queueremoval(258);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x26534
	pushlhs(arraytranspose(t3_22,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),retrieveres(354),gaxxhp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34271
	leftlookupandpush(9077,t2hat_22,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),retrieveres(354),gaxxhp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	queueremoval(353);
	queueremoval(354);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x26776
	leftlookupandpush(7210,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(545),retrieveres(569)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34340
	leftlookupandpush(7864,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(545),retrieveres(569)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(545);
	queueremoval(569);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x39865
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(576),retrieveres(948)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x45151
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(576),retrieveres(948)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(576);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x34283
	leftlookupandpush(9233,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(578),retrieveres(921)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x39269
	leftlookupandpush(9259,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(578),retrieveres(921)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(578);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39276
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),retrieveres(4795),gxxuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45022
	leftlookupandpush(9186,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),retrieveres(4795),gxxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(646);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x27485
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x44903
	leftlookupandpush(9263,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),retrieveres(649),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(648);
	queueremoval(649);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27532
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x31451
	leftlookupandpush(8763,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(762);
	queueremoval(763);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-1.0,0);
	//x27731
	leftlookupandpush(9266,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(856),ghhhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x31570
	leftlookupandpush(9286,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(856),ghhhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(850);
	queueremoval(856);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x26524
	leftlookupandpush(7433,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(873),retrieveres(874)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x26819
	leftlookupandpush(9260,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(873),retrieveres(874)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(873);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26663
	leftlookupandpush(8839,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(888),retrieveres(889)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x44726
	leftlookupandpush(8053,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(888),retrieveres(889)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(888);
	queueremoval(889);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x26855
	leftlookupandpush(5192,t2_9,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344),retrieveres(914)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x34336
	leftlookupandpush(8473,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344),retrieveres(914)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(914);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x27649
	leftlookupandpush(8838,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985),retrieveres(986),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x40397
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985),retrieveres(986),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(985);
	queueremoval(986);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x39090
	leftlookupandpush(8703,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1139),retrieveres(1140),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x40217
	leftlookupandpush(8704,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1139),retrieveres(1140),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(1139);
	queueremoval(1140);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x45133
	leftlookupandpush(9295,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1185),retrieveres(1186),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45217
	leftlookupandpush(9244,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1185),retrieveres(1186),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1185);
	queueremoval(1186);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45218
	leftlookupandpush(9245,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1187),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(729);
	queueremoval(1187);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x40083
	leftlookupandpush(8783,t3_1,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1213),retrieveres(1214),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x40111
	leftlookupandpush(6126,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1213),retrieveres(1214),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1213);
	queueremoval(1214);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x26674
	leftlookupandpush(9303,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27629
	leftlookupandpush(7365,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(503);
	queueremoval(504);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x26677
	leftlookupandpush(5527,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x27641
	leftlookupandpush(7314,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(507);
	queueremoval(508);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x39776
	leftlookupandpush(9265,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(950),gcxwh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45179
	leftlookupandpush(9264,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(950),gcxwh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(517);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27028
	leftlookupandpush(9149,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x34467
	leftlookupandpush(9269,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(629),retrieveres(630),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(629);
	queueremoval(630);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x30743
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),retrieveres(942),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x45020
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),retrieveres(942),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(645);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x27207
	leftlookupandpush(6730,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34792
	leftlookupandpush(9160,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(673);
	queueremoval(674);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x27284
	leftlookupandpush(9257,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x34670
	leftlookupandpush(8972,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(694);
	queueremoval(695);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27320
	leftlookupandpush(9316,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x34672
	leftlookupandpush(9250,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(697);
	queueremoval(698);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27722
	leftlookupandpush(9164,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x40167
	leftlookupandpush(9239,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x31035
	leftlookupandpush(9282,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(438),retrieveres(610)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x39576
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(438),retrieveres(610)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(438);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x31156
	leftlookupandpush(9279,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(964),gcxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45175
	leftlookupandpush(9280,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(964),gcxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(444);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x40086
	leftlookupandpush(6749,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(539),retrieveres(540),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(539);
	queueremoval(540);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x27205
	leftlookupandpush(6728,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gacxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34790
	leftlookupandpush(9324,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(661);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45057
	leftlookupandpush(7449,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x27554
	leftlookupandpush(9148,t3_25,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27557
	leftlookupandpush(6734,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27841
	leftlookupandpush(9320,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gahchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(758);
	queueremoval(759);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27559
	leftlookupandpush(8739,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(770);
	queueremoval(771);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27545
	leftlookupandpush(6729,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(966),gxhwh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x27826
	leftlookupandpush(9290,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(966),gxhwh},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(798);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x40165
	leftlookupandpush(9162,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),ghxuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26827
	leftlookupandpush(8948,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44439
	leftlookupandpush(7040,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(325);
	queueremoval(326);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x34669
	leftlookupandpush(9268,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(377);
	queueremoval(378);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26846
	leftlookupandpush(8953,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x39084
	leftlookupandpush(7264,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(411);
	queueremoval(412);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x27555
	leftlookupandpush(9310,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27542
	leftlookupandpush(9125,t3_28,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27546
	leftlookupandpush(9314,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27829
	leftlookupandpush(9315,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(768);
	queueremoval(769);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27830
	leftlookupandpush(9337,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x45524
	leftlookupandpush(9329,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(561);
	queueremoval(794);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x27853
	leftlookupandpush(9340,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),retrieveres(815),ghhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x40085
	leftlookupandpush(6748,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),retrieveres(815),ghhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(814);
	queueremoval(815);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x27713
	leftlookupandpush(9345,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26523
	leftlookupandpush(7432,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(346),retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x26820
	leftlookupandpush(9328,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(346),retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(346);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26527
	leftlookupandpush(7021,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(332),retrieveres(348)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x27544
	leftlookupandpush(9327,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gahxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27827
	leftlookupandpush(9352,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(754);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26547
	leftlookupandpush(9199,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x34590
	leftlookupandpush(9291,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x34649
	leftlookupandpush(8970,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(373);
	queueremoval(374);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26542
	leftlookupandpush(9198,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x27092
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1533),retrieveres(1478)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x44501
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1533),retrieveres(1478)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[4]},NULL,2),0,0,1);
	queueremoval(1533);
	queueremoval(1478);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x27017
	leftlookupandpush(9103,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1525),retrieveres(1591)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x44874
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1525),retrieveres(1591)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(1525);
	queueremoval(1591);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x2955
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1787),gxphu,retrieveres(1563)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5426
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1787),gxphu,retrieveres(1563)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(1787);
	queueremoval(1563);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2959
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1791),gxphp,retrieveres(1565)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	queueremoval(1791);
	queueremoval(1565);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2880
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(1697),retrieveres(1698)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(1697);
	queueremoval(1698);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2884
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(1701),retrieveres(1702)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(1701);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2886
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1715),gxpph,retrieveres(1716)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(1715);
	queueremoval(1716);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9398
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1878),retrieveres(2927)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x7472
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(1996),retrieveres(2293)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x9363
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(2002),retrieveres(2870)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x3333
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2023),retrieveres(2024),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(2023);
	queueremoval(2024);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3339
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2035),retrieveres(2036),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[15],transarray[3]},NULL,3),0,0,1);
	queueremoval(2035);
	queueremoval(2036);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3395
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2081),retrieveres(2082),gcchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x17343
	leftlookupandpush(4176,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2081),retrieveres(2082),gccwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2081);
	queueremoval(2082);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3407
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2088),retrieveres(2089),gcchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x17344
	leftlookupandpush(4177,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2088),retrieveres(2089),gccuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2089);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3553
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2134),retrieveres(2135),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(2134);
	queueremoval(2135);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3557
	leftlookupandpush(8967,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2136),retrieveres(2137),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17517
	leftlookupandpush(4185,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2136),retrieveres(2137),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2136);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3558
	leftlookupandpush(9325,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2138),retrieveres(2139),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17518
	leftlookupandpush(4186,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2138),retrieveres(2139),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(2138);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3559
	leftlookupandpush(8969,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2140),retrieveres(2141),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17519
	leftlookupandpush(4187,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2140),retrieveres(2141),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2140);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3561
	leftlookupandpush(9108,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2143),retrieveres(2144),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17521
	leftlookupandpush(4189,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2143),retrieveres(2144),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2143);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3577
	leftlookupandpush(9317,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2149),retrieveres(2150),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17534
	leftlookupandpush(4190,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2149),retrieveres(2150),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2149);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3622
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2197),retrieveres(2198),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[15],transarray[3]},NULL,3),0,0,1);
	queueremoval(2197);
	queueremoval(2198);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3628
	leftlookupandpush(9309,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2205),retrieveres(2206),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5869
	leftlookupandpush(8938,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2205),retrieveres(2206),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2205);
	queueremoval(2206);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3629
	leftlookupandpush(8727,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(2207),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5870
	leftlookupandpush(4173,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(2207),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2207);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3648
	leftlookupandpush(7377,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2218),retrieveres(2219),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5883
	leftlookupandpush(9376,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2218),retrieveres(2219),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2218);
	queueremoval(2219);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3649
	leftlookupandpush(9311,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(2220),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5884
	leftlookupandpush(9378,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(2220),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2220);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3662
	leftlookupandpush(9300,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2221),retrieveres(2222),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5891
	leftlookupandpush(8939,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2221),retrieveres(2222),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2221);
	queueremoval(2222);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3663
	leftlookupandpush(9301,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2223),retrieveres(2224),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2224);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3733
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2250),retrieveres(2251),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9702
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2250),retrieveres(2251),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2250);
	queueremoval(2251);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3839
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2278),retrieveres(2279),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17672
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2278),retrieveres(2279),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(2278);
	queueremoval(2279);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3899
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2280),retrieveres(2281),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2280);
	queueremoval(2281);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10983
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365),retrieveres(2506),gxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x17017
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2387),retrieveres(3671),gxuph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x5463
	leftlookupandpush(9401,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2417),retrieveres(2418),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7421
	leftlookupandpush(8933,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2417),retrieveres(2418),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2417);
	queueremoval(2418);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x5574
	leftlookupandpush(9380,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2444),retrieveres(2327),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17269
	leftlookupandpush(9381,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2444),retrieveres(2327),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2444);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5575
	leftlookupandpush(9382,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2445),retrieveres(2328),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17270
	leftlookupandpush(9383,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2445),retrieveres(2328),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(2445);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5576
	leftlookupandpush(9384,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446),retrieveres(2329),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17271
	leftlookupandpush(9385,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446),retrieveres(2329),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2446);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5578
	leftlookupandpush(9386,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2447),retrieveres(2448),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17273
	leftlookupandpush(9387,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2447),retrieveres(2448),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2447);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5594
	leftlookupandpush(9388,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2449),retrieveres(2334),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17286
	leftlookupandpush(9389,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2449),retrieveres(2334),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2449);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5614
	leftlookupandpush(9201,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2464),retrieveres(2465),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17301
	leftlookupandpush(4195,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2464),retrieveres(2465),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2464);
	queueremoval(2465);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5615
	leftlookupandpush(9202,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2466),retrieveres(2467),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2466);
	queueremoval(2467);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7752
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2477),retrieveres(2518),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x7291
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2542),retrieveres(2543),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11047
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2542),retrieveres(2543),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	queueremoval(2542);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x7408
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2572),retrieveres(2508)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7505
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(2612),retrieveres(2511)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x21530
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(2612),retrieveres(2511)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(2612);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21286
	leftlookupandpush(9339,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(2635),retrieveres(2636)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(2635);
	queueremoval(2636);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x9301
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(2009),retrieveres(2871)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x9369
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(2009),retrieveres(2871)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2871);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x9400
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(2928)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x9531
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(2928)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2928);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x9401
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(2080),retrieveres(2929)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x9525
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(2080),retrieveres(2929)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2929);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x9402
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1918),retrieveres(2930)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x9532
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1918),retrieveres(2930)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2930);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x9584
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2974),retrieveres(2975),guhhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x9625
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(3034),retrieveres(3035)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13642
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(3034),retrieveres(3035)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(3034);
	queueremoval(3035);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11342
	leftlookupandpush(9392,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3219),retrieveres(3220),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x19426
	leftlookupandpush(9308,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3219),retrieveres(3220),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3219);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11352
	leftlookupandpush(9396,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3224),retrieveres(3225),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x19435
	leftlookupandpush(9321,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3224),retrieveres(3225),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3224);
	queueremoval(3225);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11353
	leftlookupandpush(9398,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3226),retrieveres(3227),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x19436
	leftlookupandpush(8779,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3226),retrieveres(3227),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3227);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11360
	leftlookupandpush(9400,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3229),retrieveres(3230),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x19442
	leftlookupandpush(9235,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3229),retrieveres(3230),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3229);
	queueremoval(3230);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11361
	leftlookupandpush(8605,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3231),retrieveres(3232),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x19443
	leftlookupandpush(8618,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3231),retrieveres(3232),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3231);
	queueremoval(3232);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13001
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(3296),retrieveres(3297)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(3296);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x13075
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(3381),retrieveres(2732)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x15341
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(3381),retrieveres(2732)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(3381);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x13492
	leftlookupandpush(9238,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(3445),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19755
	leftlookupandpush(9445,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(3445),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3445);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13501
	leftlookupandpush(9222,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3459),retrieveres(3460),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19768
	leftlookupandpush(9287,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3459),retrieveres(3460),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3459);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13532
	leftlookupandpush(5179,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3470),retrieveres(3471),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15649
	leftlookupandpush(9335,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3470),retrieveres(3471),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3470);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13534
	leftlookupandpush(5181,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3473),retrieveres(3474),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15651
	leftlookupandpush(9262,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3473),retrieveres(3474),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3473);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13536
	leftlookupandpush(5183,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3475),retrieveres(3476),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15653
	leftlookupandpush(9346,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3475),retrieveres(3476),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3475);
	queueremoval(3476);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13541
	leftlookupandpush(5185,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3477),retrieveres(3478),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15658
	leftlookupandpush(9195,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3477),retrieveres(3478),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3477);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15006
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3538),retrieveres(3539),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19009
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3538),retrieveres(3539),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(3538);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x15387
	leftlookupandpush(9457,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3607),retrieveres(3512),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19402
	leftlookupandpush(9458,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3607),retrieveres(3512),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3607);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15566
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3611),retrieveres(3612),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x19432
	leftlookupandpush(8800,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3611),retrieveres(3612),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(3611);
	queueremoval(3612);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x17328
	leftlookupandpush(9394,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(3736),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17423
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(3736),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(3736);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x26483
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(3993),retrieveres(3994)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x39127
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(3993),retrieveres(3994)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(3994);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x26491
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(4003),retrieveres(4004)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x39138
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(4003),retrieveres(4004)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(4003);
	queueremoval(4004);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x26493
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(4007),retrieveres(4008)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x39139
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(4007),retrieveres(4008)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(4008);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x26611
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4252),retrieveres(4253)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(4252);
	queueremoval(4253);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x26617
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4261),retrieveres(4262)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(4261);
	queueremoval(4262);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26680
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4374),retrieveres(4375)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL},NULL,3),2,1,1);
	queueremoval(4374);
	queueremoval(4375);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30848
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(4383),retrieveres(5531)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x26688
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4387),retrieveres(4388)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL},NULL,3),2,1,1);
	queueremoval(4387);
	queueremoval(4388);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26696
	leftlookupandpush(9150,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4412),retrieveres(4413)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27779
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(4412),retrieveres(4413)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4412);
	queueremoval(4413);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x26797
	leftlookupandpush(8955,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4563),retrieveres(4564)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x39204
	leftlookupandpush(8555,t3_5,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4563),retrieveres(4564)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(4563);
	queueremoval(4564);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x26963
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(4721),retrieveres(4722)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x34578
	leftlookupandpush(9017,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(4721),retrieveres(4722)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(4721);
	queueremoval(4722);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x27026
	leftlookupandpush(9318,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4765),retrieveres(4766),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x27091
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4765),retrieveres(4766),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(4765);
	queueremoval(4766);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x27039
	leftlookupandpush(9112,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4773),retrieveres(4774),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x27074
	leftlookupandpush(9492,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4796),retrieveres(4797),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x44902
	leftlookupandpush(9319,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4796),retrieveres(4797),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(4796);
	queueremoval(4797);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x27107
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4812),retrieveres(4813),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x44904
	leftlookupandpush(9109,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4812),retrieveres(4813),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(4812);
	queueremoval(4813);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x27257
	leftlookupandpush(9486,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4967),retrieveres(4968),gahchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27367
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4967),retrieveres(4968),gahchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(4967);
	queueremoval(4968);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x27273
	leftlookupandpush(9495,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4979),retrieveres(4980),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x45194
	leftlookupandpush(9419,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4979),retrieveres(4980),gacchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(4979);
	queueremoval(4980);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27299
	leftlookupandpush(9501,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4991),retrieveres(4992),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x45196
	leftlookupandpush(9496,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4991),retrieveres(4992),gacchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(4991);
	queueremoval(4992);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31137
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5001),retrieveres(5002)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5001);
	queueremoval(5002);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x31132
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5003),retrieveres(5004),ghchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5003);
	queueremoval(5004);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x27366
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5037),retrieveres(5038),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x45198
	leftlookupandpush(9498,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5037),retrieveres(5038),gacchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	queueremoval(5037);
	queueremoval(5038);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27382
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5044),retrieveres(5045),gacchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5044);
	queueremoval(5045);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x27725
	leftlookupandpush(9170,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5437),retrieveres(5438),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x45625
	leftlookupandpush(9197,t3_24,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5437),retrieveres(5438),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5437);
	queueremoval(5438);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27795
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5466),retrieveres(5467),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x45726
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5466),retrieveres(5467),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5466);
	queueremoval(5467);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x27926
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5519),retrieveres(5520),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x31550
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5519),retrieveres(5520),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(5519);
	queueremoval(5520);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x30999
	leftlookupandpush(9333,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccu,retrieveres(5707),retrieveres(5708)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[4],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x39537
	leftlookupandpush(9247,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5707),retrieveres(5708),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5707);
	queueremoval(5708);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,-1.0,0);
	//x31000
	leftlookupandpush(9517,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuc,retrieveres(5709),retrieveres(5710)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[3],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x39536
	leftlookupandpush(9516,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5709),retrieveres(5710),gcxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(5709);
	queueremoval(5710);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x31155
	leftlookupandpush(9460,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5785),retrieveres(4978),gacxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45174
	leftlookupandpush(9411,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5785),retrieveres(4978),gacxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5785);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34282
	leftlookupandpush(9520,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(6047),retrieveres(6048)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x39268
	leftlookupandpush(9521,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(6047),retrieveres(6048)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(6047);
	queueremoval(6048);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34284
	leftlookupandpush(9462,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(6049),retrieveres(6050)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x39271
	leftlookupandpush(9415,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(6049),retrieveres(6050)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(6049);
	queueremoval(6050);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34599
	leftlookupandpush(9332,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6150),retrieveres(6151)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34861
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6150),retrieveres(6151)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6150);
	queueremoval(6151);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,0.5,0);
	//x34601
	leftlookupandpush(9472,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6154),retrieveres(6155)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x34862
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6154),retrieveres(6155)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6154);
	queueremoval(6155);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-0.5,0);
	//x34837
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6228),retrieveres(6229),gxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x45117
	leftlookupandpush(9353,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6228),retrieveres(6229),gcxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(6229);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x34971
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6271),retrieveres(4171)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(6271);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39237
	leftlookupandpush(9430,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(4723),retrieveres(6478)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x45102
	leftlookupandpush(9491,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(4723),retrieveres(6478)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(6478);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x39245
	leftlookupandpush(9423,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(5457),retrieveres(6480)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x40267
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(5457),retrieveres(6480)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6480);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x39311
	leftlookupandpush(9421,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(6518),retrieveres(6519)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x40273
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(6518),retrieveres(6519)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6518);
	queueremoval(6519);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x39313
	leftlookupandpush(9535,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(5460),retrieveres(6520)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x40274
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(5460),retrieveres(6520)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(6520);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x39605
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6524),retrieveres(6526)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	queueremoval(6524);
	queueremoval(6526);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x39512
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6534),retrieveres(6535)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39655
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6534),retrieveres(6535)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6534);
	queueremoval(6535);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x39555
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6555),retrieveres(6556)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x44553
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6555),retrieveres(6556)},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(6555);
	queueremoval(6556);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x39703
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6607),retrieveres(6608)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39946
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6607),retrieveres(6608)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(6607);
	queueremoval(6608);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x39758
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6617),retrieveres(6618),gccch},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(6617);
	queueremoval(6618);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x39769
	leftlookupandpush(9499,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6652),retrieveres(6653),gahccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x39908
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6652),retrieveres(6653),gahccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(6652);
	queueremoval(6653);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x40145
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6770),retrieveres(6771),gchch},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(6770);
	queueremoval(6771);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x40114
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6846),retrieveres(6847),ghucw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x40365
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5521),retrieveres(6960),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x44915
	leftlookupandpush(9409,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5521),retrieveres(6960),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(6960);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x44642
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(7089),retrieveres(7091)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(7089);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44554
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7123),retrieveres(7124),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x45032
	leftlookupandpush(8426,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7123),retrieveres(7124),gcuhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7123);
	queueremoval(7124);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x44564
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7131),retrieveres(7132),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x45034
	leftlookupandpush(9322,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7131),retrieveres(7132),gcuhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7132);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x45114
	pushlhs(arraytranspose(t3_28,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7347),retrieveres(7348),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45178
	leftlookupandpush(9417,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7347),retrieveres(7348),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(7347);
	queueremoval(7348);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45120
	leftlookupandpush(9526,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7352),retrieveres(7353)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45474
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7352),retrieveres(7353)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7352);
	queueremoval(7353);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45122
	leftlookupandpush(9528,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7356),retrieveres(7357)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45475
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7356),retrieveres(7357)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(7356);
	queueremoval(7357);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-1.0,0);
	//x45494
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7450),retrieveres(7451),guhhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7451);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x45497
	leftlookupandpush(9557,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7457),retrieveres(7458),ghuhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7457);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x2896
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(1734),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5243
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(1734),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10993
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(1734),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(85);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2964
	leftlookupandpush(9391,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9184
	leftlookupandpush(9443,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13100
	leftlookupandpush(9236,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(101);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2982
	leftlookupandpush(9397,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9405
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x13114
	leftlookupandpush(9270,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(111);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13386
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(123),retrieveres(2320)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x21282
	leftlookupandpush(7387,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(123),retrieveres(2320)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3319
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(2015),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x7486
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(2015),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x21272
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(2015),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(141);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21305
	leftlookupandpush(9399,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(151),retrieveres(153)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7713
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(152),retrieveres(154)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9624
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(163),retrieveres(165)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13051
	leftlookupandpush(9469,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(166),retrieveres(167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7780
	leftlookupandpush(9470,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9660
	leftlookupandpush(9585,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11310
	leftlookupandpush(4193,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(3192),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15381
	leftlookupandpush(8932,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(3192),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19396
	leftlookupandpush(9564,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(3192),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(250);
	queueremoval(3192);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x13500
	leftlookupandpush(9410,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15704
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x19766
	leftlookupandpush(9451,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(264);
	queueremoval(265);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13493
	leftlookupandpush(9576,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19756
	leftlookupandpush(9241,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13542
	leftlookupandpush(5186,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(3479),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15659
	leftlookupandpush(9562,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(3479),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15028
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288),retrieveres(289),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15654
	leftlookupandpush(9275,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288),retrieveres(289),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15385
	leftlookupandpush(9591,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(291),retrieveres(292),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x15467
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(291),retrieveres(292),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x19400
	leftlookupandpush(9593,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(291),retrieveres(292),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(291);
	queueremoval(292);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15017
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19425
	leftlookupandpush(9599,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19423
	leftlookupandpush(9350,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19532
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x27012
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-0.5,0);
	//x31064
	leftlookupandpush(9256,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-0.5,0);
	//x44635
	leftlookupandpush(9605,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(624);
	queueremoval(625);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x27195
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-0.5,0);
	//x31237
	leftlookupandpush(9608,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(670);
	queueremoval(671);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-0.5,0);
	//x26593
	leftlookupandpush(9273,t3_22,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(881),retrieveres(882),gaxxcp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26829
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(881),retrieveres(882),gaxxcp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x34322
	leftlookupandpush(9274,t2hat_22,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(881),retrieveres(882),gaxxcp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	queueremoval(881);
	queueremoval(882);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x26664
	leftlookupandpush(9100,t3_30,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(890),retrieveres(891),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26778
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(890),retrieveres(891),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44668
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(890),retrieveres(891),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	queueremoval(890);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x27648
	leftlookupandpush(9356,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(984),retrieveres(5373),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27728
	leftlookupandpush(9446,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(984),retrieveres(5373),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x40219
	leftlookupandpush(9447,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(984),retrieveres(5373),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(984);
	queueremoval(5373);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x39151
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x40223
	leftlookupandpush(9184,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x40401
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1225);
	queueremoval(1226);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x39137
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1229),retrieveres(1230),ghhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x40222
	leftlookupandpush(8611,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1229),retrieveres(1230),ghhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40281
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1229),retrieveres(1230),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(1229);
	queueremoval(1230);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x45054
	leftlookupandpush(9336,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1280),retrieveres(1281)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45271
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1280),retrieveres(1281)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,-1.0,0);
	//x45112
	leftlookupandpush(9609,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302),retrieveres(1303)},(double []) {1.0,1.0},(size_t *[]) {transarray[64],transarray[64]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45288
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302),retrieveres(1303)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,u},6),NULL,(size_t []) {u,s,s,s,c,u},NULL,6,1.0,0);
	//x26557
	pushlhs(arraytranspose(t3_18,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34274
	leftlookupandpush(9076,t2hat_12,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x34603
	pushlhs(arraytranspose(t3_18,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(379);
	queueremoval(380);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x27188
	leftlookupandpush(8748,t3_8,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x34624
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x39850
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(574);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x27192
	leftlookupandpush(8749,t3_7,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x39234
	leftlookupandpush(9284,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39940
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(512);
	queueremoval(577);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x27335
	leftlookupandpush(9046,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(606),retrieveres(607),gahccp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31138
	leftlookupandpush(9640,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(606),retrieveres(607)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x30738
	leftlookupandpush(9393,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(445),retrieveres(623)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x31057
	leftlookupandpush(9559,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(445),retrieveres(623)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x39598
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(445),retrieveres(623)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(445);
	queueremoval(623);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x27061
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635),retrieveres(932)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x31036
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635),retrieveres(932)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x39577
	leftlookupandpush(9643,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(635),retrieveres(932)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(635);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x27218
	leftlookupandpush(9331,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34794
	leftlookupandpush(9597,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x34864
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(663);
	queueremoval(664);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x27193
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x31236
	leftlookupandpush(9288,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x44638
	leftlookupandpush(9649,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(667);
	queueremoval(668);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x27220
	leftlookupandpush(9519,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34865
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),gacchu},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(675);
	queueremoval(676);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45201
	leftlookupandpush(9533,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(720);
	queueremoval(721);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45115
	leftlookupandpush(9307,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45181
	leftlookupandpush(9358,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26529
	leftlookupandpush(7435,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(875)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x26823
	leftlookupandpush(9524,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(875)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26549
	leftlookupandpush(7442,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(878)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x27051
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(927),retrieveres(928)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x31025
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(927),retrieveres(928)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,-1.0,0);
	//x39566
	leftlookupandpush(9647,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(927),retrieveres(928)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(927);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x9409
	leftlookupandpush(9232,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(180),gcxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11337
	leftlookupandpush(9355,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(180),gcxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17322
	leftlookupandpush(9414,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(180),gcxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(53);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x27206
	leftlookupandpush(9334,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(944),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x34651
	leftlookupandpush(9413,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(944),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34789
	leftlookupandpush(9522,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(944),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(513);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x27219
	leftlookupandpush(6735,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x34671
	leftlookupandpush(9578,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34793
	leftlookupandpush(9466,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(514);
	queueremoval(515);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x27221
	leftlookupandpush(9518,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x34673
	leftlookupandpush(9638,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(531);
	queueremoval(532);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x27560
	leftlookupandpush(9674,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x30702
	leftlookupandpush(9574,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(439),retrieveres(657)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x31186
	leftlookupandpush(9664,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(439),retrieveres(657)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x39795
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(439),retrieveres(657)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(439);
	queueremoval(657);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x30754
	leftlookupandpush(9677,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x31228
	leftlookupandpush(9678,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(453),retrieveres(669)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x39829
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(453);
	queueremoval(669);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x27344
	leftlookupandpush(9224,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),retrieveres(741),gchpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x31150
	leftlookupandpush(9683,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),retrieveres(741)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x27558
	leftlookupandpush(9671,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x27840
	leftlookupandpush(9673,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26544
	leftlookupandpush(7440,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(877)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x26833
	leftlookupandpush(9686,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(877)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27547
	leftlookupandpush(6731,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(967),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x27828
	leftlookupandpush(9660,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(967),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x27642
	leftlookupandpush(9194,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27716
	leftlookupandpush(9442,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x40208
	leftlookupandpush(9572,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(978);
	queueremoval(979);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x27643
	leftlookupandpush(9531,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980),retrieveres(981),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27717
	leftlookupandpush(9473,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980),retrieveres(981),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x40209
	leftlookupandpush(9627,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980),retrieveres(981),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(980);
	queueremoval(981);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x39088
	leftlookupandpush(4026,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x39119
	leftlookupandpush(9306,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,-1.0,0);
	//x40207
	leftlookupandpush(9604,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(1137);
	queueremoval(1138);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x27215
	leftlookupandpush(9330,t3_25,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34667
	leftlookupandpush(9395,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45305
	leftlookupandpush(9456,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(441);
	queueremoval(442);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x27857
	leftlookupandpush(8617,t2_4,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),retrieveres(587),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31479
	leftlookupandpush(9488,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc,retrieveres(586),retrieveres(587)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40088
	leftlookupandpush(9494,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),retrieveres(587),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(586);
	queueremoval(587);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x26791
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x45062
	leftlookupandpush(7436,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x26555
	pushlhs(arraytranspose(t3_20,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34273
	leftlookupandpush(8772,t2hat_17,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x34592
	pushlhs(arraytranspose(t3_20,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(375);
	queueremoval(376);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x27202
	leftlookupandpush(9124,t3_29,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34647
	leftlookupandpush(9571,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45302
	leftlookupandpush(9693,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(440);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x27216
	leftlookupandpush(9342,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34668
	leftlookupandpush(9680,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(455);
	queueremoval(456);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27812
	leftlookupandpush(9549,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x27858
	leftlookupandpush(4197,t2_1,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31480
	leftlookupandpush(9294,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc,retrieveres(595),retrieveres(596)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	queueremoval(595);
	queueremoval(596);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x30919
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1371),retrieveres(4569)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	queueremoval(1371);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2881
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1699),gxpuh,retrieveres(1584)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(1699);
	queueremoval(1584);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2890
	leftlookupandpush(9523,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1727),retrieveres(1728)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9129
	leftlookupandpush(9412,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1727),retrieveres(1728)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13027
	leftlookupandpush(9459,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1727),retrieveres(1728)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1727);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2891
	leftlookupandpush(9669,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(1729),retrieveres(1730)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9130
	leftlookupandpush(9667,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(1729),retrieveres(1730)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13028
	leftlookupandpush(9665,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(1729),retrieveres(1730)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1729);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2893
	leftlookupandpush(9525,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1731),retrieveres(1732)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9132
	leftlookupandpush(9416,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1731),retrieveres(1732)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13030
	leftlookupandpush(9461,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1731),retrieveres(1732)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1731);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2905
	leftlookupandpush(9502,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1751),retrieveres(1752)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9142
	leftlookupandpush(9420,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1751),retrieveres(1752)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13038
	leftlookupandpush(9465,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1751),retrieveres(1752)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1751);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2931
	leftlookupandpush(9537,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1783),retrieveres(1784)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9157
	leftlookupandpush(9422,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1783),retrieveres(1784)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13050
	leftlookupandpush(5190,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1783),retrieveres(1784)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1783);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2969
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1808),retrieveres(1809),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5282
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1808),retrieveres(1809),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17027
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1808),retrieveres(1809),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	queueremoval(1808);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2983
	leftlookupandpush(9656,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1830),retrieveres(1831)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1831);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2996
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1832),retrieveres(1833),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5762
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1832),retrieveres(1833),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1832);
	queueremoval(1833);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3213
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(1967),retrieveres(1968)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1967);
	queueremoval(1968);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3391
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2075),retrieveres(2076),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x5595
	leftlookupandpush(9672,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2075),retrieveres(2076),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x17287
	leftlookupandpush(4191,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2075),retrieveres(2076),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(2075);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x3532
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(2121),retrieveres(2122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7711
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(2121),retrieveres(2122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13461
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(2121),retrieveres(2122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(2121);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3578
	leftlookupandpush(9744,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2151),retrieveres(2152),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3805
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2151),retrieveres(2152),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x17535
	leftlookupandpush(9745,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2151),retrieveres(2152),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(2151);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3601
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(2184),retrieveres(2185)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9622
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(2184),retrieveres(2185)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13510
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(2184),retrieveres(2185)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2184);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x7714
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(2268),retrieveres(2678)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x7859
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(2268),retrieveres(2678)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11196
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2342),retrieveres(2505),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x17176
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2342),retrieveres(2505),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x7210
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2470),retrieveres(2509),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x11320
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2470),retrieveres(2509),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x7772
	leftlookupandpush(9692,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),retrieveres(2709),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13537
	leftlookupandpush(9573,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),retrieveres(2709),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15655
	leftlookupandpush(9713,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),retrieveres(2709),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2708);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7778
	leftlookupandpush(9444,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711),retrieveres(2712),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13545
	leftlookupandpush(9455,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711),retrieveres(2712),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15660
	leftlookupandpush(9702,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711),retrieveres(2712),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2711);
	queueremoval(2712);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7779
	leftlookupandpush(9619,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(2713),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13546
	leftlookupandpush(9594,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(2713),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19807
	leftlookupandpush(9620,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(2713),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2713);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7781
	leftlookupandpush(9448,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2714),retrieveres(2715),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13549
	leftlookupandpush(9234,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2714),retrieveres(2715),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15662
	leftlookupandpush(9449,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2714),retrieveres(2715),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2714);
	queueremoval(2715);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9106
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),retrieveres(2779),gcuwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x11277
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),retrieveres(2779),guchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x11189
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2781),retrieveres(3061),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x17170
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2781),retrieveres(3061),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x9408
	leftlookupandpush(9723,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2936),retrieveres(2325),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11336
	leftlookupandpush(9670,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2936),retrieveres(2325),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17321
	leftlookupandpush(9722,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2936),retrieveres(2325),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2936);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9410
	leftlookupandpush(9729,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2937),retrieveres(2326),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11338
	leftlookupandpush(9690,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2937),retrieveres(2326),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17323
	leftlookupandpush(9728,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2937),retrieveres(2326),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2937);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9412
	leftlookupandpush(9463,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2938),retrieveres(2939),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11340
	leftlookupandpush(9464,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2938),retrieveres(2939),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17325
	leftlookupandpush(9418,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2938),retrieveres(2939),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2938);
	queueremoval(2939);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9421
	leftlookupandpush(9732,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2940),retrieveres(2331),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11346
	leftlookupandpush(9688,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2940),retrieveres(2331),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17337
	leftlookupandpush(9731,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2940),retrieveres(2331),gacchw},(double []) {1.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2940);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9425
	leftlookupandpush(5189,t2_36,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2941),retrieveres(2942),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11350
	leftlookupandpush(9510,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2941),retrieveres(2942),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17341
	leftlookupandpush(4194,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2941),retrieveres(2942),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2941);
	queueremoval(2942);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9434
	leftlookupandpush(9735,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2956),retrieveres(2957),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11356
	leftlookupandpush(9348,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2956),retrieveres(2957),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17353
	leftlookupandpush(9734,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2956),retrieveres(2957),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2956);
	queueremoval(2957);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9436
	leftlookupandpush(8934,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2958),retrieveres(2959),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2958);
	queueremoval(2959);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9602
	leftlookupandpush(9779,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2995),retrieveres(2751),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13486
	leftlookupandpush(9777,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2995),retrieveres(2751),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19748
	leftlookupandpush(9778,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2995),retrieveres(2751),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2995);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9603
	leftlookupandpush(9725,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2996),retrieveres(2752),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13487
	leftlookupandpush(9726,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2996),retrieveres(2752),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19749
	leftlookupandpush(9666,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2996),retrieveres(2752),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(2996);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9604
	leftlookupandpush(9782,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2997),retrieveres(2753),gahxcu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13488
	leftlookupandpush(9780,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2997),retrieveres(2753),gahxcu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19750
	leftlookupandpush(9781,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2997),retrieveres(2753),gahxcu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2997);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9606
	leftlookupandpush(9785,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2998),retrieveres(2755),gahxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13490
	leftlookupandpush(9783,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2998),retrieveres(2755),gahxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19752
	leftlookupandpush(9784,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2998),retrieveres(2755),gahxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2998);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9610
	leftlookupandpush(9788,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2999),retrieveres(2764),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13494
	leftlookupandpush(9786,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2999),retrieveres(2764),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19758
	leftlookupandpush(9787,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2999),retrieveres(2764),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2999);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9611
	leftlookupandpush(9751,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3000),retrieveres(2765),gchwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13495
	leftlookupandpush(9596,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3000),retrieveres(2765),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19759
	leftlookupandpush(9653,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3000),retrieveres(2765),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3000);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11296
	leftlookupandpush(9796,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3169),retrieveres(3170),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15369
	leftlookupandpush(9797,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3169),retrieveres(3170),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19383
	leftlookupandpush(9798,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3169),retrieveres(3170),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3169);
	queueremoval(3170);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11297
	leftlookupandpush(9799,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3171),retrieveres(3172),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15370
	leftlookupandpush(9800,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3171),retrieveres(3172),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19384
	leftlookupandpush(9801,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3171),retrieveres(3172),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3171);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11298
	leftlookupandpush(9802,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3173),retrieveres(3174),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15371
	leftlookupandpush(9803,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3173),retrieveres(3174),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19385
	leftlookupandpush(9804,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3173),retrieveres(3174),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3173);
	queueremoval(3174);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11300
	leftlookupandpush(9805,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3176),retrieveres(2739),gacxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15373
	leftlookupandpush(9806,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3176),retrieveres(2739),gacxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19387
	leftlookupandpush(9807,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3176),retrieveres(2739),gacxcp},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3176);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11307
	leftlookupandpush(9808,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3186),retrieveres(3187),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15378
	leftlookupandpush(9809,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3186),retrieveres(3187),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19393
	leftlookupandpush(9810,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3186),retrieveres(3187),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3186);
	queueremoval(3187);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11308
	leftlookupandpush(9811,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3188),retrieveres(3189),gccwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15379
	leftlookupandpush(9812,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3188),retrieveres(3189),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19394
	leftlookupandpush(9813,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3188),retrieveres(3189),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3188);
	queueremoval(3189);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11309
	leftlookupandpush(4192,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3190),retrieveres(3191),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15380
	leftlookupandpush(8931,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3190),retrieveres(3191),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19395
	leftlookupandpush(3916,t2_40,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3190),retrieveres(3191),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3190);
	queueremoval(3191);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11316
	leftlookupandpush(9794,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3194),retrieveres(3195),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15386
	leftlookupandpush(9792,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3194),retrieveres(3195),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19401
	leftlookupandpush(9793,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3194),retrieveres(3195),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3194);
	queueremoval(3195);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11317
	leftlookupandpush(8513,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3196),retrieveres(3197),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15388
	leftlookupandpush(9795,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3196),retrieveres(3197),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19403
	leftlookupandpush(9704,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3196),retrieveres(3197),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3196);
	queueremoval(3197);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11343
	leftlookupandpush(9695,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(3221),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x11519
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(3221),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x19427
	leftlookupandpush(9696,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(3221),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3221);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11666
	leftlookupandpush(9450,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3272),retrieveres(3273),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13550
	leftlookupandpush(9600,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3272),retrieveres(3273),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19813
	leftlookupandpush(9602,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3272),retrieveres(3273),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3273);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13547
	leftlookupandpush(9587,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3482),retrieveres(3483),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15661
	leftlookupandpush(9586,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3482),retrieveres(3483),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15019
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3555),retrieveres(3556),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19027
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3555),retrieveres(3556),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19434
	leftlookupandpush(9298,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3555),retrieveres(3556),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(3555);
	queueremoval(3556);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x26684
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4384),retrieveres(4385),gcuwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x39773
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4384),retrieveres(4385),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x45087
	leftlookupandpush(9567,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4384),retrieveres(4385),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(4384);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39863
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccw,retrieveres(4474),retrieveres(5557)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x27037
	leftlookupandpush(9111,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4770),retrieveres(4771),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x31002
	leftlookupandpush(5835,t3_18,transarray[22],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4770),retrieveres(4771),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x34479
	leftlookupandpush(9554,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4770),retrieveres(4771),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(4770);
	queueremoval(4771);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27044
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4395),gpxhu,retrieveres(4780)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[14]},NULL,3),2,1,1);
	queueremoval(4780);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x27050
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(4785),retrieveres(4786)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x31024
	leftlookupandpush(9681,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(4785),retrieveres(4786)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x39565
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(4785),retrieveres(4786)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4785);
	queueremoval(4786);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x27070
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(4792),retrieveres(4793)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x31046
	leftlookupandpush(9861,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(4792),retrieveres(4793)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39587
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(4792),retrieveres(4793)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4792);
	queueremoval(4793);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x27254
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4958),retrieveres(4959),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[15],transarray[3]},NULL,3),0,0,1);
	queueremoval(4958);
	queueremoval(4959);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31386
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5240),retrieveres(5241)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5240);
	queueremoval(5241);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x31381
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5242),retrieveres(5243),ghhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5242);
	queueremoval(5243);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x27647
	leftlookupandpush(9359,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5371),retrieveres(5372),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27727
	leftlookupandpush(9764,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5371),retrieveres(5372),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x40218
	leftlookupandpush(9766,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5371),retrieveres(5372),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(5371);
	queueremoval(5372);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x27811
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5472),retrieveres(5473),gachhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(5472);
	queueremoval(5473);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31166
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5795),retrieveres(5565)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	queueremoval(5795);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x31362
	leftlookupandpush(9854,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhcw,retrieveres(5900),retrieveres(5901)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x40120
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5900),retrieveres(5901),guhcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(5900);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x39147
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppc,retrieveres(6339),retrieveres(6340)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(6339);
	queueremoval(6340);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39124
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(6418),retrieveres(6419)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(6418);
	queueremoval(6419);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x39133
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(6428),retrieveres(6429)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(6429);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x40131
	leftlookupandpush(9560,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6888),retrieveres(6889),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x40206
	leftlookupandpush(9825,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6888),retrieveres(6889),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40232
	leftlookupandpush(8695,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6888),retrieveres(6889),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6888);
	queueremoval(6889);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,-1.0,0);
	//x44519
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7026),retrieveres(7027),gcuph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(7026);
	queueremoval(7027);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x44502
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),retrieveres(7071),gcuwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x45029
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),retrieveres(7071),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x45296
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),retrieveres(7071),guchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7071);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x45495
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7078),retrieveres(7079),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x45636
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7078),retrieveres(7079),guhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7078);
	queueremoval(7079);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x44856
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7075),retrieveres(7232),guxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x44872
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7075),retrieveres(7232),guxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x44958
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7075),retrieveres(7232),guxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7232);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2894
	leftlookupandpush(9261,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(1733)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9133
	leftlookupandpush(4188,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(1733)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x13031
	leftlookupandpush(5182,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(1733)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13307
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(83),retrieveres(1733)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(83);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x2895
	leftlookupandpush(9658,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5242
	leftlookupandpush(4174,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13032
	leftlookupandpush(5171,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15005
	leftlookupandpush(7461,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(3);
	queueremoval(84);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2967
	leftlookupandpush(9642,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9187
	leftlookupandpush(9843,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9304
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x13103
	leftlookupandpush(5170,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(104);
	queueremoval(105);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2979
	leftlookupandpush(9701,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9193
	leftlookupandpush(9871,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9403
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x13111
	leftlookupandpush(9765,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(109);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5293
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x17274
	leftlookupandpush(8724,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5292
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17329
	leftlookupandpush(9896,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3594
	leftlookupandpush(9582,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7749
	leftlookupandpush(9771,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9614
	leftlookupandpush(9772,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17548
	leftlookupandpush(9770,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(68);
	queueremoval(161);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5611
	leftlookupandpush(9911,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7535
	leftlookupandpush(9912,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11314
	leftlookupandpush(9913,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17299
	leftlookupandpush(9914,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),retrieveres(198),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(189);
	queueremoval(198);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x13484
	leftlookupandpush(9902,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19746
	leftlookupandpush(9900,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x19861
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x13485
	leftlookupandpush(9897,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15029
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x19747
	leftlookupandpush(9898,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13535
	leftlookupandpush(9893,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15652
	leftlookupandpush(9629,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x19872
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),gxhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x15018
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x15368
	leftlookupandpush(9922,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19382
	leftlookupandpush(9924,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x15031
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x15621
	leftlookupandpush(9242,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19757
	leftlookupandpush(9243,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15367
	leftlookupandpush(9919,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x19381
	leftlookupandpush(9920,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x19517
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,-1.0,0);
	//x44648
	leftlookupandpush(9935,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44837
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x26750
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(897),retrieveres(898),ghhuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x27735
	leftlookupandpush(9844,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(897),retrieveres(898),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x30863
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(897),retrieveres(898)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x40225
	leftlookupandpush(9846,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(897),retrieveres(898),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(897);
	queueremoval(898);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x26792
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x39196
	leftlookupandpush(9102,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x44686
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x45127
	leftlookupandpush(8685,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(902);
	queueremoval(903);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x26844
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(910),retrieveres(911),gacccp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x30665
	leftlookupandpush(9631,t3_18,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(910),retrieveres(911),gacccp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x34331
	leftlookupandpush(9632,t2hat_12,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(910),retrieveres(911),gacccp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x34608
	leftlookupandpush(8825,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(910),retrieveres(911),gacccp},(double []) {2.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(910);
	queueremoval(911);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x27081
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(939)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x30739
	leftlookupandpush(9727,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(939)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x31058
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(939)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x39599
	leftlookupandpush(9864,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(939)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(640);
	queueremoval(939);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x27270
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(949)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x31177
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(949)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x39235
	leftlookupandpush(9715,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(949)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39785
	leftlookupandpush(9954,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(949)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(516);
	queueremoval(949);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x27280
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693),retrieveres(954)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30703
	leftlookupandpush(9504,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(693),retrieveres(954)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x31187
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693),retrieveres(954)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x39796
	leftlookupandpush(9958,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693),retrieveres(954)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(693);
	queueremoval(954);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x27312
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(962)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x30755
	leftlookupandpush(9960,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(962)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x31229
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(962)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39830
	leftlookupandpush(9962,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(962)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(696);
	queueremoval(962);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x3650
	leftlookupandpush(9739,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5577
	leftlookupandpush(9891,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(2330),gxcuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17272
	leftlookupandpush(9892,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(2330),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17417
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(2330),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x3560
	leftlookupandpush(9968,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(2142),gxhuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17520
	leftlookupandpush(9969,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(2142),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17659
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(2142),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x5301
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x17522
	leftlookupandpush(9908,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2889
	leftlookupandpush(9712,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5236
	leftlookupandpush(9761,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13026
	leftlookupandpush(9762,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14999
	leftlookupandpush(9763,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(80);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2963
	leftlookupandpush(9724,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5275
	leftlookupandpush(9817,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7284
	leftlookupandpush(9819,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13099
	leftlookupandpush(9818,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(99);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x21280
	leftlookupandpush(9903,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(119),retrieveres(121)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7501
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(120),retrieveres(122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5591
	leftlookupandpush(9984,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7522
	leftlookupandpush(9906,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11304
	leftlookupandpush(9904,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17283
	leftlookupandpush(9870,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(46);
	queueremoval(143);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x30709
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x31160
	leftlookupandpush(9831,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45195
	leftlookupandpush(9749,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45477
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(722);
	queueremoval(736);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x44651
	leftlookupandpush(9988,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x45101
	leftlookupandpush(9305,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x2910
	leftlookupandpush(9967,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5571
	leftlookupandpush(9976,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7509
	leftlookupandpush(9978,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11293
	leftlookupandpush(9979,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	runbatch();
}
