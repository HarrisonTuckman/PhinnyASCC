#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual28(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x1883
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(17635),0,1,0);
	queueremoval(17635);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1884
	leftlookupandpush(27936,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17636),0,1,0);
	queueremoval(17636);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1885
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(17637),0,1,0);
	queueremoval(17637);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1886
	leftlookupandpush(27938,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17638)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17638);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1887
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(17639),0,1,0);
	queueremoval(17639);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1888
	leftlookupandpush(28003,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17640)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17640);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1897
	leftlookupandpush(27939,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17649)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17649);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x4325
	leftlookupandpush(22821,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18013),1,0,0);
	queueremoval(18013);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4326
	leftlookupandpush(28007,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18014),1,0,0);
	queueremoval(18014);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4327
	leftlookupandpush(28008,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18015),1,0,0);
	queueremoval(18015);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4328
	leftlookupandpush(28009,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18016),1,0,0);
	queueremoval(18016);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4329
	leftlookupandpush(28010,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18017),1,0,0);
	queueremoval(18017);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4330
	leftlookupandpush(28011,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18018),1,0,0);
	queueremoval(18018);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4331
	leftlookupandpush(28012,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18019),1,0,0);
	queueremoval(18019);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4332
	leftlookupandpush(28013,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18020),1,0,0);
	queueremoval(18020);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4333
	leftlookupandpush(28014,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18021),1,0,0);
	queueremoval(18021);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4334
	leftlookupandpush(28015,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18022),1,0,0);
	queueremoval(18022);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4335
	leftlookupandpush(28016,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18023),1,0,0);
	queueremoval(18023);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4336
	leftlookupandpush(28017,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18024),1,0,0);
	queueremoval(18024);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4337
	leftlookupandpush(28018,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18025),1,0,0);
	queueremoval(18025);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4338
	leftlookupandpush(28019,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18026),1,0,0);
	queueremoval(18026);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4339
	leftlookupandpush(28020,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18027),1,0,0);
	queueremoval(18027);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4340
	leftlookupandpush(28021,t3_10,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18028),1,0,0);
	queueremoval(18028);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4341
	leftlookupandpush(27592,t3_13,transarray[31],NULL,2,0);
	pushrhs(retrieveres(18029),0,1,0);
	queueremoval(18029);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4345
	leftlookupandpush(22823,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18030),1,0,0);
	queueremoval(18030);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4346
	leftlookupandpush(28024,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18031),1,0,0);
	queueremoval(18031);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4347
	leftlookupandpush(28025,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18032),1,0,0);
	queueremoval(18032);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4348
	leftlookupandpush(28026,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18033),1,0,0);
	queueremoval(18033);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4349
	leftlookupandpush(28027,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18034),1,0,0);
	queueremoval(18034);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4350
	leftlookupandpush(28028,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18035),1,0,0);
	queueremoval(18035);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4351
	leftlookupandpush(28029,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18036),1,0,0);
	queueremoval(18036);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4352
	leftlookupandpush(28030,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18037),1,0,0);
	queueremoval(18037);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4353
	leftlookupandpush(28031,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18038),1,0,0);
	queueremoval(18038);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4354
	leftlookupandpush(28032,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18039),1,0,0);
	queueremoval(18039);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4355
	leftlookupandpush(28033,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18040),1,0,0);
	queueremoval(18040);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4356
	leftlookupandpush(28034,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18041),1,0,0);
	queueremoval(18041);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4357
	leftlookupandpush(28035,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18042),1,0,0);
	queueremoval(18042);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4358
	leftlookupandpush(28036,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18043),1,0,0);
	queueremoval(18043);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4359
	leftlookupandpush(28037,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18044),1,0,0);
	queueremoval(18044);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4360
	leftlookupandpush(28038,t3_9,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18045),1,0,0);
	queueremoval(18045);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4361
	leftlookupandpush(27593,t3_12,transarray[31],NULL,2,0);
	pushrhs(retrieveres(18046),0,1,0);
	queueremoval(18046);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4367
	leftlookupandpush(27594,t3_11,transarray[31],NULL,2,0);
	pushrhs(retrieveres(18047),0,1,0);
	queueremoval(18047);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4408
	leftlookupandpush(22825,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18212),1,0,0);
	queueremoval(18212);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4409
	leftlookupandpush(28042,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18213),1,0,0);
	queueremoval(18213);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4410
	leftlookupandpush(28043,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18214),1,0,0);
	queueremoval(18214);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4411
	leftlookupandpush(28044,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18215),1,0,0);
	queueremoval(18215);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4412
	leftlookupandpush(28045,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18216),1,0,0);
	queueremoval(18216);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4413
	leftlookupandpush(28046,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18217),1,0,0);
	queueremoval(18217);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4414
	leftlookupandpush(28047,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18218),1,0,0);
	queueremoval(18218);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4415
	leftlookupandpush(28048,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18219),1,0,0);
	queueremoval(18219);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4416
	leftlookupandpush(28049,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18220),1,0,0);
	queueremoval(18220);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4417
	leftlookupandpush(28050,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18221),1,0,0);
	queueremoval(18221);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4418
	leftlookupandpush(28051,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18222),1,0,0);
	queueremoval(18222);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4419
	leftlookupandpush(28052,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18223),1,0,0);
	queueremoval(18223);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4420
	leftlookupandpush(28053,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18224),1,0,0);
	queueremoval(18224);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4421
	leftlookupandpush(28054,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18225),1,0,0);
	queueremoval(18225);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4422
	leftlookupandpush(28055,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18226),1,0,0);
	queueremoval(18226);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4423
	leftlookupandpush(28056,t3_1,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18227),1,0,0);
	queueremoval(18227);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4424
	leftlookupandpush(27599,t3_4,transarray[31],NULL,2,0);
	pushrhs(retrieveres(18228),0,1,0);
	queueremoval(18228);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4440
	leftlookupandpush(22827,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18237),1,0,0);
	queueremoval(18237);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4441
	leftlookupandpush(28059,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18238),1,0,0);
	queueremoval(18238);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4442
	leftlookupandpush(28060,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18239),1,0,0);
	queueremoval(18239);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4443
	leftlookupandpush(28061,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18240),1,0,0);
	queueremoval(18240);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4444
	leftlookupandpush(28062,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18241),1,0,0);
	queueremoval(18241);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4445
	leftlookupandpush(28063,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18242),1,0,0);
	queueremoval(18242);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4446
	leftlookupandpush(28064,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18243),1,0,0);
	queueremoval(18243);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4447
	leftlookupandpush(28065,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18244),1,0,0);
	queueremoval(18244);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4448
	leftlookupandpush(28066,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18245),1,0,0);
	queueremoval(18245);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4449
	leftlookupandpush(28067,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18246),1,0,0);
	queueremoval(18246);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4450
	leftlookupandpush(28068,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18247),1,0,0);
	queueremoval(18247);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4451
	leftlookupandpush(28069,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18248),1,0,0);
	queueremoval(18248);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4452
	leftlookupandpush(28070,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18249),1,0,0);
	queueremoval(18249);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4453
	leftlookupandpush(28071,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18250),1,0,0);
	queueremoval(18250);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4454
	leftlookupandpush(28072,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18251),1,0,0);
	queueremoval(18251);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4455
	leftlookupandpush(28073,t3_0,transarray[16],NULL,3,0);
	pushrhs(retrieveres(18252),1,0,0);
	queueremoval(18252);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4456
	leftlookupandpush(27600,t3_3,transarray[31],NULL,2,0);
	pushrhs(retrieveres(18253),0,1,0);
	queueremoval(18253);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6922
	leftlookupandpush(27973,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18696)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18696);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6923
	leftlookupandpush(27974,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(18697),2,1,0);
	queueremoval(18697);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6924
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(18698),2,1,0);
	queueremoval(18698);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6925
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(18699),2,1,0);
	queueremoval(18699);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6926
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(18700),2,1,0);
	queueremoval(18700);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6927
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(18701),2,1,0);
	queueremoval(18701);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6973
	leftlookupandpush(27979,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18780)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18780);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6974
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(18781),2,1,0);
	queueremoval(18781);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6975
	leftlookupandpush(27981,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(18782),2,1,0);
	queueremoval(18782);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6976
	leftlookupandpush(27983,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18783)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18783);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6977
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(18784),2,1,0);
	queueremoval(18784);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6978
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(18785),2,1,0);
	queueremoval(18785);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6979
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(18786),2,1,0);
	queueremoval(18786);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6980
	leftlookupandpush(27986,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18787)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18787);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6981
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(18788),2,1,0);
	queueremoval(18788);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6986
	leftlookupandpush(27988,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18791)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18791);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6987
	leftlookupandpush(27989,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(18792),2,1,0);
	queueremoval(18792);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7012
	leftlookupandpush(27990,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18855)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18855);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7013
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(18856),2,1,0);
	queueremoval(18856);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7014
	leftlookupandpush(27992,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(18857),2,1,0);
	queueremoval(18857);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7015
	leftlookupandpush(27994,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18858)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18858);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7016
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(18859),2,1,0);
	queueremoval(18859);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7017
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(18860),2,1,0);
	queueremoval(18860);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7018
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(18861),2,1,0);
	queueremoval(18861);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7019
	leftlookupandpush(27997,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18862)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18862);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7020
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(18863),2,1,0);
	queueremoval(18863);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7033
	leftlookupandpush(27999,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18864)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18864);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7034
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(18865),2,1,0);
	queueremoval(18865);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7035
	leftlookupandpush(28001,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(18866),2,1,0);
	queueremoval(18866);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7036
	leftlookupandpush(28005,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18867)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18867);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7037
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(18868),2,1,0);
	queueremoval(18868);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7038
	leftlookupandpush(28105,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18869)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18869);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7039
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(18870),2,1,0);
	queueremoval(18870);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7055
	leftlookupandpush(28006,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18880)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18880);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x9317
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(18919),1,1,0);
	queueremoval(18919);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9322
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(18920),1,1,0);
	queueremoval(18920);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9344
	leftlookupandpush(28076,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18969)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(18969);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9345
	leftlookupandpush(28077,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(18970),2,1,0);
	queueremoval(18970);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9346
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(18971),2,1,0);
	queueremoval(18971);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9347
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(18972),2,1,0);
	queueremoval(18972);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9348
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(18973),2,1,0);
	queueremoval(18973);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9349
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(18974),2,1,0);
	queueremoval(18974);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9376
	leftlookupandpush(28082,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19073)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19073);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9377
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(19074),2,1,0);
	queueremoval(19074);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9378
	leftlookupandpush(28084,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19075),2,1,0);
	queueremoval(19075);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9379
	leftlookupandpush(28085,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19076)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19076);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9380
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(19077),2,1,0);
	queueremoval(19077);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9381
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(19078),2,1,0);
	queueremoval(19078);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9382
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(19079),2,1,0);
	queueremoval(19079);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9383
	leftlookupandpush(28089,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19080)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19080);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9384
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(19081),2,1,0);
	queueremoval(19081);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9387
	leftlookupandpush(28091,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19091)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19091);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9388
	leftlookupandpush(28092,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19092),2,1,0);
	queueremoval(19092);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9425
	leftlookupandpush(28093,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19233)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19233);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9426
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(19234),2,1,0);
	queueremoval(19234);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9427
	leftlookupandpush(28095,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19235),2,1,0);
	queueremoval(19235);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9428
	leftlookupandpush(28096,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19236)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19236);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9429
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(19237),2,1,0);
	queueremoval(19237);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9430
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(19238),2,1,0);
	queueremoval(19238);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9431
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(19239),2,1,0);
	queueremoval(19239);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9432
	leftlookupandpush(28100,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19240)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19240);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9433
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(19241),2,1,0);
	queueremoval(19241);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9435
	leftlookupandpush(23635,t3_28,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19242)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(19242);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x9443
	leftlookupandpush(28102,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19243)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19243);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9444
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(19244),2,1,0);
	queueremoval(19244);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9445
	leftlookupandpush(28104,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19245),2,1,0);
	queueremoval(19245);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9446
	leftlookupandpush(28107,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19246)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19246);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9447
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(19247),2,1,0);
	queueremoval(19247);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9448
	leftlookupandpush(28142,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19248)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19248);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9449
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(19249),2,1,0);
	queueremoval(19249);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9462
	leftlookupandpush(28109,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19259)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19259);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11692
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(19307)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19307);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11696
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19328)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(19328);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x11699
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19338)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(19338);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x11700
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19339)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(19339);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x11705
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19388)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(19388);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x11729
	leftlookupandpush(28112,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19447)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19447);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11730
	leftlookupandpush(28113,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19448),2,1,0);
	queueremoval(19448);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11731
	leftlookupandpush(27975,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19449)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19449);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11732
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(19450),2,1,0);
	queueremoval(19450);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11733
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(19451),2,1,0);
	queueremoval(19451);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11734
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(19452),2,1,0);
	queueremoval(19452);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11762
	leftlookupandpush(28118,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19565)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19565);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11763
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(19566),2,1,0);
	queueremoval(19566);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11764
	leftlookupandpush(28120,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19567),2,1,0);
	queueremoval(19567);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11765
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(19568),2,1,0);
	queueremoval(19568);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11766
	leftlookupandpush(28121,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19569)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19569);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11767
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(19570),2,1,0);
	queueremoval(19570);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11768
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(19571),2,1,0);
	queueremoval(19571);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11769
	leftlookupandpush(28125,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19572)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19572);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11770
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(19573),2,1,0);
	queueremoval(19573);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11772
	leftlookupandpush(27586,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19574)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(19574);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11774
	leftlookupandpush(28127,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19575)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19575);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11775
	leftlookupandpush(28128,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19576),2,1,0);
	queueremoval(19576);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11807
	leftlookupandpush(28129,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19685)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19685);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11808
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(19686),2,1,0);
	queueremoval(19686);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11809
	leftlookupandpush(28131,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19687),2,1,0);
	queueremoval(19687);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11810
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(19688),2,1,0);
	queueremoval(19688);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11811
	leftlookupandpush(28132,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19689)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19689);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11812
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(19690),2,1,0);
	queueremoval(19690);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11813
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(19691),2,1,0);
	queueremoval(19691);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11814
	leftlookupandpush(28136,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19692)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19692);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11815
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(19693),2,1,0);
	queueremoval(19693);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11824
	leftlookupandpush(28139,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19694)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19694);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11825
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(19695),2,1,0);
	queueremoval(19695);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11826
	leftlookupandpush(28141,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(19696),2,1,0);
	queueremoval(19696);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11827
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(19697),2,1,0);
	queueremoval(19697);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11828
	leftlookupandpush(28144,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19698)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19698);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11829
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(19699),2,1,0);
	queueremoval(19699);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11830
	leftlookupandpush(28183,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19700)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19700);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11842
	leftlookupandpush(28146,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19709)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(19709);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x14134
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(19714),2,1,0);
	queueremoval(19714);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x14201
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19985)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(19985);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14202
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19986)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(19986);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14203
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19987)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(19987);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14247
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20077)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20077);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14248
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20078)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(20078);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14249
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20079)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(20079);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14263
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20080)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20080);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14264
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20081)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(20081);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14265
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20082)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(20082);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14267
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20083)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20083);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14269
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20084)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20084);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14270
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20085)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(20085);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14271
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20086)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(20086);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14276
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20087)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20087);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14278
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20088)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20088);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14280
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20089)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(20089);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14281
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20090)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(20090);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x16681
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(20230)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(20230);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16733
	leftlookupandpush(27802,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(20483),1,0,0);
	queueremoval(20483);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16735
	leftlookupandpush(28206,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(20484),1,0,0);
	queueremoval(20484);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16737
	leftlookupandpush(28207,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(20485),1,0,0);
	queueremoval(20485);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16739
	leftlookupandpush(28208,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(20486),1,0,0);
	queueremoval(20486);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16767
	leftlookupandpush(27624,t3_29,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20487)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(20487);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16770
	leftlookupandpush(27625,t3_28,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20488)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(20488);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19080
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20522)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(20522);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x19123
	leftlookupandpush(28152,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20574)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20574);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19124
	leftlookupandpush(28153,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(20575),2,1,0);
	queueremoval(20575);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19125
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(20576),2,1,0);
	queueremoval(20576);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19126
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(20577),2,1,0);
	queueremoval(20577);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19127
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(20578),2,1,0);
	queueremoval(20578);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19128
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(20579),2,1,0);
	queueremoval(20579);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19152
	leftlookupandpush(28158,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20624)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20624);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19153
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(20625),2,1,0);
	queueremoval(20625);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19154
	leftlookupandpush(28160,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(20626),2,1,0);
	queueremoval(20626);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19155
	leftlookupandpush(28162,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20627)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20627);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19156
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(20628),2,1,0);
	queueremoval(20628);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19157
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(20629),2,1,0);
	queueremoval(20629);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19158
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(20630),2,1,0);
	queueremoval(20630);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19159
	leftlookupandpush(28165,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20631)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20631);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19160
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(20632),2,1,0);
	queueremoval(20632);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19162
	leftlookupandpush(28168,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20642)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20642);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19163
	leftlookupandpush(28169,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(20643),2,1,0);
	queueremoval(20643);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19197
	leftlookupandpush(28170,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20688)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20688);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19198
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(20689),2,1,0);
	queueremoval(20689);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19199
	leftlookupandpush(28172,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(20690),2,1,0);
	queueremoval(20690);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19200
	leftlookupandpush(28174,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20691)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20691);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19201
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(20692),2,1,0);
	queueremoval(20692);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19202
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(20693),2,1,0);
	queueremoval(20693);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19203
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(20694),2,1,0);
	queueremoval(20694);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19204
	leftlookupandpush(28177,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20695)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20695);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19205
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(20696),2,1,0);
	queueremoval(20696);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19207
	leftlookupandpush(28138,t3_28,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20697)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(20697);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x19211
	leftlookupandpush(28179,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20698)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20698);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19212
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(20699),2,1,0);
	queueremoval(20699);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19213
	leftlookupandpush(28181,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(20700),2,1,0);
	queueremoval(20700);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19214
	leftlookupandpush(28185,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20701)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20701);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19215
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(20702),2,1,0);
	queueremoval(20702);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19216
	leftlookupandpush(28243,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20703)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20703);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19217
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(20704),2,1,0);
	queueremoval(20704);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19226
	leftlookupandpush(28186,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20714)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(20714);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x21511
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(20719)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(20719);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x21545
	leftlookupandpush(27898,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20740),1,0,0);
	queueremoval(20740);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21546
	leftlookupandpush(28249,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20741),1,0,0);
	queueremoval(20741);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21547
	leftlookupandpush(28250,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20742),1,0,0);
	queueremoval(20742);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21550
	leftlookupandpush(28251,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20745),1,0,0);
	queueremoval(20745);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21551
	leftlookupandpush(28252,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20746),1,0,0);
	queueremoval(20746);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21591
	leftlookupandpush(27904,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20850),1,0,0);
	queueremoval(20850);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21592
	leftlookupandpush(28254,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20851),1,0,0);
	queueremoval(20851);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21593
	leftlookupandpush(28255,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20852),1,0,0);
	queueremoval(20852);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21594
	leftlookupandpush(28256,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20853),1,0,0);
	queueremoval(20853);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21595
	leftlookupandpush(28257,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20854),1,0,0);
	queueremoval(20854);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21596
	leftlookupandpush(28258,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20855),1,0,0);
	queueremoval(20855);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21597
	leftlookupandpush(28259,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(20856),1,0,0);
	queueremoval(20856);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21603
	leftlookupandpush(27704,t3_5,transarray[117],NULL,2,0);
	pushrhs(retrieveres(20858),0,1,0);
	queueremoval(20858);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21676
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20934)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20934);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21678
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20935)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20935);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21680
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20936)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20936);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21681
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20937)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(20937);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21682
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20938)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(20938);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21689
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20939)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20939);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21691
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20940)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(20940);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21693
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20941)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(20941);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21694
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20942)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(20942);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x24063
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(20980)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(20980);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x24124
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21108)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(21108);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24125
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21109)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(21109);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24128
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21110)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(21110);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24129
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21111)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(21111);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24168
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21225)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(21225);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24169
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21226)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(21226);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24170
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21227)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(21227);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24173
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21228)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(21228);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24174
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21229)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(21229);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24181
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21230)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(21230);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24182
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21231)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(21231);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24184
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21232)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(21232);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24186
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21233)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(21233);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24187
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21234)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(21234);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24188
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21235)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(21235);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24191
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21236)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(21236);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24193
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21237)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(21237);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24194
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21238)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(21238);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x26516
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(21327),2,1,0);
	queueremoval(21327);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26517
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(21328),2,1,0);
	queueremoval(21328);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26521
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(21329),2,1,0);
	queueremoval(21329);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26522
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(21330),2,1,0);
	queueremoval(21330);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26523
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(21331),2,1,0);
	queueremoval(21331);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26524
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(21332),2,1,0);
	queueremoval(21332);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26525
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(21333),2,1,0);
	queueremoval(21333);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26528
	pushlhs(t2_47,0,0,0);
	pushrhs(retrieveres(21334),2,1,0);
	queueremoval(21334);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26529
	pushlhs(t2_51,0,0,0);
	pushrhs(retrieveres(21335),2,1,0);
	queueremoval(21335);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26530
	pushlhs(t2hat_16,0,0,0);
	pushrhs(retrieveres(21336),2,1,0);
	queueremoval(21336);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26531
	pushlhs(t2_46,0,0,0);
	pushrhs(retrieveres(21337),2,1,0);
	queueremoval(21337);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26532
	pushlhs(t2_48,0,0,0);
	pushrhs(retrieveres(21338),2,1,0);
	queueremoval(21338);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26533
	pushlhs(t2hat_15,0,0,0);
	pushrhs(retrieveres(21339),2,1,0);
	queueremoval(21339);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26534
	pushlhs(t2_45,0,0,0);
	pushrhs(retrieveres(21340),2,1,0);
	queueremoval(21340);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26563
	leftlookupandpush(23452,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21341)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21341);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26564
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(21342),2,1,0);
	queueremoval(21342);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26568
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(21343),2,1,0);
	queueremoval(21343);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26569
	leftlookupandpush(27956,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21344)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21344);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26570
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(21345),2,1,0);
	queueremoval(21345);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26575
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(21350),2,1,0);
	queueremoval(21350);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26576
	leftlookupandpush(27959,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21351)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21351);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26577
	pushlhs(t2hat_11,0,0,0);
	pushrhs(retrieveres(21352),2,1,0);
	queueremoval(21352);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26578
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(21353),2,1,0);
	queueremoval(21353);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26579
	leftlookupandpush(27963,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21354)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21354);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26580
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(21355),2,1,0);
	queueremoval(21355);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26581
	leftlookupandpush(28313,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21356)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21356);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26616
	leftlookupandpush(27965,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21361)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21361);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26617
	leftlookupandpush(27966,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(retrieveres(21362),2,1,0);
	queueremoval(21362);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26621
	leftlookupandpush(27967,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21363)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21363);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26622
	leftlookupandpush(27968,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21364)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21364);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26623
	leftlookupandpush(27969,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(retrieveres(21365),2,1,0);
	queueremoval(21365);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26628
	leftlookupandpush(27970,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21370)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21370);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26629
	leftlookupandpush(27971,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21371)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(21371);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26630
	leftlookupandpush(27972,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(retrieveres(21372),2,1,0);
	queueremoval(21372);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x39375
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(21600),3,1,0);
	queueremoval(21600);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39381
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(21686),3,1,0);
	queueremoval(21686);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39451
	leftlookupandpush(23822,t3_28,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22114)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(22114);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39476
	leftlookupandpush(28213,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22173)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(22173);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39477
	leftlookupandpush(28214,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(22174),4,1,0);
	queueremoval(22174);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39478
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(22175),4,1,0);
	queueremoval(22175);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39479
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(22176),4,1,0);
	queueremoval(22176);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39480
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(22177),4,1,0);
	queueremoval(22177);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39481
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(22178),4,1,0);
	queueremoval(22178);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39486
	leftlookupandpush(27605,t3_22,transarray[115],NULL,2,0);
	pushrhs(retrieveres(22179),2,1,0);
	queueremoval(22179);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39551
	leftlookupandpush(28219,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22629)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(22629);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39552
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(22630),4,1,0);
	queueremoval(22630);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39553
	leftlookupandpush(28221,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(22631),4,1,0);
	queueremoval(22631);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39554
	leftlookupandpush(28222,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22632)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(22632);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39555
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(22633),4,1,0);
	queueremoval(22633);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39556
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(22634),4,1,0);
	queueremoval(22634);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39557
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(22635),4,1,0);
	queueremoval(22635);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39558
	leftlookupandpush(28226,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22636)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(22636);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39559
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(22637),4,1,0);
	queueremoval(22637);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39563
	leftlookupandpush(24881,t3_28,transarray[122],NULL,2,0);
	pushrhs(retrieveres(22641),2,1,0);
	queueremoval(22641);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39565
	leftlookupandpush(28167,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22642)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(22642);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39570
	leftlookupandpush(28228,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22659)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(22659);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39571
	leftlookupandpush(28229,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(22660),4,1,0);
	queueremoval(22660);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39619
	leftlookupandpush(23825,t3_7,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23004)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(23004);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39647
	leftlookupandpush(28230,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23113)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(23113);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39648
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(23114),4,1,0);
	queueremoval(23114);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39649
	leftlookupandpush(28232,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(23115),4,1,0);
	queueremoval(23115);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39650
	leftlookupandpush(28233,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23116)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(23116);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39651
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(23117),4,1,0);
	queueremoval(23117);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39652
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(23118),4,1,0);
	queueremoval(23118);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39653
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(23119),4,1,0);
	queueremoval(23119);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39654
	leftlookupandpush(28237,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23120)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(23120);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39655
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(23121),4,1,0);
	queueremoval(23121);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39659
	leftlookupandpush(24947,t3_28,transarray[123],NULL,2,0);
	pushrhs(retrieveres(23125),2,1,0);
	queueremoval(23125);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39661
	leftlookupandpush(28239,t3_28,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23126)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(23126);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39680
	leftlookupandpush(28240,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23127)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(23127);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39681
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(23128),4,1,0);
	queueremoval(23128);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39682
	leftlookupandpush(28242,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(23129),4,1,0);
	queueremoval(23129);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39683
	leftlookupandpush(28245,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23130)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(23130);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39684
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(23131),4,1,0);
	queueremoval(23131);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39685
	leftlookupandpush(28362,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23132)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(23132);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39686
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(23133),4,1,0);
	queueremoval(23133);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39698
	leftlookupandpush(24885,t3_7,transarray[122],NULL,2,0);
	pushrhs(retrieveres(23145),2,1,0);
	queueremoval(23145);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39714
	leftlookupandpush(28247,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23158)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(23158);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39718
	leftlookupandpush(24948,t3_7,transarray[123],NULL,2,0);
	pushrhs(retrieveres(23163),2,1,0);
	queueremoval(23163);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x46823
	leftlookupandpush(28327,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23247)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23247);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46824
	leftlookupandpush(28328,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23248)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23248);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46825
	pushlhs(t2_76,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23249)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23249);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46826
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23250)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23250);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46827
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23251)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23251);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46828
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23252)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23252);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46830
	leftlookupandpush(28333,t3_22,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23255)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(23255);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46859
	leftlookupandpush(28334,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23310)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23310);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46860
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23311)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23311);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46861
	leftlookupandpush(28336,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23312)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23312);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46862
	leftlookupandpush(28337,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23313)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23313);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46863
	pushlhs(t2_49,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23314)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23314);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46864
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23315)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23315);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46865
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23316)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23316);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46866
	leftlookupandpush(28341,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23317)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23317);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46867
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23318)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23318);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46869
	leftlookupandpush(27752,t3_20,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23321)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(23321);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46872
	leftlookupandpush(28345,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23326)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23326);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46873
	leftlookupandpush(28346,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23327)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23327);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46917
	leftlookupandpush(27610,t3_2,transarray[121],NULL,2,0);
	pushrhs(retrieveres(23484),2,1,0);
	queueremoval(23484);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),permarray[7],(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x46923
	leftlookupandpush(28348,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23486)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23486);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46924
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23487)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23487);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46925
	leftlookupandpush(28350,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23488)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23488);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46926
	leftlookupandpush(28351,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23489)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23489);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46927
	pushlhs(t2_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23490)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23490);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46928
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23491)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23491);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46929
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23492)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23492);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46930
	leftlookupandpush(28355,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23493)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23493);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46931
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23494)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23494);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46935
	leftlookupandpush(28357,t3_28,transarray[123],NULL,2,0);
	pushrhs(retrieveres(23499),2,1,0);
	queueremoval(23499);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x46937
	leftlookupandpush(28358,t3_28,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23500)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(23500);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x46939
	leftlookupandpush(27649,t3_12,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23501)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(23501);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46940
	leftlookupandpush(27727,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23502)},(double []) {1.0},(size_t *[]) {transarray[22]},redarray[1],1),1,1,1);
	queueremoval(23502);
	pushres(initializeanything((size_t []) {s,u,s,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,u,s,c,c,s},redarray[5],6,1.0,0);
	//x46941
	leftlookupandpush(27650,t3_11,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23503)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(23503);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46942
	leftlookupandpush(27728,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23504)},(double []) {1.0},(size_t *[]) {transarray[22]},redarray[1],1),1,1,1);
	queueremoval(23504);
	pushres(initializeanything((size_t []) {s,u,s,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,u,s,c,c,s},redarray[5],6,1.0,0);
	//x46943
	leftlookupandpush(24872,t3_9,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23505)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(23505);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46947
	leftlookupandpush(28359,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23512)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23512);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46948
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23513)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23513);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46949
	leftlookupandpush(28361,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23514)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23514);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46950
	leftlookupandpush(28364,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23515)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23515);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46951
	pushlhs(t2_13,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23516)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23516);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46952
	leftlookupandpush(28408,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23517)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23517);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46953
	pushlhs(t2_13,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23518)},(double []) {1.0},(size_t *[]) {NULL},redarray[8],1),3,1,1);
	queueremoval(23518);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46965
	leftlookupandpush(27651,t3_3,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23534)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(23534);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46966
	leftlookupandpush(27652,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23535)},(double []) {1.0},(size_t *[]) {transarray[22]},redarray[1],1),1,1,1);
	queueremoval(23535);
	pushres(initializeanything((size_t []) {s,u,s,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,u,s,c,c,s},redarray[5],6,1.0,0);
	//x46972
	leftlookupandpush(28367,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23544)},(double []) {1.0},(size_t *[]) {transarray[259]},redarray[8],1),3,1,1);
	queueremoval(23544);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46976
	leftlookupandpush(28368,t3_7,transarray[123],NULL,2,0);
	pushrhs(retrieveres(23549),2,1,0);
	queueremoval(23549);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x54001
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23552)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(23552);
	pushres(initializeanything((size_t []) {c,s,s,s,nchoosek(u,2)},5),permarray[18],(size_t []) {c,s,s,s,u,u},redarray[7],6,1.0,0);
	//x54010
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23603)},(double []) {1.0},(size_t *[]) {NULL},redarray[2],1),1,1,1);
	queueremoval(23603);
	pushres(initializeanything((size_t []) {s,c,s,s,nchoosek(u,2)},5),permarray[18],(size_t []) {s,c,s,s,u,u},redarray[7],6,1.0,0);
	//x54122
	leftlookupandpush(27012,t3_2,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23894)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(23894);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[12],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x54134
	leftlookupandpush(28388,t3_2,transarray[121],NULL,2,0);
	pushrhs(retrieveres(23912),2,1,0);
	queueremoval(23912);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x54135
	leftlookupandpush(27639,t3_5,transarray[121],NULL,2,0);
	pushrhs(retrieveres(23913),2,1,0);
	queueremoval(23913);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x65672
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24041)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(24041);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x65733
	leftlookupandpush(27755,t3_29,transarray[21],NULL,3,0);
	pushrhs(retrieveres(24139),1,1,0);
	queueremoval(24139);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x65734
	leftlookupandpush(27779,t3_28,transarray[21],NULL,3,0);
	pushrhs(retrieveres(24140),1,1,0);
	queueremoval(24140);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x65751
	leftlookupandpush(28369,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24148)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24148);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65752
	leftlookupandpush(28370,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(24149),4,1,0);
	queueremoval(24149);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65753
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(24150),4,1,0);
	queueremoval(24150);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65754
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(24151),4,1,0);
	queueremoval(24151);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65755
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(24152),4,1,0);
	queueremoval(24152);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65756
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(24153),4,1,0);
	queueremoval(24153);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65758
	leftlookupandpush(27643,t3_30,transarray[122],NULL,2,0);
	pushrhs(retrieveres(24157),2,1,0);
	queueremoval(24157);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65782
	leftlookupandpush(27777,t3_25,transarray[21],NULL,3,0);
	pushrhs(retrieveres(24377),1,1,0);
	queueremoval(24377);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x65805
	leftlookupandpush(28376,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24404)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24404);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65806
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(24405),4,1,0);
	queueremoval(24405);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65807
	leftlookupandpush(28378,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(24406),4,1,0);
	queueremoval(24406);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65808
	leftlookupandpush(28379,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24407)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24407);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65809
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(24408),4,1,0);
	queueremoval(24408);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65810
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(24409),4,1,0);
	queueremoval(24409);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65811
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(24410),4,1,0);
	queueremoval(24410);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65812
	leftlookupandpush(28383,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24411)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24411);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65813
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(24412),4,1,0);
	queueremoval(24412);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65816
	leftlookupandpush(27645,t3_26,transarray[122],NULL,2,0);
	pushrhs(retrieveres(24419),2,1,0);
	queueremoval(24419);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65817
	leftlookupandpush(28343,t3_28,transarray[122],NULL,2,0);
	pushrhs(retrieveres(24420),2,1,0);
	queueremoval(24420);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65819
	leftlookupandpush(28344,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24421)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(24421);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65822
	leftlookupandpush(28386,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24427)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24427);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65823
	leftlookupandpush(28387,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(24428),4,1,0);
	queueremoval(24428);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65862
	leftlookupandpush(28418,t3_2,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24695)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(24695);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x65893
	leftlookupandpush(28389,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24709)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24709);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65894
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(24710),4,1,0);
	queueremoval(24710);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65895
	leftlookupandpush(28391,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(24711),4,1,0);
	queueremoval(24711);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65896
	leftlookupandpush(28392,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24712)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24712);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65897
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(24713),4,1,0);
	queueremoval(24713);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65898
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(24714),4,1,0);
	queueremoval(24714);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65899
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(24715),4,1,0);
	queueremoval(24715);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65900
	leftlookupandpush(28396,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24716)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24716);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65901
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(24717),4,1,0);
	queueremoval(24717);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65905
	leftlookupandpush(28398,t3_28,transarray[123],NULL,2,0);
	pushrhs(retrieveres(24722),2,1,0);
	queueremoval(24722);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65907
	leftlookupandpush(28399,t3_28,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24723)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(24723);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65909
	leftlookupandpush(27647,t3_16,transarray[122],NULL,2,0);
	pushrhs(retrieveres(24724),2,1,0);
	queueremoval(24724);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65912
	leftlookupandpush(27648,t3_14,transarray[122],NULL,2,0);
	pushrhs(retrieveres(24725),2,1,0);
	queueremoval(24725);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65922
	leftlookupandpush(28405,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24733)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24733);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65923
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(24734),4,1,0);
	queueremoval(24734);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65924
	leftlookupandpush(28407,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(24735),4,1,0);
	queueremoval(24735);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65925
	leftlookupandpush(28410,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24736)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24736);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65926
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(24737),4,1,0);
	queueremoval(24737);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65927
	leftlookupandpush(28463,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24738)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24738);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65928
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(24739),4,1,0);
	queueremoval(24739);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65940
	leftlookupandpush(28366,t3_7,transarray[122],NULL,2,0);
	pushrhs(retrieveres(24750),2,1,0);
	queueremoval(24750);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65952
	leftlookupandpush(28414,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24757)},(double []) {1.0},(size_t *[]) {transarray[259]},NULL,1),4,1,1);
	queueremoval(24757);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65956
	leftlookupandpush(28415,t3_7,transarray[123],NULL,2,0);
	pushrhs(retrieveres(24763),2,1,0);
	queueremoval(24763);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65962
	leftlookupandpush(24966,t3_6,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24766)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(24766);
	pushres(initializeanything((size_t []) {c,u,s,s,c,s},6),NULL,(size_t []) {c,u,s,s,c,s},NULL,6,1.0,0);
	//x77577
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(24767),4,1,0);
	queueremoval(24767);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x77582
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(24791),2,1,0);
	queueremoval(24791);
	pushres(initializeanything((size_t []) {s,c,s,s,u,u},6),NULL,(size_t []) {s,c,s,s,u,u},NULL,6,1.0,0);
	//x77588
	leftlookupandpush(26890,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(24849),2,1,0);
	queueremoval(24849);
	pushres(initializeanything((size_t []) {s,c,s,s,u,u},6),NULL,(size_t []) {s,c,s,s,u,u},NULL,6,1.0,0);
	//x77671
	leftlookupandpush(28253,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25143),1,1,0);
	queueremoval(25143);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77672
	leftlookupandpush(28474,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25144)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(25144);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77680
	leftlookupandpush(28475,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25145),1,1,0);
	queueremoval(25145);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77684
	leftlookupandpush(28476,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25146),1,1,0);
	queueremoval(25146);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77741
	leftlookupandpush(28260,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25307),1,1,0);
	queueremoval(25307);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77742
	leftlookupandpush(28478,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25308)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(25308);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77747
	leftlookupandpush(28479,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25309),1,1,0);
	queueremoval(25309);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77748
	leftlookupandpush(28480,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25310)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(25310);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77758
	leftlookupandpush(28481,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25311),1,1,0);
	queueremoval(25311);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77762
	leftlookupandpush(28482,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25312),1,1,0);
	queueremoval(25312);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77768
	leftlookupandpush(28483,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25313),1,1,0);
	queueremoval(25313);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77772
	leftlookupandpush(28484,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25314),1,1,0);
	queueremoval(25314);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77780
	leftlookupandpush(28485,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25315)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(25315);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x77782
	leftlookupandpush(28486,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25316),1,1,0);
	queueremoval(25316);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77786
	leftlookupandpush(28487,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(25317),1,1,0);
	queueremoval(25317);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77804
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25324)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25324);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77805
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25325)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25325);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77812
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25326)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25326);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77813
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25327)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25327);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77863
	leftlookupandpush(28446,t3_2,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25505)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(25505);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x77882
	leftlookupandpush(28419,t3_2,transarray[121],NULL,2,0);
	pushrhs(retrieveres(25520),2,1,0);
	queueremoval(25520);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x77883
	leftlookupandpush(28420,t3_5,transarray[121],NULL,2,0);
	pushrhs(retrieveres(25521),2,1,0);
	queueremoval(25521);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x77898
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25522)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25522);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77899
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25523)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25523);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77906
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25524)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25524);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77907
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25525)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25525);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77930
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25528)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(25528);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77932
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25529)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(25529);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77937
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25530)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25530);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77938
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25531)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25531);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77943
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25532)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25532);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77944
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25533)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25533);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77945
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25534)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(25534);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77947
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25535)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(25535);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77953
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25536)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25536);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77954
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25537)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25537);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77959
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25538)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(25538);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77960
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25539)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(25539);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x4286
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16635
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2151);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4298
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16647
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2153);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4300
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2155)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16649
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2155)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2155);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4302
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2157)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16653
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2157)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2157);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4304
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2159)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16655
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2159)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2159);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x21658
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2405),1,1,0);
	queueremoval(2405);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x6875
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2417)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19088
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2417)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2417);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6880
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2419)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19093
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2419)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2419);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6886
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2421)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19099
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2421)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2421);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x21623
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2438),1,1,0);
	queueremoval(2438);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21622
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2443)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2443);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21657
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2450)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2450);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21706
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2455),1,1,0);
	queueremoval(2455);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21705
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2458)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2458);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21588
	leftlookupandpush(28488,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(2812),1,0,0);
	queueremoval(2812);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11785
	leftlookupandpush(26946,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2930)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(2930);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x16603
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3295),1,1,0);
	queueremoval(3295);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16605
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3298),1,1,0);
	queueremoval(3298);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16607
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3299),1,1,0);
	queueremoval(3299);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16622
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3307),1,1,0);
	queueremoval(3307);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16624
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3310),1,1,0);
	queueremoval(3310);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16626
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3311),1,1,0);
	queueremoval(3311);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16652
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(3314),1,1,0);
	queueremoval(3314);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16658
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(3315),1,1,0);
	queueremoval(3315);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16660
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(3316),1,1,0);
	queueremoval(3316);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x24176
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(3525),1,1,0);
	queueremoval(3525);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x19109
	leftlookupandpush(26987,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(3530),1,1,0);
	queueremoval(3530);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19112
	leftlookupandpush(26981,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(3531),1,1,0);
	queueremoval(3531);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x24131
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3544),1,1,0);
	queueremoval(3544);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24130
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3549)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3549);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24175
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3558)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3558);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24190
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3563)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(3563);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24196
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(3565),1,1,0);
	queueremoval(3565);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24200
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(3568),1,1,0);
	queueremoval(3568);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24189
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3575)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(3575);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24195
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3577)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3577);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24199
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3580)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3580);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x39364
	pushlhs(t2hat_1,1,0,0);
	pushrhs(retrieveres(4181),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46778
	leftlookupandpush(26675,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(4181),3,1,0);
	queueremoval(4181);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x39380
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(4412),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x65689
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(4412),3,1,0);
	queueremoval(4412);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65691
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4413),3,1,0);
	queueremoval(4413);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65693
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4414),3,1,0);
	queueremoval(4414);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x39590
	leftlookupandpush(28535,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(retrieveres(6141),3,1,0);
	queueremoval(6141);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39591
	leftlookupandpush(26985,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(6227),3,1,0);
	queueremoval(6227);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x77909
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6297)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(6297);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77911
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(6301),3,1,0);
	queueremoval(6301);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77913
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(6303),3,1,0);
	queueremoval(6303);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x39361
	pushlhs(t2hat_3,1,0,0);
	pushrhs(retrieveres(6585),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46775
	leftlookupandpush(25859,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(6585),3,1,0);
	queueremoval(6585);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x39374
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(6586),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x65683
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(6586),3,1,0);
	queueremoval(6586);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x39426
	leftlookupandpush(26971,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6602),3,1,0);
	queueremoval(6602);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39427
	leftlookupandpush(26984,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6603),3,1,0);
	queueremoval(6603);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39431
	leftlookupandpush(26972,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6604),3,1,0);
	queueremoval(6604);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39432
	leftlookupandpush(28546,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6605),3,1,0);
	queueremoval(6605);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39436
	leftlookupandpush(28547,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6606),3,1,0);
	queueremoval(6606);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39494
	leftlookupandpush(26973,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(6647),3,1,0);
	queueremoval(6647);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39495
	leftlookupandpush(26986,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(6648),3,1,0);
	queueremoval(6648);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x77815
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6719)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(6719);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77817
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(6720),3,1,0);
	queueremoval(6720);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77819
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(6721),3,1,0);
	queueremoval(6721);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77814
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6725)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6725);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77816
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6726)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6726);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77818
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6727)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6727);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77908
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6781)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6781);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77910
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6782)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6782);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77912
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6783)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6783);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77962
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6811)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(6811);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77964
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6812)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(6812);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77966
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(6813),3,1,0);
	queueremoval(6813);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77968
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(6814),3,1,0);
	queueremoval(6814);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77970
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(6815),3,1,0);
	queueremoval(6815);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77972
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(6816),3,1,0);
	queueremoval(6816);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77974
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(6817),3,1,0);
	queueremoval(6817);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77976
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(6818),3,1,0);
	queueremoval(6818);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77961
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6827)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6827);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77963
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6828)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6828);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x77965
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6829)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6829);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77967
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6830)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6830);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77969
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6831)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6831);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77971
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6832)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6832);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77973
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6833)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6833);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77975
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6834)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(6834);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77779
	leftlookupandpush(28534,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6919)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6919);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x54157
	leftlookupandpush(27416,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7744)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[12],(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x78007
	leftlookupandpush(27410,t3_5,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7744)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(7744);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,-1.0,0);
	//x14195
	leftlookupandpush(27591,t3_24,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(216)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x21611
	leftlookupandpush(27730,t3_0,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(216)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(216);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4284
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1571)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16633
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1571)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1571);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4543
	leftlookupandpush(21627,t3_10,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2006),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7026
	leftlookupandpush(28400,t3_12,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2006),0,1,0);
	queueremoval(2006);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4545
	leftlookupandpush(21629,t3_9,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2010),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7028
	leftlookupandpush(28402,t3_11,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2010),0,1,0);
	queueremoval(2010);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x7030
	leftlookupandpush(28404,t3_9,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2013),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x21663
	leftlookupandpush(27721,t3_14,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2013),0,1,0);
	queueremoval(2013);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x4583
	leftlookupandpush(21633,t3_1,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2019),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7049
	leftlookupandpush(28412,t3_3,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2019),0,1,0);
	queueremoval(2019);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4585
	leftlookupandpush(21635,t3_0,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2022),0,1,0);
	queueremoval(2022);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4587
	leftlookupandpush(28619,t3_0,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2023),0,1,0);
	queueremoval(2023);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21721
	leftlookupandpush(27679,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2025),0,1,0);
	queueremoval(2025);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x21723
	leftlookupandpush(28621,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2026),0,1,0);
	queueremoval(2026);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x6884
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2269)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19097
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2269)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2269);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x16802
	leftlookupandpush(24039,t3_1,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3361)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19232
	leftlookupandpush(28470,t3_6,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3361)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3361);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x16800
	leftlookupandpush(28625,t3_1,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3384)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19229
	leftlookupandpush(27724,t3_3,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3384)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3384);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x4373
	leftlookupandpush(22761,t3_10,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1597),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26550
	leftlookupandpush(24505,t3_21,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1597),0,1,0);
	queueremoval(1597);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4377
	leftlookupandpush(22763,t3_9,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1601),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26554
	leftlookupandpush(24507,t3_20,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1601),0,1,0);
	queueremoval(1601);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4468
	leftlookupandpush(22773,t3_1,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1621),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26599
	leftlookupandpush(24515,t3_19,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1621),0,1,0);
	queueremoval(1621);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x4478
	leftlookupandpush(22775,t3_0,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1623),0,1,0);
	queueremoval(1623);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4480
	leftlookupandpush(28635,t3_0,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1624),0,1,0);
	queueremoval(1624);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4544
	leftlookupandpush(21626,t3_10,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2008)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7027
	leftlookupandpush(28401,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2008)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2008);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4546
	leftlookupandpush(21628,t3_9,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2011)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7029
	leftlookupandpush(28403,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2011)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2011);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4584
	leftlookupandpush(21632,t3_1,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2021)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7050
	leftlookupandpush(28413,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2021)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2021);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4588
	leftlookupandpush(21634,t3_0,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2024)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2024);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6920
	leftlookupandpush(25399,t3_9,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2314),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9342
	leftlookupandpush(27718,t3_20,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2314),0,1,0);
	queueremoval(2314);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4586
	leftlookupandpush(28643,t3_0,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(67);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4374
	leftlookupandpush(22760,t3_10,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1599),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26551
	leftlookupandpush(24506,t3_27,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1599),0,1,0);
	queueremoval(1599);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4378
	leftlookupandpush(22762,t3_9,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1602),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26555
	leftlookupandpush(24508,t3_26,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1602),0,1,0);
	queueremoval(1602);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4469
	leftlookupandpush(22772,t3_1,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1622),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26600
	leftlookupandpush(24516,t3_25,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1622),0,1,0);
	queueremoval(1622);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4481
	leftlookupandpush(22774,t3_0,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1625),0,1,0);
	queueremoval(1625);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11816
	leftlookupandpush(24943,t3_26,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2073),0,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x21662
	leftlookupandpush(28616,t3_14,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2073),0,1,0);
	queueremoval(2073);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x21716
	leftlookupandpush(28622,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2085),0,1,0);
	queueremoval(2085);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x21718
	leftlookupandpush(28656,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2086),0,1,0);
	queueremoval(2086);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x14194
	leftlookupandpush(27676,t3_18,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(3079)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x21610
	leftlookupandpush(28608,t3_0,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(3079)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3079);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11821
	leftlookupandpush(27685,t3_9,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(214)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x14259
	leftlookupandpush(27764,t3_14,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(214)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(214);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x4479
	leftlookupandpush(28653,t3_0,transarray[114],NULL,2,0);
	pushrhs(retrieveres(14),0,1,0);
	queueremoval(14);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x14307
	leftlookupandpush(27769,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(223);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x14309
	leftlookupandpush(28663,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(224)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(224);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x21584
	leftlookupandpush(28604,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(1688),1,0,0);
	queueremoval(1688);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21590
	leftlookupandpush(28665,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(1691),1,0,0);
	queueremoval(1691);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4560
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(15597),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21686
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15597),1,1,0);
	queueremoval(15597);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4263
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(15598),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16600
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(15598),1,1,0);
	queueremoval(15598);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4264
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15599)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16601
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15599)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15599);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x77887
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15634)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15634);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77793
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15664)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15664);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x4489
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(15677),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21619
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(15677),1,1,0);
	queueremoval(15677);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4536
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(15678),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21654
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(15678),1,1,0);
	queueremoval(15678);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x77792
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(15842),3,1,0);
	queueremoval(15842);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77886
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(15846),3,1,0);
	queueremoval(15846);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x4488
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15872)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21618
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15872)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15872);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4535
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15873)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21653
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15873)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15873);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4257
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15876)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16594
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15876)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15876);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4258
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(15879),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16595
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(15879),1,1,0);
	queueremoval(15879);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4259
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15882)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16596
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15882)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15882);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4297
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15889)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16646
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15889)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15889);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4276
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(16001),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16619
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(16001),1,1,0);
	queueremoval(16001);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4277
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16031)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16620
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16031)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16031);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4270
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16228)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16613
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16228)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16228);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4272
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16231)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16615
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16231)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16231);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4292
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16234)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16641
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16234)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16234);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4282
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16270)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16631
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16270)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16270);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4290
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16273)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16639
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16273)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16273);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4483
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16276)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21613
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16276)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16276);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4547
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(16279),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21665
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16279),1,1,0);
	queueremoval(16279);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4551
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(16282),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21669
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16282),1,1,0);
	queueremoval(16282);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4553
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(16285),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21671
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16285),1,1,0);
	queueremoval(16285);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4548
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16288)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21666
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16288)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16288);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4271
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(16416),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16614
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(16416),1,1,0);
	queueremoval(16416);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4484
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(16419),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21614
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16419),1,1,0);
	queueremoval(16419);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4531
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(16422),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21649
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16422),1,1,0);
	queueremoval(16422);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4283
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(16447),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16632
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(16447),1,1,0);
	queueremoval(16447);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4482
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(16450),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21612
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16450),1,1,0);
	queueremoval(16450);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4529
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(16453),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21647
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16453),1,1,0);
	queueremoval(16453);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4530
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16456)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21648
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16456)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16456);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x77799
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16750)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16750);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77806
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16821)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16821);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77893
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16832)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16832);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77807
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16879),3,1,0);
	queueremoval(16879);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77900
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16892)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16892);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77892
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16903),3,1,0);
	queueremoval(16903);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77798
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16925),3,1,0);
	queueremoval(16925);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77901
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16947),3,1,0);
	queueremoval(16947);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x390
	pushlhs(t2_13,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(17169)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(17169);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x391
	pushlhs(t2hat_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(17170)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(17170);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x393
	pushlhs(t2_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(17180)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1347
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(17180),0,1,0);
	queueremoval(17180);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x395
	pushlhs(t2hat_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(17182)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(17182);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x396
	pushlhs(t2_9,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(17183)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(17183);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x397
	leftlookupandpush(22004,t2_37,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17184),gccuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[67]},NULL,2),0,1,1);
	queueremoval(17184);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x398
	leftlookupandpush(22005,t2hat_10,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17185),gaccuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[65]},NULL,2),0,1,1);
	queueremoval(17185);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x411
	leftlookupandpush(23102,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17257)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17257);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x414
	leftlookupandpush(22021,t2_10,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17261),gchuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[67]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x893
	leftlookupandpush(28465,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17261)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17261);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x415
	pushlhs(t2_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17262),ghcuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[65]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x892
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(17262),0,1,0);
	queueremoval(17262);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x416
	leftlookupandpush(22023,t2hat_0,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17263),gahcuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[65]},NULL,2),0,1,1);
	queueremoval(17263);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x417
	pushlhs(t2_9,2,0,1);
	pushrhs(retrieveres(17264),0,1,0);
	queueremoval(17264);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x418
	leftlookupandpush(22024,t2_9,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17265)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17265);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x419
	pushlhs(t2_9,2,0,1);
	pushrhs(retrieveres(17266),0,1,0);
	queueremoval(17266);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x420
	leftlookupandpush(28754,t2_9,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17267)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17267);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x427
	leftlookupandpush(22027,t2_1,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17268),ghhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[67]},NULL,2),0,1,1);
	queueremoval(17268);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x4255
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(17855),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16592
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(17855),1,1,0);
	queueremoval(17855);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4256
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17856)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16593
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17856)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(17856);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4260
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(17857),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16597
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(17857),1,1,0);
	queueremoval(17857);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4261
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17858)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16598
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17858)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(17858);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4262
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(17859),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16599
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(17859),1,1,0);
	queueremoval(17859);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4268
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(17959),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16611
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(17959),1,1,0);
	queueremoval(17959);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4269
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17960)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16612
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17960)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(17960);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4273
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(17961),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16616
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(17961),1,1,0);
	queueremoval(17961);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4274
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17962)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16617
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17962)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(17962);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4275
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(17963),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16618
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(17963),1,1,0);
	queueremoval(17963);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4280
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(17964),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16629
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(17964),1,1,0);
	queueremoval(17964);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4281
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17965)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16630
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17965)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(17965);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4288
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(17966),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16637
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(17966),1,1,0);
	queueremoval(17966);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4289
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17967)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16638
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17967)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(17967);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4291
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(17968),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16640
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(17968),1,1,0);
	queueremoval(17968);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4293
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(17969),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16642
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(17969),1,1,0);
	queueremoval(17969);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4294
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17970)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16643
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17970)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(17970);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4295
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(17971),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16644
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(17971),1,1,0);
	queueremoval(17971);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4296
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(17972),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16645
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(17972),1,1,0);
	queueremoval(17972);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4485
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18256)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21615
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18256)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(18256);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4486
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18257)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21616
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18257)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(18257);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4487
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18258)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21617
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18258)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(18258);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4490
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18259)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21620
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18259)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(18259);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4491
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18260)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21621
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18260)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(18260);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4532
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21650
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(18502);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4533
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18503)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21651
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18503)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(18503);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4534
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18504)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21652
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18504)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(18504);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4537
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18505)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21655
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18505)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(18505);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4538
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18506)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21656
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18506)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(18506);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4549
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18507)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21667
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18507)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(18507);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4550
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18508)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21668
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18508)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(18508);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4552
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18509)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21670
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18509)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(18509);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4554
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18510)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21672
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18510)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(18510);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4555
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18511)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21673
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18511)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(18511);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4556
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18512)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21674
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18512)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(18512);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4559
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18513)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21685
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18513)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(18513);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4561
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18514)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21687
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18514)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(18514);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4562
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18515)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21688
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18515)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(18515);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x6902
	leftlookupandpush(27573,t2_20,transarray[11],NULL,1,0);
	pushrhs(retrieveres(18685),1,1,0);
	queueremoval(18685);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6903
	leftlookupandpush(27552,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18686)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(18686);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6905
	leftlookupandpush(27574,t2_19,transarray[11],NULL,1,0);
	pushrhs(retrieveres(18690),1,1,0);
	queueremoval(18690);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6906
	leftlookupandpush(27553,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18691)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(18691);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6908
	leftlookupandpush(27575,t2_18,transarray[11],NULL,1,0);
	pushrhs(retrieveres(18692),1,1,0);
	queueremoval(18692);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6944
	leftlookupandpush(27576,t2_11,transarray[11],NULL,1,0);
	pushrhs(retrieveres(18765),1,1,0);
	queueremoval(18765);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6945
	leftlookupandpush(27555,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18766)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(18766);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7005
	leftlookupandpush(27577,t2_2,transarray[11],NULL,1,0);
	pushrhs(retrieveres(18837),1,1,0);
	queueremoval(18837);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9309
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(18905)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(18905);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x21580
	leftlookupandpush(28666,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(19562),1,0,0);
	queueremoval(19562);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21582
	leftlookupandpush(28843,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(19563),1,0,0);
	queueremoval(19563);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21586
	leftlookupandpush(28844,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(19564),1,0,0);
	queueremoval(19564);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x19106
	leftlookupandpush(28573,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(20556),1,1,0);
	queueremoval(20556);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19134
	leftlookupandpush(28578,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(20607),1,1,0);
	queueremoval(20607);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19173
	leftlookupandpush(28564,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(20672),1,1,0);
	queueremoval(20672);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19184
	leftlookupandpush(28563,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20683)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(20683);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x39358
	pushlhs(t2hat_4,1,0,0);
	pushrhs(retrieveres(21440),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46772
	leftlookupandpush(23529,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(21440),3,1,0);
	queueremoval(21440);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x39370
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(21543),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x65678
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(21543),3,1,0);
	queueremoval(21543);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x39425
	leftlookupandpush(26966,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22055)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(22055);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39430
	leftlookupandpush(26967,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22058)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(22058);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39435
	leftlookupandpush(26968,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22061)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(22061);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39493
	leftlookupandpush(26969,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22282)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(22282);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39589
	leftlookupandpush(26970,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22806)},(double []) {1.0},(size_t *[]) {transarray[63]},NULL,1),1,0,1);
	queueremoval(22806);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x4287
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(2152),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16636
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2152),1,1,0);
	queueremoval(2152);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4299
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(2154),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16648
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2154),1,1,0);
	queueremoval(2154);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4301
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(2156),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16650
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2156),1,1,0);
	queueremoval(2156);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4303
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(2158),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16654
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2158),1,1,0);
	queueremoval(2158);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4305
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(2160),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16656
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2160),1,1,0);
	queueremoval(2160);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4563
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2251)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21695
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2251)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2251);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4564
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(2252),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21696
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2252),1,1,0);
	queueremoval(2252);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4567
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2257)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21699
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2257)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2257);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4568
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(2258),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21700
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2258),1,1,0);
	queueremoval(2258);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21587
	leftlookupandpush(28845,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(2330),1,0,0);
	queueremoval(2330);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x6876
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(2418),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9316
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(2418),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x19089
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2418),1,1,0);
	queueremoval(2418);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6881
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(2420),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9321
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(2420),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x19094
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2420),1,1,0);
	queueremoval(2420);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6887
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(2422),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19100
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2422),1,1,0);
	queueremoval(2422);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x14253
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2627),1,1,0);
	queueremoval(2627);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14255
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2630),1,1,0);
	queueremoval(2630);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14257
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2631),1,1,0);
	queueremoval(2631);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14207
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2669),1,1,0);
	queueremoval(2669);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14209
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2670),1,1,0);
	queueremoval(2670);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14211
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2671),1,1,0);
	queueremoval(2671);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14206
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2674)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2674);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14208
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2675)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2675);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14210
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2676)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2676);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14252
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2693)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2693);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14254
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2694)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2694);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14256
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2695)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2695);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14283
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2706),1,1,0);
	queueremoval(2706);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14285
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2707),1,1,0);
	queueremoval(2707);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14287
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2708),1,1,0);
	queueremoval(2708);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14289
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2709),1,1,0);
	queueremoval(2709);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14291
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2710),1,1,0);
	queueremoval(2710);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14293
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2711),1,1,0);
	queueremoval(2711);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14295
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2712),1,1,0);
	queueremoval(2712);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14297
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2713),1,1,0);
	queueremoval(2713);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14282
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2717)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2717);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14284
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2718)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2718);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14286
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2719)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2719);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14288
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2720)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2720);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14290
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2721)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2721);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14292
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2722)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2722);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14294
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2723)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2723);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14296
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2724)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2724);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x11712
	leftlookupandpush(28572,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2998)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(2998);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x39669
	leftlookupandpush(27674,t3_9,transarray[122],NULL,2,0);
	pushrhs(retrieveres(6504),2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x46934
	leftlookupandpush(27673,t3_20,transarray[122],NULL,2,0);
	pushrhs(retrieveres(6504),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x54139
	leftlookupandpush(23627,t3_11,transarray[122],redarray[3],1,0);
	pushrhs(retrieveres(6504),2,1,0);
	queueremoval(6504);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,c,s},5),permarray[1],(size_t []) {s,u,u,s,c,s},redarray[3],6,1.0,0);
	//x39676
	leftlookupandpush(28615,t3_9,transarray[115],NULL,2,0);
	pushrhs(retrieveres(6790),2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x65918
	leftlookupandpush(28654,t3_26,transarray[115],NULL,2,0);
	pushrhs(retrieveres(6790),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x77918
	leftlookupandpush(28655,t3_14,transarray[115],NULL,2,0);
	pushrhs(retrieveres(6790),2,1,0);
	queueremoval(6790);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x9465
	leftlookupandpush(28628,t3_3,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(219)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x11845
	leftlookupandpush(28626,t3_6,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(219)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x26682
	leftlookupandpush(28627,t3_1,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(219)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(219);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4285
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1659),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16634
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1659),1,1,0);
	queueremoval(1659);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4557
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21683
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(2016);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4558
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2079)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21684
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2079)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(2079);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x6885
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(2304),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19098
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2304),1,1,0);
	queueremoval(2304);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x11740
	leftlookupandpush(28577,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2748)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(2748);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11715
	leftlookupandpush(28574,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2999)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(2999);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x77996
	leftlookupandpush(28657,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(6851),2,1,0);
	queueremoval(6851);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x77998
	leftlookupandpush(28934,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(6852),2,1,0);
	queueremoval(6852);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x39547
	leftlookupandpush(28659,t3_0,transarray[117],NULL,2,0);
	pushrhs(retrieveres(1045),2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x46855
	leftlookupandpush(28658,t3_18,transarray[121],NULL,2,0);
	pushrhs(retrieveres(1045),2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),permarray[7],(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x65801
	leftlookupandpush(28607,t3_24,transarray[117],NULL,2,0);
	pushrhs(retrieveres(1045),2,1,0);
	queueremoval(1045);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x11802
	leftlookupandpush(25254,t3_6,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1653),0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x16751
	leftlookupandpush(27772,t3_25,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1653),0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x26652
	leftlookupandpush(24218,t3_1,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1653),0,1,0);
	queueremoval(1653);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x16761
	leftlookupandpush(27744,t3_24,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1654),0,1,0);
	queueremoval(1654);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x16763
	leftlookupandpush(28942,t3_24,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1655),0,1,0);
	queueremoval(1655);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x9436
	leftlookupandpush(28612,t3_12,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2696),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11818
	leftlookupandpush(27719,t3_15,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2696),0,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x16772
	leftlookupandpush(27709,t3_27,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2696),0,1,0);
	queueremoval(2696);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9438
	leftlookupandpush(28614,t3_11,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2698),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11820
	leftlookupandpush(27720,t3_14,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2698),0,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x16775
	leftlookupandpush(27710,t3_26,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2698),0,1,0);
	queueremoval(2698);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x9440
	leftlookupandpush(28918,t3_9,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2700),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x14258
	leftlookupandpush(28920,t3_14,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2700),0,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x19208
	leftlookupandpush(28919,t3_26,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2700),0,1,0);
	queueremoval(2700);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x9456
	leftlookupandpush(28618,t3_3,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2725),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11837
	leftlookupandpush(27722,t3_6,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2725),0,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x16790
	leftlookupandpush(27711,t3_25,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2725),0,1,0);
	queueremoval(2725);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9457
	leftlookupandpush(28642,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2726)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11836
	leftlookupandpush(27723,t3_3,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2726)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x16789
	leftlookupandpush(27712,t3_19,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2726)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2726);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x16793
	leftlookupandpush(27714,t3_24,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2727),0,1,0);
	queueremoval(2727);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x16795
	leftlookupandpush(28959,t3_24,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2728),0,1,0);
	queueremoval(2728);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x14306
	leftlookupandpush(28935,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2730),0,1,0);
	queueremoval(2730);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x14308
	leftlookupandpush(28961,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2731),0,1,0);
	queueremoval(2731);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x39670
	leftlookupandpush(28660,t3_9,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x46936
	leftlookupandpush(27738,t3_20,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x77915
	leftlookupandpush(28661,t3_14,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(437);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x77990
	leftlookupandpush(28664,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1119)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1119);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x77992
	leftlookupandpush(28966,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1120)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1120);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x4372
	leftlookupandpush(28629,t3_10,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1672),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6915
	leftlookupandpush(25394,t3_15,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1672),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26549
	leftlookupandpush(24479,t3_27,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1672),0,1,0);
	queueremoval(1672);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4376
	leftlookupandpush(28631,t3_9,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1674),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6919
	leftlookupandpush(25397,t3_14,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1674),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26553
	leftlookupandpush(24481,t3_26,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1674),0,1,0);
	queueremoval(1674);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4467
	leftlookupandpush(28633,t3_1,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1696),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6959
	leftlookupandpush(25401,t3_6,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1696),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26598
	leftlookupandpush(24486,t3_25,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1696),0,1,0);
	queueremoval(1696);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4473
	leftlookupandpush(28636,t3_0,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1697),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6965
	leftlookupandpush(27716,t3_5,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1697),0,1,0);
	queueremoval(1697);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4475
	leftlookupandpush(28977,t3_0,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1698),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6967
	leftlookupandpush(28978,t3_5,transarray[31],NULL,2,0);
	pushrhs(retrieveres(1698),0,1,0);
	queueremoval(1698);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4540
	leftlookupandpush(28611,t3_10,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2069),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7022
	leftlookupandpush(28945,t3_15,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2069),0,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x26658
	leftlookupandpush(28946,t3_27,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2069),0,1,0);
	queueremoval(2069);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4542
	leftlookupandpush(28613,t3_9,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2071),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7024
	leftlookupandpush(28948,t3_14,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2071),0,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x26661
	leftlookupandpush(28949,t3_26,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2071),0,1,0);
	queueremoval(2071);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4576
	leftlookupandpush(28617,t3_1,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2082),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7045
	leftlookupandpush(28954,t3_6,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2082),0,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x26671
	leftlookupandpush(28955,t3_25,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2082),0,1,0);
	queueremoval(2082);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4578
	leftlookupandpush(28620,t3_0,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2083),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26674
	leftlookupandpush(28960,t3_24,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2083),0,1,0);
	queueremoval(2083);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4580
	leftlookupandpush(28990,t3_0,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2084),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26676
	leftlookupandpush(28991,t3_24,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2084),0,1,0);
	queueremoval(2084);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9437
	leftlookupandpush(28638,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2697)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11817
	leftlookupandpush(27760,t3_12,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2697)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x16771
	leftlookupandpush(27753,t3_21,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2697)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2697);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9439
	leftlookupandpush(28640,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2699)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11819
	leftlookupandpush(27761,t3_11,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2699)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x16774
	leftlookupandpush(27766,t3_20,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2699)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2699);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	runbatch();
}
