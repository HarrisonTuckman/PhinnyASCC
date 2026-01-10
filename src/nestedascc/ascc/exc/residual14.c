#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual14(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x74117
	leftlookupandpush(13905,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74260
	leftlookupandpush(10659,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x74384
	leftlookupandpush(13904,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x74522
	leftlookupandpush(10662,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(954);
	queueremoval(955);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x35820
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x38883
	leftlookupandpush(13505,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44416
	pushlhs(arraytranspose(t3_0,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x44974
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46438
	leftlookupandpush(13273,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccp,retrieveres(1019),retrieveres(1020)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x52079
	leftlookupandpush(12353,t2hat_2,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x53249
	leftlookupandpush(13504,t3_0,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x65322
	leftlookupandpush(12898,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020),gachcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1019);
	queueremoval(1020);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x38138
	leftlookupandpush(13574,t3_7,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38284
	leftlookupandpush(13989,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38338
	leftlookupandpush(13991,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x39305
	leftlookupandpush(13990,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x64721
	leftlookupandpush(13993,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64763
	leftlookupandpush(13464,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x65621
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x65629
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1107),retrieveres(1108),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1107);
	queueremoval(1108);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x2966
	leftlookupandpush(13483,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5636
	leftlookupandpush(13759,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8155
	leftlookupandpush(13757,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8387
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x15428
	leftlookupandpush(13756,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3914
	leftlookupandpush(14020,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6526
	leftlookupandpush(14021,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8915
	leftlookupandpush(14022,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11335
	leftlookupandpush(14024,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13870
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x35033
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x36959
	leftlookupandpush(13775,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37019
	leftlookupandpush(13778,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37256
	leftlookupandpush(13777,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x37875
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45881
	leftlookupandpush(13747,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(723);
	queueremoval(724);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,c},5),permarray[0],(size_t []) {c,c,s,s,c,c},redarray[1],6,1.0,0);
	//x38265
	leftlookupandpush(13982,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38323
	leftlookupandpush(13983,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38516
	leftlookupandpush(13984,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38568
	leftlookupandpush(13986,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x46647
	leftlookupandpush(13987,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x53905
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x35113
	leftlookupandpush(13837,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(341),retrieveres(342)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(341);
	queueremoval(342);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38267
	leftlookupandpush(14031,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),ghchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38325
	leftlookupandpush(14032,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),ghchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38518
	leftlookupandpush(14033,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),ghchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46648
	leftlookupandpush(14035,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),ghchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x35480
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x37488
	leftlookupandpush(13890,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52981
	leftlookupandpush(13891,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x74129
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x75214
	leftlookupandpush(9630,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x75366
	leftlookupandpush(13804,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x36825
	leftlookupandpush(13825,t3_1,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36900
	leftlookupandpush(14013,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37214
	leftlookupandpush(14016,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45412
	leftlookupandpush(13828,t3_19,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x52590
	leftlookupandpush(13826,t3_3,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x75246
	leftlookupandpush(13830,t3_6,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x75391
	leftlookupandpush(14014,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75686
	leftlookupandpush(14017,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(712);
	queueremoval(713);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x38004
	leftlookupandpush(13548,t3_25,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38190
	leftlookupandpush(13839,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46041
	leftlookupandpush(13877,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x46654
	leftlookupandpush(14040,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x53916
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,-1.0,0);
	//x76500
	leftlookupandpush(13875,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35752
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x44907
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008)},(double []) {1.0,1.0},(size_t *[]) {transarray[4],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x45728
	leftlookupandpush(14048,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpc,retrieveres(1007),retrieveres(1008)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x52987
	leftlookupandpush(13888,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x74396
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x75219
	leftlookupandpush(13803,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x75673
	leftlookupandpush(14052,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x38005
	leftlookupandpush(13567,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38191
	leftlookupandpush(13936,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46042
	leftlookupandpush(13957,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46655
	leftlookupandpush(14046,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x76501
	leftlookupandpush(13954,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38027
	leftlookupandpush(13089,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),ghhhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38211
	leftlookupandpush(13672,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),ghhhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x45949
	leftlookupandpush(13092,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),ghhhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x46046
	leftlookupandpush(13673,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),ghhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(466);
	queueremoval(467);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35701
	leftlookupandpush(13960,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35756
	leftlookupandpush(13911,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x37969
	leftlookupandpush(9661,t3_1,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x38042
	leftlookupandpush(9541,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x45926
	leftlookupandpush(7198,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x46033
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64504
	leftlookupandpush(8701,t3_25,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x36826
	leftlookupandpush(14079,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36901
	leftlookupandpush(14080,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37215
	leftlookupandpush(14082,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45413
	leftlookupandpush(14081,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(714);
	queueremoval(715);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x35492
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x38812
	leftlookupandpush(14069,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38862
	leftlookupandpush(14049,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x74140
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76300
	leftlookupandpush(14051,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x76491
	leftlookupandpush(14073,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34815
	leftlookupandpush(9613,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35516
	leftlookupandpush(14026,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35785
	leftlookupandpush(14027,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x36182
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x36550
	pushlhs(t2hat_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x45139
	leftlookupandpush(10525,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,-1.0,0);
	//x45297
	leftlookupandpush(14077,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x63084
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(349);
	queueremoval(350);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x34844
	leftlookupandpush(13952,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x35110
	leftlookupandpush(14075,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x51744
	leftlookupandpush(14078,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x62135
	leftlookupandpush(14076,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x63615
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x36862
	leftlookupandpush(13997,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37190
	leftlookupandpush(13999,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x51747
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x52554
	leftlookupandpush(13996,t3_28,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x73904
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x75360
	leftlookupandpush(14000,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75667
	leftlookupandpush(14002,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x35703
	leftlookupandpush(13862,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35758
	leftlookupandpush(13863,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38624
	leftlookupandpush(13955,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x46273
	leftlookupandpush(11120,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x62248
	leftlookupandpush(10936,t3_5,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x64832
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64871
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x65010
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4922),retrieveres(4923)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4922);
	queueremoval(4923);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x36938
	leftlookupandpush(13920,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37002
	leftlookupandpush(13926,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x37065
	leftlookupandpush(13921,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x37242
	leftlookupandpush(13924,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37309
	leftlookupandpush(13925,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x45536
	leftlookupandpush(13488,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x52747
	leftlookupandpush(13998,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,1.0,0);
	//x75551
	leftlookupandpush(13922,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5567),retrieveres(5568),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5567);
	queueremoval(5568);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x37108
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5655),retrieveres(5656)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x37345
	leftlookupandpush(14122,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5655),retrieveres(5656)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x62450
	leftlookupandpush(13693,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(5655),retrieveres(5656)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x62522
	leftlookupandpush(13699,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(5655),retrieveres(5656)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x63822
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5655),retrieveres(5656)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x64103
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5655),retrieveres(5656)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5656);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x38134
	leftlookupandpush(13879,t3_7,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6364),retrieveres(6365),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38573
	leftlookupandpush(14066,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6364),retrieveres(6365),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46163
	leftlookupandpush(14143,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6364),retrieveres(6365)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46650
	leftlookupandpush(14015,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchcw,retrieveres(6364),retrieveres(6365)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),permarray[6],(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x53914
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6364),retrieveres(6365),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,-1.0,0);
	//x64939
	leftlookupandpush(14063,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6364),retrieveres(6365),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64982
	leftlookupandpush(13731,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6364),retrieveres(6365),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65519
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6364),retrieveres(6365),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(6364);
	queueremoval(6365);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x45399
	leftlookupandpush(13811,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc,retrieveres(7013),retrieveres(7014)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[4],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45724
	leftlookupandpush(13724,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc,retrieveres(7013),retrieveres(7014)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x52558
	leftlookupandpush(13812,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7013),retrieveres(7014),gxcwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x52983
	leftlookupandpush(13722,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7013),retrieveres(7014),gxcwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63566
	leftlookupandpush(13808,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7013),retrieveres(7014),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63908
	leftlookupandpush(13809,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7013),retrieveres(7014),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75215
	leftlookupandpush(13806,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7013),retrieveres(7014),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x75669
	leftlookupandpush(13807,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7013),retrieveres(7014),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(7013);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x35015
	leftlookupandpush(14036,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(941),retrieveres(942)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x62062
	leftlookupandpush(14038,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(941),retrieveres(942)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63665
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(941),retrieveres(942)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x73849
	leftlookupandpush(14037,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(941),retrieveres(942)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74081
	leftlookupandpush(13934,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(941),retrieveres(942)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74348
	leftlookupandpush(13770,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(941),retrieveres(942)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x75582
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(941),retrieveres(942)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x35241
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36961
	leftlookupandpush(14062,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37022
	leftlookupandpush(14144,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37043
	leftlookupandpush(13736,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x37877
	leftlookupandpush(14145,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-1.0,0);
	//x53160
	leftlookupandpush(13965,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x63691
	leftlookupandpush(14147,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63741
	leftlookupandpush(14148,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x64433
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(974);
	queueremoval(975);
	pushres(initializeanything((size_t []) {c,c,s,s,c,c},6),NULL,(size_t []) {c,c,s,s,c,c},NULL,6,-1.0,0);
	//x35312
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36962
	leftlookupandpush(14109,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37023
	leftlookupandpush(14110,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37072
	leftlookupandpush(14168,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x37878
	leftlookupandpush(14137,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-1.0,0);
	//x63692
	leftlookupandpush(14111,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x64434
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(725);
	queueremoval(990);
	pushres(initializeanything((size_t []) {c,c,s,s,c,c},6),NULL,(size_t []) {c,c,s,s,c,c},NULL,6,-1.0,0);
	//x35663
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),ghhuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x38581
	leftlookupandpush(12583,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44766
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x46167
	leftlookupandpush(14182,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x46731
	leftlookupandpush(14178,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcu,retrieveres(1004),retrieveres(1005)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x53974
	leftlookupandpush(13956,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),ghhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x64946
	leftlookupandpush(14092,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),ghhuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64989
	leftlookupandpush(12585,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65624
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),ghhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1004);
	queueremoval(1005);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x38580
	leftlookupandpush(14059,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1111),retrieveres(1112),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45997
	leftlookupandpush(14012,t3_7,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc,retrieveres(1111),retrieveres(1112)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[6],(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x46166
	leftlookupandpush(14190,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1111),retrieveres(1112)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46730
	leftlookupandpush(14169,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw,retrieveres(1111),retrieveres(1112)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x46736
	leftlookupandpush(14170,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw,retrieveres(1111),retrieveres(1112)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[6],(size_t []) {s,c,u,s,s,c},NULL,6,-1.0,0);
	//x64945
	leftlookupandpush(14055,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1111),retrieveres(1112),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64988
	leftlookupandpush(14060,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1111),retrieveres(1112),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65623
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1111),retrieveres(1112),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x65630
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1111),retrieveres(1112),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1111);
	queueremoval(1112);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x35418
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36963
	leftlookupandpush(14042,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37117
	leftlookupandpush(14177,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(720);
	queueremoval(721);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x34816
	leftlookupandpush(9614,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(879)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35097
	leftlookupandpush(14025,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(879)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35515
	leftlookupandpush(14129,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(879)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35784
	leftlookupandpush(14133,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(879)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x62126
	leftlookupandpush(14028,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(879)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x63157
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(879)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x73888
	leftlookupandpush(14101,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(359),retrieveres(879)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38285
	leftlookupandpush(14091,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39306
	leftlookupandpush(14185,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x64722
	leftlookupandpush(14187,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65622
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(853);
	queueremoval(993);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x35405
	leftlookupandpush(14200,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(548);
	queueremoval(995);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3864
	leftlookupandpush(14213,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x62150
	leftlookupandpush(13652,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(339),retrieveres(340)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64691
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(339),retrieveres(340)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38270
	leftlookupandpush(14175,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38329
	leftlookupandpush(14176,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x38377
	leftlookupandpush(14201,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x64714
	leftlookupandpush(14179,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65518
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,-1.0,0);
	//x38269
	leftlookupandpush(14166,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38328
	leftlookupandpush(14167,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x38348
	leftlookupandpush(14219,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x53908
	leftlookupandpush(14194,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x64713
	leftlookupandpush(14171,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64759
	leftlookupandpush(14172,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x65517
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,-1.0,0);
	//x35704
	leftlookupandpush(14215,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x37971
	leftlookupandpush(9418,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x45928
	leftlookupandpush(7199,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x46035
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64506
	leftlookupandpush(8702,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,1.0,0);
	//x38066
	leftlookupandpush(14100,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),retrieveres(1097),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38867
	leftlookupandpush(14208,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),retrieveres(1097),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45934
	leftlookupandpush(13349,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu,retrieveres(1096),retrieveres(1097)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x46403
	leftlookupandpush(14206,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu,retrieveres(1096),retrieveres(1097)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x46429
	leftlookupandpush(14102,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu,retrieveres(1096),retrieveres(1097)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64516
	leftlookupandpush(8512,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),retrieveres(1097),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x74367
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),retrieveres(1097),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x76304
	leftlookupandpush(14202,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),retrieveres(1097),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x77188
	leftlookupandpush(13805,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),retrieveres(1097),gaxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1096);
	queueremoval(1097);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x34875
	leftlookupandpush(12944,t3_9,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34940
	leftlookupandpush(12945,t3_20,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,-1.0,0);
	//x38310
	leftlookupandpush(14099,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x38561
	leftlookupandpush(13795,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x51611
	leftlookupandpush(7275,t3_11,transarray[15],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51755
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x73754
	leftlookupandpush(8890,t3_14,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x73919
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x35812
	leftlookupandpush(13257,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x37972
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x38806
	pushlhs(t2hat_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x44402
	leftlookupandpush(11041,t3_2,transarray[104],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x45929
	leftlookupandpush(14105,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x46398
	leftlookupandpush(14106,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-1.0,0);
	//x64507
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x65314
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x76283
	pushlhs(t3_5,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(776);
	queueremoval(777);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,-1.0,0);
	//x34881
	leftlookupandpush(14006,t3_0,transarray[111],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35552
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38877
	leftlookupandpush(14008,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x51617
	pushlhs(arraytranspose(t3_2,transarray[111],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51938
	leftlookupandpush(14009,t2hat_2,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x53244
	leftlookupandpush(13272,t3_18,transarray[104],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x61960
	pushlhs(arraytranspose(t3_24,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x65321
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x73764
	pushlhs(arraytranspose(t3_5,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	queueremoval(778);
	queueremoval(779);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x35764
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x38868
	leftlookupandpush(14070,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44912
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817)},(double []) {1.0,1.0},(size_t *[]) {transarray[4],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x46404
	leftlookupandpush(14095,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc,retrieveres(816),retrieveres(817)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x46430
	leftlookupandpush(14096,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc,retrieveres(816),retrieveres(817)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x74408
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x76305
	leftlookupandpush(14072,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35208
	leftlookupandpush(11721,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x35700
	leftlookupandpush(13855,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x35755
	leftlookupandpush(13963,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38622
	leftlookupandpush(14193,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38641
	leftlookupandpush(14225,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x64830
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x64869
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x65008
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x65019
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4536),retrieveres(4537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4536);
	queueremoval(4537);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x37106
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5653),retrieveres(5654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x37144
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5653),retrieveres(5654)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x37343
	leftlookupandpush(14279,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5653),retrieveres(5654)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x45699
	leftlookupandpush(14280,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5653),retrieveres(5654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x62447
	leftlookupandpush(13928,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(5653),retrieveres(5654)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x62519
	leftlookupandpush(14162,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(5653),retrieveres(5654)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x63820
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5653),retrieveres(5654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x63861
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5653),retrieveres(5654)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x64102
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(5653),retrieveres(5654)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5653);
	queueremoval(5654);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x45406
	leftlookupandpush(13518,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacccw,retrieveres(7033),retrieveres(7034)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45731
	leftlookupandpush(14159,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacccw,retrieveres(7033),retrieveres(7034)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x45876
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacccw,retrieveres(7033),retrieveres(7034)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),permarray[6],(size_t []) {s,c,s,c,c,c},NULL,6,-0.5,0);
	//x52577
	leftlookupandpush(9619,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7033),retrieveres(7034),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x52997
	leftlookupandpush(14161,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7033),retrieveres(7034),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63579
	leftlookupandpush(13767,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7033),retrieveres(7034),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-1.0,0);
	//x64426
	leftlookupandpush(14287,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7033),retrieveres(7034),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),NULL,(size_t []) {s,c,s,c,c,c},NULL,6,-0.5,0);
	//x75236
	leftlookupandpush(9620,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7033),retrieveres(7034),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,-1.0,0);
	//x76209
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7033),retrieveres(7034),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(7034);
	pushres(initializeanything((size_t []) {s,s,u,c,c,c},6),NULL,(size_t []) {s,s,u,c,c,c},NULL,6,-0.5,0);
	//x45407
	leftlookupandpush(14299,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc,retrieveres(7035),retrieveres(7036)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[4],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45730
	leftlookupandpush(13931,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc,retrieveres(7035),retrieveres(7036)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x52578
	leftlookupandpush(14301,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x52996
	leftlookupandpush(14290,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63578
	leftlookupandpush(14294,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63917
	leftlookupandpush(14295,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75235
	leftlookupandpush(14297,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),gccwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x75680
	leftlookupandpush(14298,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),gccwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x76235
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7035),retrieveres(7036),gcccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7035);
	queueremoval(7036);
	pushres(initializeanything((size_t []) {s,s,u,c,c,c},6),NULL,(size_t []) {s,s,u,c,c,c},NULL,6,1.0,0);
	//x45409
	leftlookupandpush(13774,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc,retrieveres(7039),retrieveres(7040)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[4],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45732
	leftlookupandpush(13776,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc,retrieveres(7039),retrieveres(7040)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x52580
	leftlookupandpush(9622,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7039),retrieveres(7040),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x52998
	leftlookupandpush(14139,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7039),retrieveres(7040),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63580
	leftlookupandpush(13636,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7039),retrieveres(7040),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63919
	leftlookupandpush(14045,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7039),retrieveres(7040),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x75237
	leftlookupandpush(9621,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7039),retrieveres(7040),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x75682
	leftlookupandpush(14044,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7039),retrieveres(7040),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x76236
	leftlookupandpush(14186,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7039),retrieveres(7040),gcccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7039);
	queueremoval(7040);
	pushres(initializeanything((size_t []) {s,s,u,c,c,c},6),NULL,(size_t []) {s,s,u,c,c,c},NULL,6,1.0,0);
	//x35108
	leftlookupandpush(14289,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(603),retrieveres(604)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x37126
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(603),retrieveres(604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x37366
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(603),retrieveres(604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x62133
	leftlookupandpush(14304,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(603),retrieveres(604)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x63842
	leftlookupandpush(14300,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(603),retrieveres(604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x64036
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(603),retrieveres(604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x73897
	leftlookupandpush(14306,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(603),retrieveres(604)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x75612
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(603),retrieveres(604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x75821
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(603),retrieveres(604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x35111
	leftlookupandpush(14138,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(395),retrieveres(605)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x37128
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(395),retrieveres(605)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x37368
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(395),retrieveres(605)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x62136
	leftlookupandpush(14313,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(395),retrieveres(605)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x63844
	leftlookupandpush(14210,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(395),retrieveres(605)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x64038
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(395),retrieveres(605)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x73900
	leftlookupandpush(14315,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(395),retrieveres(605)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35280
	leftlookupandpush(14203,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35621
	leftlookupandpush(14237,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36177
	leftlookupandpush(13653,t3_5,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x36233
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36389
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x36584
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x45318
	leftlookupandpush(14256,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[0],(size_t []) {c,c,s,s,x,u},redarray[1],6,1.0,0);
	//x51813
	leftlookupandpush(14235,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51967
	leftlookupandpush(14238,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x63256
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(980)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(518);
	queueremoval(980);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x35293
	leftlookupandpush(14158,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35629
	leftlookupandpush(14308,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36764
	leftlookupandpush(13907,t3_6,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x37180
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x37535
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x45746
	leftlookupandpush(14064,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,-1.0,0);
	//x51822
	leftlookupandpush(14310,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51975
	leftlookupandpush(14039,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x35296
	leftlookupandpush(14043,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35632
	leftlookupandpush(14317,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36767
	leftlookupandpush(14339,t3_5,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x36845
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37182
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x37536
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45747
	leftlookupandpush(14343,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,1.0,0);
	//x51825
	leftlookupandpush(14319,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x63890
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(529);
	queueremoval(582);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x34846
	leftlookupandpush(14314,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(886)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35112
	leftlookupandpush(14355,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(886)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35530
	leftlookupandpush(14336,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(886)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x62137
	leftlookupandpush(14356,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(886)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x63670
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(886)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x73901
	leftlookupandpush(14362,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(886)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38010
	leftlookupandpush(14312,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38196
	leftlookupandpush(14365,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38823
	leftlookupandpush(14333,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64658
	leftlookupandpush(14367,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65527
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,-1.0,0);
	//x76506
	leftlookupandpush(14369,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35013
	leftlookupandpush(14222,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x37324
	leftlookupandpush(14325,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x51700
	leftlookupandpush(14223,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(665),retrieveres(666)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x52775
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x62060
	leftlookupandpush(14226,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63610
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(665),retrieveres(666)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63798
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x64013
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c,s,u},6),NULL,(size_t []) {c,c,s,c,s,u},NULL,6,1.0,0);
	//x36939
	leftlookupandpush(14337,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37003
	leftlookupandpush(14344,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x37243
	leftlookupandpush(14338,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45537
	leftlookupandpush(14345,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45854
	leftlookupandpush(14361,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,c},5),permarray[0],(size_t []) {c,c,s,s,x,c},redarray[1],6,1.0,0);
	//x51702
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x73855
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x75586
	leftlookupandpush(14242,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gxcuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x38008
	leftlookupandpush(14303,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38194
	leftlookupandpush(14347,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38821
	leftlookupandpush(14324,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38872
	leftlookupandpush(14163,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x53924
	leftlookupandpush(14288,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),ghchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x64656
	leftlookupandpush(14348,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65526
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),ghchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x76504
	leftlookupandpush(14353,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34841
	leftlookupandpush(14305,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(885)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35109
	leftlookupandpush(14393,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(885)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35526
	leftlookupandpush(14327,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(885)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35794
	leftlookupandpush(14395,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(885)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x62134
	leftlookupandpush(14397,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(885)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x63668
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(885)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x63870
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(331),retrieveres(885)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x73898
	leftlookupandpush(14399,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(331),retrieveres(885)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38124
	leftlookupandpush(13832,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38563
	leftlookupandpush(13980,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46160
	leftlookupandpush(14409,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x51990
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x53573
	leftlookupandpush(14135,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x64931
	leftlookupandpush(13977,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64973
	leftlookupandpush(13978,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65004
	leftlookupandpush(14132,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x74326
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,-1.0,0);
	//x76905
	leftlookupandpush(14134,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(1102);
	queueremoval(1103);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x38247
	leftlookupandpush(14384,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38308
	leftlookupandpush(14385,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38505
	leftlookupandpush(14386,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38559
	leftlookupandpush(14387,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x51708
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x73865
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x76709
	leftlookupandpush(14391,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),gxhuh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x76914
	leftlookupandpush(13565,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),gxhuh},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x34845
	leftlookupandpush(14318,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35531
	leftlookupandpush(14375,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x36772
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x37482
	pushlhs(t2hat_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x45395
	leftlookupandpush(14255,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x45722
	leftlookupandpush(14388,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x63560
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(371);
	queueremoval(372);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x34840
	leftlookupandpush(14309,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x35527
	leftlookupandpush(14407,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35795
	leftlookupandpush(14354,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x36770
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x37481
	pushlhs(t2hat_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x45393
	leftlookupandpush(10854,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x45721
	leftlookupandpush(14352,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x63558
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x64281
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x75195
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(369);
	queueremoval(370);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x34876
	pushlhs(arraytranspose(t3_9,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35548
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38063
	leftlookupandpush(13563,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38863
	leftlookupandpush(14246,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38946
	leftlookupandpush(14425,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x51612
	pushlhs(arraytranspose(t3_11,transarray[111],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51936
	leftlookupandpush(12748,t2hat_7,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x53766
	leftlookupandpush(13283,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x61955
	pushlhs(arraytranspose(t3_26,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x73755
	pushlhs(arraytranspose(t3_14,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	queueremoval(408);
	queueremoval(409);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x34934
	leftlookupandpush(13624,t3_3,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x35808
	leftlookupandpush(14084,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x37970
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x38805
	pushlhs(t2hat_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38942
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x45927
	leftlookupandpush(14438,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x46397
	leftlookupandpush(14439,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-1.0,0);
	//x46463
	leftlookupandpush(13303,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x64505
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x76281
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(774);
	queueremoval(775);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,-1.0,0);
	//x38075
	leftlookupandpush(14433,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38879
	leftlookupandpush(14434,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45940
	leftlookupandpush(14307,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(6211),retrieveres(6212)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x46407
	leftlookupandpush(14404,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(6211),retrieveres(6212)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x46434
	leftlookupandpush(14435,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(6211),retrieveres(6212)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x46643
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(6211),retrieveres(6212)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,-1.0,0);
	//x64526
	leftlookupandpush(14392,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x65510
	leftlookupandpush(14377,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,-1.0,0);
	//x76325
	leftlookupandpush(14400,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x77385
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(6212);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,-1.0,0);
	//x38076
	leftlookupandpush(14471,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6213),retrieveres(6214),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x38878
	leftlookupandpush(14402,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6213),retrieveres(6214),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45941
	leftlookupandpush(14469,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc,retrieveres(6213),retrieveres(6214)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x46406
	leftlookupandpush(14394,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc,retrieveres(6213),retrieveres(6214)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x46433
	leftlookupandpush(14403,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc,retrieveres(6213),retrieveres(6214)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x46657
	leftlookupandpush(14470,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghccw,retrieveres(6213),retrieveres(6214)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x53926
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6213),retrieveres(6214),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x64525
	leftlookupandpush(14465,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6213),retrieveres(6214),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x65528
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6213),retrieveres(6214),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x76324
	leftlookupandpush(14463,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6213),retrieveres(6214),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(6213);
	queueremoval(6214);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x38078
	leftlookupandpush(14364,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6217),retrieveres(6218),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x38880
	leftlookupandpush(14366,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6217),retrieveres(6218),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45943
	leftlookupandpush(14370,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc,retrieveres(6217),retrieveres(6218)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x46408
	leftlookupandpush(14372,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc,retrieveres(6217),retrieveres(6218)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x46435
	leftlookupandpush(12685,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc,retrieveres(6217),retrieveres(6218)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x46658
	leftlookupandpush(14334,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghccu,retrieveres(6217),retrieveres(6218)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x53927
	leftlookupandpush(14320,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6217),retrieveres(6218),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x64527
	leftlookupandpush(14316,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6217),retrieveres(6218),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x65529
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6217),retrieveres(6218),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x76326
	leftlookupandpush(14426,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6217),retrieveres(6218),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(6217);
	queueremoval(6218);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38246
	leftlookupandpush(14128,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38307
	leftlookupandpush(14204,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38370
	leftlookupandpush(14130,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x38504
	leftlookupandpush(14131,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38558
	leftlookupandpush(14205,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38606
	leftlookupandpush(14415,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x53430
	leftlookupandpush(14417,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,1.0,0);
	//x53572
	leftlookupandpush(13893,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,-1.0,0);
	//x76675
	leftlookupandpush(14412,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x76904
	leftlookupandpush(10702,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403),retrieveres(6404),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6403);
	queueremoval(6404);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x45400
	leftlookupandpush(14236,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcu,retrieveres(7015),retrieveres(7016)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45727
	leftlookupandpush(14420,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcu,retrieveres(7015),retrieveres(7016)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x45851
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcu,retrieveres(7015),retrieveres(7016)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),permarray[6],(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x45872
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7015),gacxcu,retrieveres(7016)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),permarray[2],(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x52559
	leftlookupandpush(14234,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7015),retrieveres(7016),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x52986
	leftlookupandpush(14419,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7015),retrieveres(7016),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63569
	leftlookupandpush(14239,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7015),retrieveres(7016),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x64384
	leftlookupandpush(14488,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7015),retrieveres(7016),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x74357
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7015),retrieveres(7016),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x75218
	leftlookupandpush(14241,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7015),retrieveres(7016),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(7015);
	queueremoval(7016);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x45408
	leftlookupandpush(14490,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacccu,retrieveres(7037),retrieveres(7038)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45733
	leftlookupandpush(14373,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacccu,retrieveres(7037),retrieveres(7038)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x45877
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacccu,retrieveres(7037),retrieveres(7038)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),permarray[6],(size_t []) {s,c,s,c,c,c},NULL,6,-0.5,0);
	//x45898
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7037),gacccu,retrieveres(7038)},(double []) {-0.5,-0.5,-0.25},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),permarray[2],(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x52579
	leftlookupandpush(14492,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7037),retrieveres(7038),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x52999
	leftlookupandpush(14427,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7037),retrieveres(7038),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x63581
	leftlookupandpush(14485,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7037),retrieveres(7038),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-1.0,0);
	//x64427
	leftlookupandpush(14510,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7037),retrieveres(7038),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),NULL,(size_t []) {s,c,s,c,c,c},NULL,6,-0.5,0);
	//x75238
	leftlookupandpush(14483,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7037),retrieveres(7038),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,-1.0,0);
	//x76210
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7037),retrieveres(7038),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(7037);
	queueremoval(7038);
	pushres(initializeanything((size_t []) {s,s,u,c,c,c},6),NULL,(size_t []) {s,s,u,c,c,c},NULL,6,-0.5,0);
	//x45577
	leftlookupandpush(14410,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45856
	leftlookupandpush(14520,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxccu,retrieveres(7082),retrieveres(7083)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,c,c},6),permarray[6],(size_t []) {s,c,s,x,c,c},NULL,6,1.0,0);
	//x51981
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x52910
	leftlookupandpush(14523,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x53102
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,-1.0,0);
	//x63965
	leftlookupandpush(14413,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x64008
	leftlookupandpush(14498,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,u},6),NULL,(size_t []) {c,s,s,c,c,u},NULL,6,1.0,0);
	//x64391
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x74317
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,-1.0,0);
	//x75302
	leftlookupandpush(14408,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7082),retrieveres(7083),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7083);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x35322
	leftlookupandpush(14209,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35646
	leftlookupandpush(14211,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x38228
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38369
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x38494
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38605
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64793
	leftlookupandpush(14524,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64909
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x65002
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(541),retrieveres(590)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(541);
	queueremoval(590);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x35281
	leftlookupandpush(13976,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35622
	leftlookupandpush(14528,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36274
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x36339
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x36418
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x36472
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x63208
	leftlookupandpush(14539,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x63297
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x63348
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x,s,u},6),NULL,(size_t []) {c,c,s,x,s,u},NULL,6,1.0,0);
	//x74026
	leftlookupandpush(14526,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74304
	leftlookupandpush(14414,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(981),retrieveres(982)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(981);
	queueremoval(982);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35297
	leftlookupandpush(14217,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35633
	leftlookupandpush(14220,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36921
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x37064
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x37234
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x37308
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x63779
	leftlookupandpush(14548,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x63945
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x64006
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c,s,u},6),NULL,(size_t []) {c,c,s,c,s,u},NULL,6,1.0,0);
	//x74037
	leftlookupandpush(14218,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(533);
	queueremoval(986);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35388
	leftlookupandpush(14418,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35462
	leftlookupandpush(14508,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35680
	leftlookupandpush(14504,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35735
	leftlookupandpush(14421,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x36181
	leftlookupandpush(14230,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x36392
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x45138
	leftlookupandpush(14231,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x52246
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(490),retrieveres(491)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x63083
	leftlookupandpush(14233,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x35723
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x35771
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x38532
	leftlookupandpush(13477,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x38582
	leftlookupandpush(13871,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44853
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x44915
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x46106
	leftlookupandpush(14574,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x46168
	leftlookupandpush(14575,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x64947
	leftlookupandpush(13868,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64990
	leftlookupandpush(13872,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x74467
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	queueremoval(857);
	queueremoval(858);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x35768
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x38882
	leftlookupandpush(13740,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44914
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013)},(double []) {1.0,1.0},(size_t *[]) {transarray[4],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x46410
	leftlookupandpush(13450,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc,retrieveres(1012),retrieveres(1013)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x46437
	leftlookupandpush(13451,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc,retrieveres(1012),retrieveres(1013)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x46456
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpc,retrieveres(1012),retrieveres(1013)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x53760
	leftlookupandpush(13741,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x74410
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x76328
	leftlookupandpush(14010,t3_0,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x77199
	leftlookupandpush(13737,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x35400
	leftlookupandpush(14401,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35472
	leftlookupandpush(14464,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35688
	leftlookupandpush(14466,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35744
	leftlookupandpush(14467,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x36769
	leftlookupandpush(14085,t3_1,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x37183
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x45392
	leftlookupandpush(14087,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x52533
	leftlookupandpush(14086,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x63557
	leftlookupandpush(14089,t3_25,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x38077
	leftlookupandpush(14517,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215),retrieveres(6216),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38881
	leftlookupandpush(14518,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215),retrieveres(6216),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45942
	leftlookupandpush(14513,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(6215),retrieveres(6216)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x46409
	leftlookupandpush(14514,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(6215),retrieveres(6216)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x46436
	leftlookupandpush(12823,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(6215),retrieveres(6216)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x46644
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(6215),retrieveres(6216)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x46713
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215),gahccu,retrieveres(6216)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[2],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x64528
	leftlookupandpush(14519,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215),retrieveres(6216),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x65511
	leftlookupandpush(14559,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215),retrieveres(6216),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x76327
	leftlookupandpush(14521,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215),retrieveres(6216),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x77386
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215),retrieveres(6216),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(6215);
	queueremoval(6216);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x35294
	leftlookupandpush(14376,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35630
	leftlookupandpush(14380,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x37062
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x37232
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x37306
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x63777
	leftlookupandpush(14478,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x64004
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c,s,u},6),NULL,(size_t []) {c,c,s,c,s,u},NULL,6,1.0,0);
	//x74034
	leftlookupandpush(14378,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74311
	leftlookupandpush(14227,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x75548
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(985)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x36789
	leftlookupandpush(14509,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x36866
	leftlookupandpush(14563,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37486
	leftlookupandpush(14496,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37537
	leftlookupandpush(14529,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,-1.0,0);
	//x51829
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x52979
	leftlookupandpush(14497,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x63624
	leftlookupandpush(14565,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x64396
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,c},6),NULL,(size_t []) {c,c,s,s,x,c},NULL,6,-1.0,0);
	//x74039
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x75364
	leftlookupandpush(14564,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(988),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x35403
	leftlookupandpush(14371,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35475
	leftlookupandpush(14603,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35691
	leftlookupandpush(14605,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x36771
	leftlookupandpush(14567,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x37185
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x45394
	leftlookupandpush(14569,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x63559
	leftlookupandpush(14571,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x38250
	leftlookupandpush(14542,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),ghxuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38312
	leftlookupandpush(14551,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),ghxuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38371
	leftlookupandpush(14495,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),gxhhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x51836
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),ghxuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x53431
	leftlookupandpush(14501,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),gxhhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x64701
	leftlookupandpush(14543,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),ghxuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64749
	leftlookupandpush(14552,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),ghxuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x64795
	leftlookupandpush(14626,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),gxhhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x74049
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),ghxuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x76676
	leftlookupandpush(14499,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),gxhhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,1.0,0);
	//x37984
	leftlookupandpush(13163,t3_28,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38171
	leftlookupandpush(14640,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46039
	leftlookupandpush(14645,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46228
	leftlookupandpush(14647,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x46606
	leftlookupandpush(14431,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x51709
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x53458
	leftlookupandpush(14649,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,1.0,0);
	//x73864
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x76484
	leftlookupandpush(14641,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76693
	leftlookupandpush(14644,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x36940
	leftlookupandpush(13714,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37004
	leftlookupandpush(14270,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x37110
	leftlookupandpush(14642,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x37148
	leftlookupandpush(14656,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x37244
	leftlookupandpush(14272,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37347
	leftlookupandpush(14653,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x45538
	leftlookupandpush(14273,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45695
	leftlookupandpush(14500,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,c,s},6),NULL,(size_t []) {c,u,s,s,c,s},NULL,6,-1.0,0);
	//x75296
	leftlookupandpush(13887,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x75599
	leftlookupandpush(14659,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x75632
	leftlookupandpush(14001,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x75814
	leftlookupandpush(14502,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(5570),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5569);
	queueremoval(5570);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x38268
	leftlookupandpush(13735,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38326
	leftlookupandpush(14584,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38419
	leftlookupandpush(14224,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x38458
	leftlookupandpush(14589,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x38519
	leftlookupandpush(14586,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38571
	leftlookupandpush(14587,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38632
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x46280
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x76445
	leftlookupandpush(12642,t3_24,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x76729
	leftlookupandpush(14592,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x76767
	leftlookupandpush(11216,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x76926
	leftlookupandpush(11212,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6413),retrieveres(6414),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6413);
	queueremoval(6414);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x35389
	leftlookupandpush(14651,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35681
	leftlookupandpush(14652,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x36362
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,1.0,0);
	//x36421
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x36494
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x63230
	leftlookupandpush(14610,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x63364
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,1.0,0);
	//x74116
	leftlookupandpush(14658,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x74383
	leftlookupandpush(14646,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x74744
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(496),retrieveres(502)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x35320
	leftlookupandpush(14054,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x35643
	leftlookupandpush(14195,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x38367
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x38492
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38603
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x64791
	leftlookupandpush(14618,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x65000
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,-1.0,0);
	//x74044
	leftlookupandpush(14192,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74321
	leftlookupandpush(14196,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x76672
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x76901
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,-1.0,0);
	//x36942
	leftlookupandpush(14684,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37007
	leftlookupandpush(14691,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37066
	leftlookupandpush(14662,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x51828
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x52760
	leftlookupandpush(14669,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x63679
	leftlookupandpush(14685,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63732
	leftlookupandpush(14692,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x63781
	leftlookupandpush(14665,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,-1.0,0);
	//x64389
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,x},6),NULL,(size_t []) {c,c,s,s,c,x},NULL,6,-1.0,0);
	//x74040
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x75552
	leftlookupandpush(14663,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(989),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,-1.0,0);
	//x35202
	leftlookupandpush(13793,t3_26,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35751
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44906
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45578
	leftlookupandpush(14118,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45703
	leftlookupandpush(14709,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x52911
	leftlookupandpush(14719,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x52939
	leftlookupandpush(14720,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x63966
	leftlookupandpush(14114,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x64028
	leftlookupandpush(14712,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,s},6),NULL,(size_t []) {c,s,s,c,c,s},NULL,6,1.0,0);
	//x74397
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x75303
	leftlookupandpush(13813,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x75815
	leftlookupandpush(14715,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x36784
	leftlookupandpush(14650,t3_28,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36861
	leftlookupandpush(14705,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37189
	leftlookupandpush(14710,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37328
	leftlookupandpush(14724,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x45859
	leftlookupandpush(14654,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,x},5),permarray[0],(size_t []) {c,c,s,s,c,x},redarray[1],6,1.0,0);
	//x51703
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x52777
	leftlookupandpush(14727,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,1.0,0);
	//x73854
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x75359
	leftlookupandpush(14706,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75569
	leftlookupandpush(14722,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x75666
	leftlookupandpush(14711,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x38118
	leftlookupandpush(14668,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38248
	leftlookupandpush(14660,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38309
	leftlookupandpush(14661,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gahxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38413
	leftlookupandpush(14707,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x38450
	leftlookupandpush(14734,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x38506
	leftlookupandpush(14664,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gahxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38560
	leftlookupandpush(14666,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38626
	leftlookupandpush(14731,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38645
	leftlookupandpush(14667,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x76722
	leftlookupandpush(14737,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x76762
	leftlookupandpush(14670,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x76923
	leftlookupandpush(14671,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x76933
	leftlookupandpush(14003,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6344),retrieveres(6345),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6344);
	queueremoval(6345);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x38067
	leftlookupandpush(14512,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x38866
	leftlookupandpush(14494,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45935
	leftlookupandpush(14623,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc,retrieveres(1098),retrieveres(1099)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x46402
	leftlookupandpush(14625,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc,retrieveres(1098),retrieveres(1099)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x46428
	leftlookupandpush(14628,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc,retrieveres(1098),retrieveres(1099)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x46449
	leftlookupandpush(14746,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc,retrieveres(1098),retrieveres(1099)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[4],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x46608
	leftlookupandpush(14689,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcu,retrieveres(1098),retrieveres(1099)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x51991
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x53749
	leftlookupandpush(14743,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,-1.0,0);
	//x64515
	leftlookupandpush(14503,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x65461
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x74325
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x76303
	leftlookupandpush(14507,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x77180
	leftlookupandpush(14748,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(1098);
	queueremoval(1099);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x35767
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x38575
	leftlookupandpush(13947,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44913
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46165
	leftlookupandpush(14767,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46286
	leftlookupandpush(14681,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x53585
	leftlookupandpush(14770,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x62261
	leftlookupandpush(12896,t3_0,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x64941
	leftlookupandpush(13949,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64984
	leftlookupandpush(13368,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65015
	leftlookupandpush(13739,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x74411
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x76452
	leftlookupandpush(13951,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x76927
	leftlookupandpush(14675,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x37989
	leftlookupandpush(14754,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38176
	leftlookupandpush(14624,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38810
	leftlookupandpush(14755,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38860
	leftlookupandpush(14756,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x38909
	leftlookupandpush(14757,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x51837
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x53748
	leftlookupandpush(14747,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x64645
	leftlookupandpush(14629,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x65459
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x74048
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x76489
	leftlookupandpush(14632,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x77179
	leftlookupandpush(14750,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,-1.0,0);
	//x45401
	leftlookupandpush(14779,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc,retrieveres(7017),retrieveres(7018)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[4],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45726
	leftlookupandpush(14781,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc,retrieveres(7017),retrieveres(7018)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x45748
	leftlookupandpush(14783,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc,retrieveres(7017),retrieveres(7018)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,u,c},6),permarray[4],(size_t []) {c,s,s,c,u,c},NULL,6,1.0,0);
	//x45861
	leftlookupandpush(14758,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcu,retrieveres(7017),retrieveres(7018)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),permarray[6],(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x51982
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x52560
	leftlookupandpush(14752,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x52985
	leftlookupandpush(14753,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63568
	leftlookupandpush(14761,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63910
	leftlookupandpush(14786,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64398
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gcxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),NULL,(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x74316
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x75217
	leftlookupandpush(14764,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x75671
	leftlookupandpush(14789,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x76095
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(7018),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(7017);
	queueremoval(7018);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x35429
	leftlookupandpush(14533,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35705
	leftlookupandpush(14534,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38412
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x38498
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38625
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64833
	leftlookupandpush(14794,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x65011
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(566),retrieveres(597)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x35479
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x36943
	leftlookupandpush(14113,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37008
	leftlookupandpush(14721,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x37111
	leftlookupandpush(14742,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x37149
	leftlookupandpush(14765,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x63680
	leftlookupandpush(14723,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63733
	leftlookupandpush(14119,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x63825
	leftlookupandpush(14793,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x63866
	leftlookupandpush(14790,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x74130
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x75300
	leftlookupandpush(13814,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gcxph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x75600
	leftlookupandpush(14760,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x75633
	leftlookupandpush(14749,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x35401
	leftlookupandpush(14613,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35689
	leftlookupandpush(14614,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x37107
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x37235
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x37344
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x63821
	leftlookupandpush(14699,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x64024
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c,s,s},6),NULL,(size_t []) {c,c,s,c,s,s},NULL,6,-1.0,0);
	//x74124
	leftlookupandpush(14620,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74391
	leftlookupandpush(14621,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x75275
	leftlookupandpush(14600,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x75595
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x75810
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x35209
	leftlookupandpush(14057,t3_3,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x35427
	leftlookupandpush(14694,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35702
	leftlookupandpush(14695,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38099
	leftlookupandpush(14834,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x38410
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x38496
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38623
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x64831
	leftlookupandpush(14830,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x65009
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x74136
	leftlookupandpush(14701,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x74403
	leftlookupandpush(14702,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x76718
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x76919
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(503),retrieveres(504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x35404
	leftlookupandpush(14553,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35692
	leftlookupandpush(14554,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x37109
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x37237
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x37346
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x63823
	leftlookupandpush(14810,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x64026
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c,s,s},6),NULL,(size_t []) {c,c,s,c,s,s},NULL,6,1.0,0);
	//x74127
	leftlookupandpush(14562,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(558),retrieveres(738)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35214
	leftlookupandpush(14244,t3_20,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x35491
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38122
	leftlookupandpush(14822,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38251
	leftlookupandpush(14813,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38313
	leftlookupandpush(14814,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38414
	leftlookupandpush(14815,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x38451
	leftlookupandpush(14816,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x64702
	leftlookupandpush(14817,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64750
	leftlookupandpush(14818,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x64835
	leftlookupandpush(14819,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x64875
	leftlookupandpush(14820,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x74141
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),ghxph},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x76723
	leftlookupandpush(14823,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x76763
	leftlookupandpush(14824,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x38271
	leftlookupandpush(14214,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38420
	leftlookupandpush(14674,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),retrieveres(568),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x34942
	leftlookupandpush(14443,t3_9,transarray[111],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35817
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x38068
	leftlookupandpush(14275,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38869
	leftlookupandpush(14245,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x38947
	leftlookupandpush(14424,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x44973
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45966
	leftlookupandpush(14445,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcp,retrieveres(433),retrieveres(434)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[6],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x46431
	leftlookupandpush(14446,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcp,retrieveres(433),retrieveres(434)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x46467
	leftlookupandpush(14447,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcp,retrieveres(433),retrieveres(434)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x51641
	leftlookupandpush(14448,t3_11,transarray[111],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[8],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x52078
	leftlookupandpush(14449,t2hat_7,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x53767
	leftlookupandpush(13797,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,-1.0,0);
	//x62004
	leftlookupandpush(14451,t3_26,transarray[111],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x64568
	leftlookupandpush(14098,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x73802
	leftlookupandpush(14452,t3_14,transarray[111],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x35216
	leftlookupandpush(14243,t3_9,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35763
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x38125
	leftlookupandpush(14726,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38564
	leftlookupandpush(14862,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x38646
	leftlookupandpush(14864,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x44664
	leftlookupandpush(14858,t3_20,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpc,retrieveres(509),retrieveres(510)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[4],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x44911
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45990
	leftlookupandpush(14860,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpc,retrieveres(509),retrieveres(510)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[6],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x46161
	leftlookupandpush(14892,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46285
	leftlookupandpush(14893,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x51777
	leftlookupandpush(14247,t3_11,transarray[15],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[8],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x53275
	leftlookupandpush(13816,t3_11,transarray[18],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[8],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x64610
	leftlookupandpush(13818,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x64932
	leftlookupandpush(14865,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64974
	leftlookupandpush(14866,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65013
	leftlookupandpush(14867,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x65024
	leftlookupandpush(14868,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x73969
	leftlookupandpush(14249,t3_14,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x74409
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x76924
	leftlookupandpush(14870,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76934
	leftlookupandpush(14871,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,-1.0,0);
	//x16291
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(267),2,1,0);
	queueremoval(267);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x25213
	leftlookupandpush(13345,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(269)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(269);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x20611
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(313)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(313);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x73998
	leftlookupandpush(14803,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(612);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x77543
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(818),4,1,0);
	queueremoval(818);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x37292
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1068)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1068);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x46183
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1148)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1148);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,2.0,0);
	//x53502
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1171)},(double []) {1.0},(size_t *[]) {NULL},redarray[3],1),3,1,1);
	queueremoval(1171);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x52393
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1174)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1174);
	pushres(initializeanything((size_t []) {u,s,s,s,x,s},6),NULL,(size_t []) {u,s,s,s,x,s},NULL,6,2.0,0);
	//x53591
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1181)},(double []) {1.0},(size_t *[]) {NULL},redarray[3],1),3,1,1);
	queueremoval(1181);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x52449
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1183)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1183);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,2.0,0);
	//x51852
	leftlookupandpush(12422,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1188)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	queueremoval(1188);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x52365
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1191)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1191);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,-2.0,0);
	//x52379
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1193)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1193);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,2.0,0);
	//x52589
	leftlookupandpush(14921,t2_0,transarray[13],NULL,1,0);
	pushrhs(retrieveres(1195),3,1,0);
	queueremoval(1195);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x52076
	leftlookupandpush(14251,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(1209)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(1209);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[15],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x63762
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1249)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1249);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x63538
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1250)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1250);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63540
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1251)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1251);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x64776
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1272)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1272);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x64479
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1273)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1273);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64481
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1274)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1274);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x73723
	leftlookupandpush(14769,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1313)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1313);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73749
	leftlookupandpush(14578,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1315)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1315);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x75033
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1318)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	queueremoval(1318);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x73863
	leftlookupandpush(14933,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(1320)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(1320);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x75101
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1323)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1323);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x77278
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(1324)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1324);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x73732
	leftlookupandpush(14777,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1310)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(1310);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73796
	leftlookupandpush(14191,t3_7,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(1316)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(1316);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,-1.0,0);
	//x73917
	leftlookupandpush(14935,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1321)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	queueremoval(1321);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2956
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1657),gxpuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(1657);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2960
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1661),gxpph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(1661);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3443
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1885),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1885);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x5892
	leftlookupandpush(14321,t2_11,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2337),1,1,0);
	queueremoval(2337);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5903
	leftlookupandpush(13851,t2_2,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2345),1,1,0);
	queueremoval(2345);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6512
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2399),guhhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2399);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8077
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(2459)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(2459);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10478
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(2746)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2746);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x10484
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(2749)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2749);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x10496
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(2753)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2753);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x10780
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,retrieveres(2827)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2827);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x10788
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2833)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2833);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x10795
	leftlookupandpush(14744,t2_45,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2836),1,1,0);
	queueremoval(2836);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10797
	leftlookupandpush(14476,t2_38,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2839),1,1,0);
	queueremoval(2839);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10805
	leftlookupandpush(14277,t2_15,transarray[14],NULL,1,0);
	pushrhs(retrieveres(2842),1,1,0);
	queueremoval(2842);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10865
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2848)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2848);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x10879
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2850)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2850);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x10893
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2852)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2852);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11138
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2919)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2919);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x11526
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2990)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2990);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12966
	leftlookupandpush(14454,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(3077)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3077);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x13228
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3082)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3082);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x13239
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3083)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3083);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x13250
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3084)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3084);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x13280
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3086)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3086);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x13282
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3087)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3087);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x13286
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3089)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3089);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x13288
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3090)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3090);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x13292
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3091)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3091);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x13440
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3159)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3159);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x13452
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup,retrieveres(3160)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(3160);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x13468
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(3162)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3162);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x13591
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3164)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3164);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x13827
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3181)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3181);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x13839
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(3182)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(3182);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13855
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(3184)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3184);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x13869
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3185)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(3185);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13978
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3186)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3186);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x15328
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(3209)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(3209);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x15402
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(3288)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(3288);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x15812
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3317)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3317);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x15821
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3320)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3320);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x15830
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3322)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3322);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x15932
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3325)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3325);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x16285
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3392)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3392);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x17841
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3415)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3415);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x18162
	leftlookupandpush(14151,t2_47,transarray[11],NULL,1,0);
	pushrhs(retrieveres(3471),1,1,0);
	queueremoval(3471);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18164
	leftlookupandpush(14792,t2_46,transarray[11],NULL,1,0);
	pushrhs(retrieveres(3472),1,1,0);
	queueremoval(3472);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18168
	leftlookupandpush(14826,t2_38,transarray[13],NULL,1,0);
	pushrhs(retrieveres(3473),1,1,0);
	queueremoval(3473);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18170
	leftlookupandpush(14954,t2_38,transarray[11],NULL,1,0);
	pushrhs(retrieveres(3476),1,1,0);
	queueremoval(3476);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18171
	leftlookupandpush(14595,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3477)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3477);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18174
	leftlookupandpush(14839,t2_11,transarray[13],NULL,1,0);
	pushrhs(retrieveres(3482),1,1,0);
	queueremoval(3482);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18176
	leftlookupandpush(14955,t2_15,transarray[14],NULL,1,0);
	pushrhs(retrieveres(3485),1,1,0);
	queueremoval(3485);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x18282
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3491),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3491);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x18696
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3514),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3514);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x20538
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3591),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3591);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x20601
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3595)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3595);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x20603
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3596)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3596);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x20607
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3597)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3597);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	runbatch();
}
