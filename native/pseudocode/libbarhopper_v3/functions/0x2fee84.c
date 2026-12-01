// rea decompile_all
// name: FUN_002fee84
// address: 0x2fee84
// body: available
// range: 0x2fee84-0x2ff357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fee84(undefined8 *param_1,char *param_2,int param_3,uint param_4,uint param_5,
                 int param_6,long param_7,undefined4 param_8,uint param_9,long param_10)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined6 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  int iVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  int iVar43;
  int iVar44;
  int iVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  int iVar48;
  int iVar49;
  int iVar50;
  undefined1 auVar51 [16];
  char cVar52;
  char *pcVar53;
  char *pcVar54;
  char *pcVar55;
  char *pcVar56;
  char *pcVar57;
  char *pcVar58;
  char *pcVar59;
  char *pcVar60;
  char *pcVar61;
  char *pcVar62;
  char *pcVar63;
  char *pcVar64;
  char *pcVar65;
  char *pcVar66;
  char *pcVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  char cVar75;
  char cVar76;
  char cVar77;
  char cVar78;
  char cVar79;
  char cVar80;
  char cVar81;
  char cVar82;
  ulong uVar83;
  ulong uVar84;
  long lVar85;
  undefined8 *puVar86;
  char cVar87;
  char cVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  char cVar92;
  char cVar93;
  char cVar94;
  char cVar95;
  char cVar96;
  char cVar97;
  char cVar98;
  char cVar99;
  char cVar100;
  char cVar101;
  char cVar102;
  char cVar103;
  char cVar104;
  char cVar105;
  char cVar106;
  char cVar107;
  char cVar108;
  char cVar109;
  char cVar110;
  char cVar111;
  char cVar112;
  char cVar113;
  char cVar114;
  char cVar115;
  char cVar116;
  char cVar117;
  char cVar118;
  char cVar119;
  char cVar120;
  char cVar121;
  char cVar122;
  char cVar123;
  char cVar124;
  char cVar125;
  char cVar126;
  char cVar127;
  char cVar128;
  char cVar129;
  char cVar130;
  char cVar131;
  char cVar132;
  char cVar133;
  char cVar134;
  char cVar135;
  char cVar136;
  char cVar137;
  char cVar138;
  char cVar139;
  char cVar140;
  char cVar141;
  undefined1 uVar142;
  char cVar143;
  undefined1 uVar144;
  undefined1 uVar145;
  char cVar146;
  undefined1 uVar147;
  undefined1 uVar148;
  char cVar149;
  undefined1 uVar150;
  byte bVar151;
  char cVar152;
  undefined1 uVar153;
  undefined1 uVar154;
  char cVar155;
  undefined1 uVar156;
  char cVar157;
  undefined1 uVar158;
  char cVar159;
  undefined1 uVar160;
  char cVar161;
  undefined2 uVar162;
  undefined2 uVar163;
  undefined2 uVar164;
  undefined2 uVar165;
  undefined2 uVar166;
  undefined2 uVar167;
  undefined1 uVar168;
  char cVar169;
  undefined1 uVar170;
  char cVar171;
  undefined1 uVar172;
  char cVar173;
  undefined1 uVar174;
  char cVar175;
  undefined1 uVar176;
  char cVar177;
  undefined1 uVar178;
  char cVar179;
  undefined1 uVar180;
  char cVar181;
  undefined1 uVar182;
  char cVar183;
  undefined2 uVar184;
  undefined2 uVar185;
  undefined1 uVar186;
  char cVar187;
  undefined1 uVar188;
  char cVar189;
  undefined1 uVar190;
  char cVar191;
  undefined1 uVar192;
  char cVar193;
  undefined1 uVar194;
  char cVar195;
  undefined1 uVar196;
  char cVar197;
  undefined1 uVar198;
  char cVar199;
  undefined1 uVar200;
  char cVar201;
  undefined1 uVar202;
  undefined1 uVar203;
  undefined1 uVar204;
  undefined1 uVar205;
  undefined1 uVar206;
  undefined1 uVar207;
  undefined1 uVar208;
  undefined1 uVar209;
  char cVar210;
  undefined8 uVar211;
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 uVar215;
  undefined1 uVar216;
  undefined1 uVar217;
  byte bVar218;
  undefined1 uVar219;
  undefined1 uVar220;
  undefined1 uVar221;
  undefined1 uVar222;
  byte bVar223;
  undefined1 uVar224;
  undefined1 uVar225;
  undefined1 uVar226;
  undefined1 uVar227;
  byte bVar228;
  undefined1 uVar229;
  undefined1 uVar230;
  undefined1 uVar231;
  undefined1 uVar232;
  byte bVar233;
  undefined1 uVar234;
  int iVar235;
  int iVar236;
  int iVar237;
  int iVar238;
  int iVar239;
  int iVar240;
  int iVar241;
  int iVar242;
  int iVar243;
  int iVar244;
  int iVar245;
  int iVar246;
  int iVar247;
  int iVar248;
  int iVar249;
  undefined1 auVar250 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  char cVar255;
  char cVar257;
  char cVar258;
  char cVar259;
  char cVar260;
  char cVar261;
  char cVar262;
  undefined8 uVar256;
  char cVar263;
  undefined8 uVar264;
  undefined1 uVar265;
  undefined1 uVar266;
  undefined1 uVar267;
  undefined1 uVar268;
  undefined1 uVar269;
  undefined1 uVar270;
  undefined1 uVar271;
  undefined1 uVar272;
  undefined1 uVar273;
  undefined1 uVar274;
  undefined1 uVar275;
  undefined1 uVar276;
  undefined1 uVar277;
  undefined1 uVar278;
  undefined1 uVar279;
  undefined1 uVar280;
  undefined1 uVar281;
  undefined1 uVar282;
  undefined1 uVar283;
  undefined1 uVar284;
  undefined1 uVar285;
  undefined1 uVar286;
  undefined1 uVar287;
  undefined1 uVar288;
  int iVar289;
  undefined4 uVar290;
  int iVar291;
  undefined1 uVar292;
  undefined1 uVar293;
  undefined1 uVar294;
  undefined1 uVar295;
  undefined1 uVar296;
  undefined1 uVar297;
  undefined1 uVar298;
  undefined1 uVar299;
  int iVar300;
  undefined4 uVar301;
  int iVar302;
  undefined1 auVar303 [16];
  undefined1 uVar304;
  undefined1 uVar305;
  undefined1 uVar306;
  undefined1 uVar307;
  undefined1 uVar308;
  undefined1 uVar309;
  undefined1 uVar310;
  undefined1 uVar311;
  undefined1 uVar312;
  undefined1 uVar313;
  undefined1 uVar314;
  undefined1 uVar315;
  undefined1 uVar316;
  undefined1 uVar317;
  undefined1 uVar318;
  undefined1 uVar319;
  undefined2 uVar320;
  undefined2 uVar321;
  undefined2 uVar322;
  undefined2 uVar323;
  undefined2 uVar324;
  undefined2 uVar325;
  undefined8 uVar326;
  undefined1 auVar327 [16];
  undefined1 auVar328 [16];
  int iVar329;
  int iVar330;
  int iVar331;
  int iVar332;
  int iVar333;
  int iVar334;
  int iVar335;
  int iVar336;
  undefined1 auVar337 [16];
  undefined1 auVar338 [16];
  undefined1 auVar339 [16];
  undefined1 auVar340 [16];
  undefined1 auVar341 [16];
  undefined1 auVar342 [16];
  undefined1 auVar343 [16];
  undefined1 auVar344 [16];
  undefined1 auVar345 [16];
  undefined1 auVar346 [16];
  undefined1 auVar347 [16];
  undefined1 auVar348 [16];
  undefined1 auVar349 [16];
  undefined1 auVar350 [16];
  undefined1 auVar351 [16];
  undefined1 auVar352 [16];
  char cVar353;
  char cVar355;
  char cVar356;
  char cVar357;
  char cVar358;
  char cVar359;
  char cVar360;
  undefined8 uVar354;
  char cVar361;
  undefined8 uVar362;
  char cVar363;
  char cVar364;
  char cVar365;
  char cVar366;
  char cVar367;
  char cVar368;
  char cVar369;
  char cVar370;
  undefined8 uVar371;
  char cVar372;
  char cVar374;
  char cVar375;
  char cVar376;
  char cVar377;
  char cVar378;
  char cVar379;
  undefined8 uVar373;
  char cVar380;
  undefined8 uVar381;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  uVar142 = (undefined1)((uint)param_8 >> 8);
  uVar145 = (undefined1)((uint)param_8 >> 0x10);
  uVar148 = (undefined1)((uint)param_8 >> 0x18);
  uVar164 = (undefined2)((uint)param_8 >> 0x10);
  uVar162 = (undefined2)param_8;
  if (param_3 == 4) {
    if (0 < (int)param_4) {
      uVar1 = param_9 & ((int)param_9 >> 0x1f ^ 0xffffffffU);
      uVar83 = -(ulong)(param_5 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_5 << 1;
      uVar2 = 0;
      if ((int)param_9 < 1) {
        uVar2 = param_9;
      }
      uVar163 = (undefined2)uVar1;
      uVar165 = (undefined2)(uVar1 >> 0x10);
      uVar84 = 0;
      uVar211 = CONCAT17((char)(uVar1 >> 0x18),
                         CONCAT16((char)(uVar1 >> 0x10),
                                  CONCAT15((char)(uVar1 >> 8),CONCAT14((char)uVar1,uVar1))));
      uVar38 = CONCAT17(uVar148,CONCAT16(uVar145,CONCAT15(uVar142,CONCAT14((char)param_8,param_8))))
      ;
      uVar142 = (undefined1)uVar2;
      uVar145 = (undefined1)(uVar2 >> 8);
      uVar148 = (undefined1)(uVar2 >> 0x10);
      bVar151 = (byte)(uVar2 >> 0x18);
      uVar36 = CONCAT17(bVar151,CONCAT16(uVar148,CONCAT15(uVar145,CONCAT14(uVar142,uVar2))));
      do {
        if (param_6 < 1) {
          uVar144 = 0;
          uVar147 = 0;
          uVar150 = 0;
          uVar153 = 0;
          uVar154 = 0;
          uVar156 = 0;
          uVar158 = 0;
          uVar160 = 0;
          iVar235 = 0;
          iVar237 = 0;
          uVar168 = 0;
          uVar170 = 0;
          uVar172 = 0;
          uVar174 = 0;
          uVar176 = 0;
          uVar178 = 0;
          uVar180 = 0;
          uVar182 = 0;
          iVar246 = 0;
          iVar248 = 0;
          uVar186 = 0;
          uVar188 = 0;
          uVar190 = 0;
          uVar192 = 0;
          uVar194 = 0;
          uVar196 = 0;
          uVar198 = 0;
          uVar200 = 0;
          uVar202 = 0;
          uVar203 = 0;
          uVar204 = 0;
          uVar205 = 0;
          uVar206 = 0;
          uVar207 = 0;
          uVar208 = 0;
          uVar209 = 0;
          auVar251 = ZEXT816(0);
          uVar215 = 0;
          uVar216 = 0;
          uVar217 = 0;
          uVar219 = 0;
          uVar220 = 0;
          uVar221 = 0;
          uVar222 = 0;
          uVar224 = 0;
          uVar225 = 0;
          uVar226 = 0;
          uVar227 = 0;
          uVar229 = 0;
          uVar230 = 0;
          uVar231 = 0;
          uVar232 = 0;
          uVar234 = 0;
          iVar240 = 0;
          iVar238 = 0;
          iVar289 = 0;
          iVar291 = 0;
          iVar241 = 0;
          iVar236 = 0;
          iVar300 = 0;
          iVar302 = 0;
          auVar252 = ZEXT816(0);
          uVar265 = 0;
          uVar266 = 0;
          uVar267 = 0;
          uVar268 = 0;
          uVar269 = 0;
          uVar270 = 0;
          uVar271 = 0;
          uVar272 = 0;
          uVar273 = 0;
          uVar274 = 0;
          uVar275 = 0;
          uVar276 = 0;
          uVar277 = 0;
          uVar278 = 0;
          uVar279 = 0;
          uVar280 = 0;
          uVar281 = 0;
          uVar282 = 0;
          uVar283 = 0;
          uVar284 = 0;
          uVar285 = 0;
          uVar286 = 0;
          uVar287 = 0;
          uVar288 = 0;
          iVar242 = 0;
          uVar290 = 0;
          uVar292 = 0;
          uVar293 = 0;
          uVar294 = 0;
          uVar295 = 0;
          uVar296 = 0;
          uVar297 = 0;
          uVar298 = 0;
          uVar299 = 0;
          iVar244 = 0;
          uVar301 = 0;
          auVar253 = ZEXT816(0);
          uVar304 = 0;
          uVar305 = 0;
          uVar306 = 0;
          uVar307 = 0;
          uVar308 = 0;
          uVar309 = 0;
          uVar310 = 0;
          uVar311 = 0;
          uVar312 = 0;
          uVar313 = 0;
          uVar314 = 0;
          uVar315 = 0;
          uVar316 = 0;
          uVar317 = 0;
          uVar318 = 0;
          uVar319 = 0;
          iVar329 = 0;
          iVar330 = 0;
          iVar331 = 0;
          iVar332 = 0;
          iVar333 = 0;
          iVar334 = 0;
          iVar335 = 0;
          iVar336 = 0;
          auVar250 = ZEXT816(0);
        }
        else {
          iVar238 = 0;
          iStack_48 = 0;
          iStack_44 = 0;
          local_50 = 0;
          iStack_4c = 0;
          iVar333 = 0;
          iVar334 = 0;
          iVar335 = 0;
          iVar336 = 0;
          iVar329 = 0;
          iVar330 = 0;
          iVar331 = 0;
          iVar332 = 0;
          uVar304 = 0;
          uVar305 = 0;
          uVar306 = 0;
          uVar307 = 0;
          uVar308 = 0;
          uVar309 = 0;
          uVar310 = 0;
          uVar311 = 0;
          uVar312 = 0;
          uVar313 = 0;
          uVar314 = 0;
          uVar315 = 0;
          uVar316 = 0;
          uVar317 = 0;
          uVar318 = 0;
          uVar319 = 0;
          iVar48 = 0;
          iVar49 = 0;
          iVar244 = 0;
          iVar50 = 0;
          iVar43 = 0;
          iVar44 = 0;
          iVar242 = 0;
          iVar45 = 0;
          uVar265 = 0;
          uVar266 = 0;
          uVar267 = 0;
          uVar268 = 0;
          uVar269 = 0;
          uVar270 = 0;
          uVar271 = 0;
          uVar272 = 0;
          uVar273 = 0;
          uVar274 = 0;
          uVar275 = 0;
          uVar276 = 0;
          uVar277 = 0;
          uVar278 = 0;
          uVar279 = 0;
          uVar280 = 0;
          uVar176 = 0;
          uVar178 = 0;
          uVar180 = 0;
          uVar182 = 0;
          uVar285 = 0;
          uVar286 = 0;
          uVar287 = 0;
          uVar288 = 0;
          iVar300 = 0;
          iVar302 = 0;
          uVar168 = 0;
          uVar170 = 0;
          uVar172 = 0;
          uVar174 = 0;
          uVar281 = 0;
          uVar282 = 0;
          uVar283 = 0;
          uVar284 = 0;
          iVar289 = 0;
          iVar291 = 0;
          uVar215 = 0;
          uVar216 = 0;
          uVar217 = 0;
          uVar219 = 0;
          uVar220 = 0;
          uVar221 = 0;
          uVar222 = 0;
          uVar224 = 0;
          uVar225 = 0;
          uVar226 = 0;
          uVar227 = 0;
          uVar229 = 0;
          uVar230 = 0;
          uVar231 = 0;
          uVar232 = 0;
          uVar234 = 0;
          iVar243 = 0;
          iVar245 = 0;
          iVar247 = 0;
          iVar249 = 0;
          iVar236 = 0;
          iVar239 = 0;
          iVar246 = 0;
          iVar248 = 0;
          uVar144 = 0;
          uVar147 = 0;
          uVar150 = 0;
          uVar153 = 0;
          uVar154 = 0;
          uVar156 = 0;
          uVar158 = 0;
          uVar160 = 0;
          iVar235 = 0;
          iVar237 = 0;
          puVar86 = param_1;
          auVar250 = ZEXT816(0);
          auVar352 = ZEXT816(0);
          auVar328 = ZEXT816(0);
          do {
            uVar10 = CONCAT24((short)iVar237,iVar235);
            iVar11 = CONCAT13(uVar153,CONCAT12(uVar150,CONCAT11(uVar147,uVar144)));
            uVar264 = *(undefined8 *)(param_2 + 8);
            uVar256 = *(undefined8 *)param_2;
            uVar381 = *(undefined8 *)(param_2 + 0x18);
            uVar373 = *(undefined8 *)(param_2 + 0x10);
            uVar362 = *(undefined8 *)(param_2 + 0x28);
            uVar354 = *(undefined8 *)(param_2 + 0x20);
            cVar52 = param_2[0x30];
            cVar68 = param_2[0x31];
            cVar69 = param_2[0x32];
            cVar70 = param_2[0x33];
            cVar71 = param_2[0x34];
            cVar72 = param_2[0x35];
            cVar73 = param_2[0x36];
            cVar74 = param_2[0x37];
            cVar75 = param_2[0x38];
            cVar76 = param_2[0x39];
            cVar77 = param_2[0x3a];
            cVar78 = param_2[0x3b];
            cVar79 = param_2[0x3c];
            cVar80 = param_2[0x3d];
            cVar81 = param_2[0x3e];
            cVar82 = param_2[0x3f];
            uVar12 = puVar86[1];
            uVar326 = *puVar86;
            cVar143 = (char)uVar326;
            cVar146 = (char)((ulong)uVar326 >> 8);
            cVar149 = (char)((ulong)uVar326 >> 0x10);
            cVar152 = (char)((ulong)uVar326 >> 0x18);
            cVar155 = (char)((ulong)uVar326 >> 0x20);
            cVar157 = (char)((ulong)uVar326 >> 0x28);
            cVar159 = (char)((ulong)uVar326 >> 0x30);
            cVar161 = (char)((ulong)uVar326 >> 0x38);
            uVar19 = puVar86[3];
            uVar326 = puVar86[2];
            cVar169 = (char)uVar326;
            cVar171 = (char)((ulong)uVar326 >> 8);
            cVar173 = (char)((ulong)uVar326 >> 0x10);
            cVar175 = (char)((ulong)uVar326 >> 0x18);
            cVar177 = (char)((ulong)uVar326 >> 0x20);
            cVar179 = (char)((ulong)uVar326 >> 0x28);
            cVar181 = (char)((ulong)uVar326 >> 0x30);
            cVar183 = (char)((ulong)uVar326 >> 0x38);
            uVar26 = puVar86[5];
            cVar210 = (char)((ulong)uVar26 >> 0x38);
            uVar326 = puVar86[4];
            cVar187 = (char)uVar326;
            cVar189 = (char)((ulong)uVar326 >> 8);
            cVar191 = (char)((ulong)uVar326 >> 0x10);
            cVar193 = (char)((ulong)uVar326 >> 0x18);
            cVar195 = (char)((ulong)uVar326 >> 0x20);
            cVar197 = (char)((ulong)uVar326 >> 0x28);
            cVar199 = (char)((ulong)uVar326 >> 0x30);
            cVar201 = (char)((ulong)uVar326 >> 0x38);
            uVar371 = puVar86[7];
            uVar326 = puVar86[6];
            iVar238 = iVar238 + 0x10;
            param_2 = param_2 + 0x40;
            cVar255 = (char)uVar256;
            cVar257 = (char)((ulong)uVar256 >> 8);
            cVar258 = (char)((ulong)uVar256 >> 0x10);
            cVar259 = (char)((ulong)uVar256 >> 0x18);
            cVar260 = (char)((ulong)uVar256 >> 0x20);
            cVar261 = (char)((ulong)uVar256 >> 0x28);
            cVar262 = (char)((ulong)uVar256 >> 0x30);
            cVar263 = (char)((ulong)uVar256 >> 0x38);
            cVar372 = (char)uVar373;
            cVar374 = (char)((ulong)uVar373 >> 8);
            cVar375 = (char)((ulong)uVar373 >> 0x10);
            cVar376 = (char)((ulong)uVar373 >> 0x18);
            cVar377 = (char)((ulong)uVar373 >> 0x20);
            cVar378 = (char)((ulong)uVar373 >> 0x28);
            cVar379 = (char)((ulong)uVar373 >> 0x30);
            cVar380 = (char)((ulong)uVar373 >> 0x38);
            cVar353 = (char)uVar354;
            cVar355 = (char)((ulong)uVar354 >> 8);
            cVar356 = (char)((ulong)uVar354 >> 0x10);
            cVar357 = (char)((ulong)uVar354 >> 0x18);
            cVar358 = (char)((ulong)uVar354 >> 0x20);
            cVar359 = (char)((ulong)uVar354 >> 0x28);
            cVar360 = (char)((ulong)uVar354 >> 0x30);
            cVar361 = (char)((ulong)uVar354 >> 0x38);
            cVar87 = (char)uVar264;
            cVar90 = (char)((ulong)uVar264 >> 8);
            cVar93 = (char)((ulong)uVar264 >> 0x10);
            cVar96 = (char)((ulong)uVar264 >> 0x18);
            cVar99 = (char)((ulong)uVar264 >> 0x20);
            cVar102 = (char)((ulong)uVar264 >> 0x28);
            cVar105 = (char)((ulong)uVar264 >> 0x30);
            cVar108 = (char)((ulong)uVar264 >> 0x38);
            cVar111 = (char)uVar12;
            cVar115 = (char)((ulong)uVar12 >> 8);
            cVar119 = (char)((ulong)uVar12 >> 0x10);
            cVar123 = (char)((ulong)uVar12 >> 0x18);
            cVar127 = (char)((ulong)uVar12 >> 0x20);
            cVar131 = (char)((ulong)uVar12 >> 0x28);
            cVar135 = (char)((ulong)uVar12 >> 0x30);
            cVar139 = (char)((ulong)uVar12 >> 0x38);
            cVar88 = (char)uVar381;
            cVar91 = (char)((ulong)uVar381 >> 8);
            cVar94 = (char)((ulong)uVar381 >> 0x10);
            cVar97 = (char)((ulong)uVar381 >> 0x18);
            cVar100 = (char)((ulong)uVar381 >> 0x20);
            cVar103 = (char)((ulong)uVar381 >> 0x28);
            cVar106 = (char)((ulong)uVar381 >> 0x30);
            cVar109 = (char)((ulong)uVar381 >> 0x38);
            cVar89 = (char)uVar362;
            cVar92 = (char)((ulong)uVar362 >> 8);
            cVar95 = (char)((ulong)uVar362 >> 0x10);
            cVar98 = (char)((ulong)uVar362 >> 0x18);
            cVar101 = (char)((ulong)uVar362 >> 0x20);
            cVar104 = (char)((ulong)uVar362 >> 0x28);
            cVar107 = (char)((ulong)uVar362 >> 0x30);
            cVar110 = (char)((ulong)uVar362 >> 0x38);
            cVar112 = (char)uVar19;
            cVar116 = (char)((ulong)uVar19 >> 8);
            cVar120 = (char)((ulong)uVar19 >> 0x10);
            cVar124 = (char)((ulong)uVar19 >> 0x18);
            cVar128 = (char)((ulong)uVar19 >> 0x20);
            cVar132 = (char)((ulong)uVar19 >> 0x28);
            cVar136 = (char)((ulong)uVar19 >> 0x30);
            cVar140 = (char)((ulong)uVar19 >> 0x38);
            cVar113 = (char)uVar26;
            cVar117 = (char)((ulong)uVar26 >> 8);
            cVar121 = (char)((ulong)uVar26 >> 0x10);
            cVar125 = (char)((ulong)uVar26 >> 0x18);
            cVar129 = (char)((ulong)uVar26 >> 0x20);
            cVar133 = (char)((ulong)uVar26 >> 0x28);
            cVar137 = (char)((ulong)uVar26 >> 0x30);
            cVar363 = (char)uVar326;
            cVar364 = (char)((ulong)uVar326 >> 8);
            cVar365 = (char)((ulong)uVar326 >> 0x10);
            cVar366 = (char)((ulong)uVar326 >> 0x18);
            cVar367 = (char)((ulong)uVar326 >> 0x20);
            cVar368 = (char)((ulong)uVar326 >> 0x28);
            cVar369 = (char)((ulong)uVar326 >> 0x30);
            cVar370 = (char)((ulong)uVar326 >> 0x38);
            cVar114 = (char)uVar371;
            cVar118 = (char)((ulong)uVar371 >> 8);
            cVar122 = (char)((ulong)uVar371 >> 0x10);
            cVar126 = (char)((ulong)uVar371 >> 0x18);
            cVar130 = (char)((ulong)uVar371 >> 0x20);
            cVar134 = (char)((ulong)uVar371 >> 0x28);
            cVar138 = (char)((ulong)uVar371 >> 0x30);
            cVar141 = (char)((ulong)uVar371 >> 0x38);
            iVar240 = CONCAT13(uVar174,CONCAT12(uVar172,CONCAT11(uVar170,uVar168))) +
                      (int)(short)((short)cVar353 * (short)cVar187 + (short)cVar89 * (short)cVar113)
                      + (int)(short)((short)cVar355 * (short)cVar189 +
                                    (short)cVar92 * (short)cVar117);
            uVar168 = (undefined1)iVar240;
            uVar170 = (undefined1)((uint)iVar240 >> 8);
            uVar172 = (undefined1)((uint)iVar240 >> 0x10);
            uVar174 = (undefined1)((uint)iVar240 >> 0x18);
            iVar241 = CONCAT13(uVar284,CONCAT12(uVar283,CONCAT11(uVar282,uVar281))) +
                      (int)(short)((short)cVar356 * (short)cVar191 + (short)cVar95 * (short)cVar121)
                      + (int)(short)((short)cVar357 * (short)cVar193 +
                                    (short)cVar98 * (short)cVar125);
            uVar281 = (undefined1)iVar241;
            uVar282 = (undefined1)((uint)iVar241 >> 8);
            uVar283 = (undefined1)((uint)iVar241 >> 0x10);
            uVar284 = (undefined1)((uint)iVar241 >> 0x18);
            iVar289 = iVar289 + (int)(short)((short)cVar358 * (short)cVar195 +
                                            (short)cVar101 * (short)cVar129) +
                                (int)(short)((short)cVar359 * (short)cVar197 +
                                            (short)cVar104 * (short)cVar133);
            iVar291 = iVar291 + (int)(short)((short)cVar360 * (short)cVar199 +
                                            (short)cVar107 * (short)cVar137) +
                                (int)(short)((short)cVar361 * (short)cVar201 +
                                            (short)cVar110 * (short)cVar210);
            iVar333 = iVar333 + (int)(short)((short)cVar372 * (short)cVar143 +
                                            (short)cVar88 * (short)cVar111) +
                                (int)(short)((short)cVar374 * (short)cVar146 +
                                            (short)cVar91 * (short)cVar115);
            iVar334 = iVar334 + (int)(short)((short)cVar375 * (short)cVar149 +
                                            (short)cVar94 * (short)cVar119) +
                                (int)(short)((short)cVar376 * (short)cVar152 +
                                            (short)cVar97 * (short)cVar123);
            iVar335 = iVar335 + (int)(short)((short)cVar377 * (short)cVar155 +
                                            (short)cVar100 * (short)cVar127) +
                                (int)(short)((short)cVar378 * (short)cVar157 +
                                            (short)cVar103 * (short)cVar131);
            iVar336 = iVar336 + (int)(short)((short)cVar379 * (short)cVar159 +
                                            (short)cVar106 * (short)cVar135) +
                                (int)(short)((short)cVar380 * (short)cVar161 +
                                            (short)cVar109 * (short)cVar139);
            local_50 = local_50 +
                       (int)(short)((short)cVar255 * (short)cVar143 + (short)cVar87 * (short)cVar111
                                   ) +
                       (int)(short)((short)cVar257 * (short)cVar146 + (short)cVar90 * (short)cVar115
                                   );
            iStack_4c = iStack_4c +
                        (int)(short)((short)cVar258 * (short)cVar149 +
                                    (short)cVar93 * (short)cVar119) +
                        (int)(short)((short)cVar259 * (short)cVar152 +
                                    (short)cVar96 * (short)cVar123);
            iStack_48 = iStack_48 +
                        (int)(short)((short)cVar260 * (short)cVar155 +
                                    (short)cVar99 * (short)cVar127) +
                        (int)(short)((short)cVar261 * (short)cVar157 +
                                    (short)cVar102 * (short)cVar131);
            iStack_44 = iStack_44 +
                        (int)(short)((short)cVar262 * (short)cVar159 +
                                    (short)cVar105 * (short)cVar135) +
                        (int)(short)((short)cVar263 * (short)cVar161 +
                                    (short)cVar108 * (short)cVar139);
            iVar329 = iVar329 + (int)(short)((short)cVar353 * (short)cVar143 +
                                            (short)cVar89 * (short)cVar111) +
                                (int)(short)((short)cVar355 * (short)cVar146 +
                                            (short)cVar92 * (short)cVar115);
            iVar330 = iVar330 + (int)(short)((short)cVar356 * (short)cVar149 +
                                            (short)cVar95 * (short)cVar119) +
                                (int)(short)((short)cVar357 * (short)cVar152 +
                                            (short)cVar98 * (short)cVar123);
            iVar331 = iVar331 + (int)(short)((short)cVar358 * (short)cVar155 +
                                            (short)cVar101 * (short)cVar127) +
                                (int)(short)((short)cVar359 * (short)cVar157 +
                                            (short)cVar104 * (short)cVar131);
            iVar332 = iVar332 + (int)(short)((short)cVar360 * (short)cVar159 +
                                            (short)cVar107 * (short)cVar135) +
                                (int)(short)((short)cVar361 * (short)cVar161 +
                                            (short)cVar110 * (short)cVar139);
            iVar241 = CONCAT13(uVar307,CONCAT12(uVar306,CONCAT11(uVar305,uVar304))) +
                      (int)(short)((short)cVar52 * (short)cVar143 + (short)cVar75 * (short)cVar111)
                      + (int)(short)((short)cVar68 * (short)cVar146 + (short)cVar76 * (short)cVar115
                                    );
            uVar304 = (undefined1)iVar241;
            uVar305 = (undefined1)((uint)iVar241 >> 8);
            uVar306 = (undefined1)((uint)iVar241 >> 0x10);
            uVar307 = (undefined1)((uint)iVar241 >> 0x18);
            iVar241 = CONCAT13(uVar311,CONCAT12(uVar310,CONCAT11(uVar309,uVar308))) +
                      (int)(short)((short)cVar69 * (short)cVar149 + (short)cVar77 * (short)cVar119)
                      + (int)(short)((short)cVar70 * (short)cVar152 + (short)cVar78 * (short)cVar123
                                    );
            uVar308 = (undefined1)iVar241;
            uVar309 = (undefined1)((uint)iVar241 >> 8);
            uVar310 = (undefined1)((uint)iVar241 >> 0x10);
            uVar311 = (undefined1)((uint)iVar241 >> 0x18);
            iVar241 = CONCAT13(uVar315,CONCAT12(uVar314,CONCAT11(uVar313,uVar312))) +
                      (int)(short)((short)cVar71 * (short)cVar155 + (short)cVar79 * (short)cVar127)
                      + (int)(short)((short)cVar72 * (short)cVar157 + (short)cVar80 * (short)cVar131
                                    );
            uVar312 = (undefined1)iVar241;
            uVar313 = (undefined1)((uint)iVar241 >> 8);
            uVar314 = (undefined1)((uint)iVar241 >> 0x10);
            uVar315 = (undefined1)((uint)iVar241 >> 0x18);
            iVar241 = CONCAT13(uVar319,CONCAT12(uVar318,CONCAT11(uVar317,uVar316))) +
                      (int)(short)((short)cVar73 * (short)cVar159 + (short)cVar81 * (short)cVar135)
                      + (int)(short)((short)cVar74 * (short)cVar161 + (short)cVar82 * (short)cVar139
                                    );
            uVar316 = (undefined1)iVar241;
            uVar317 = (undefined1)((uint)iVar241 >> 8);
            uVar318 = (undefined1)((uint)iVar241 >> 0x10);
            uVar319 = (undefined1)((uint)iVar241 >> 0x18);
            auVar253._0_4_ =
                 auVar328._0_4_ +
                 (int)(short)((short)cVar255 * (short)cVar169 + (short)cVar87 * (short)cVar112) +
                 (int)(short)((short)cVar257 * (short)cVar171 + (short)cVar90 * (short)cVar116);
            auVar253._4_4_ =
                 auVar328._4_4_ +
                 (int)(short)((short)cVar258 * (short)cVar173 + (short)cVar93 * (short)cVar120) +
                 (int)(short)((short)cVar259 * (short)cVar175 + (short)cVar96 * (short)cVar124);
            auVar253._8_4_ =
                 auVar328._8_4_ +
                 (int)(short)((short)cVar260 * (short)cVar177 + (short)cVar99 * (short)cVar128) +
                 (int)(short)((short)cVar261 * (short)cVar179 + (short)cVar102 * (short)cVar132);
            auVar253._12_4_ =
                 auVar328._12_4_ +
                 (int)(short)((short)cVar262 * (short)cVar181 + (short)cVar105 * (short)cVar136) +
                 (int)(short)((short)cVar263 * (short)cVar183 + (short)cVar108 * (short)cVar140);
            iVar48 = iVar48 + (int)(short)((short)cVar372 * (short)cVar169 +
                                          (short)cVar88 * (short)cVar112) +
                              (int)(short)((short)cVar374 * (short)cVar171 +
                                          (short)cVar91 * (short)cVar116);
            iVar49 = iVar49 + (int)(short)((short)cVar375 * (short)cVar173 +
                                          (short)cVar94 * (short)cVar120) +
                              (int)(short)((short)cVar376 * (short)cVar175 +
                                          (short)cVar97 * (short)cVar124);
            iVar244 = iVar244 + (int)(short)((short)cVar377 * (short)cVar177 +
                                            (short)cVar100 * (short)cVar128) +
                                (int)(short)((short)cVar378 * (short)cVar179 +
                                            (short)cVar103 * (short)cVar132);
            iVar50 = iVar50 + (int)(short)((short)cVar379 * (short)cVar181 +
                                          (short)cVar106 * (short)cVar136) +
                              (int)(short)((short)cVar380 * (short)cVar183 +
                                          (short)cVar109 * (short)cVar140);
            iVar43 = iVar43 + (int)(short)((short)cVar353 * (short)cVar169 +
                                          (short)cVar89 * (short)cVar112) +
                              (int)(short)((short)cVar355 * (short)cVar171 +
                                          (short)cVar92 * (short)cVar116);
            iVar44 = iVar44 + (int)(short)((short)cVar356 * (short)cVar173 +
                                          (short)cVar95 * (short)cVar120) +
                              (int)(short)((short)cVar357 * (short)cVar175 +
                                          (short)cVar98 * (short)cVar124);
            iVar242 = iVar242 + (int)(short)((short)cVar358 * (short)cVar177 +
                                            (short)cVar101 * (short)cVar128) +
                                (int)(short)((short)cVar359 * (short)cVar179 +
                                            (short)cVar104 * (short)cVar132);
            iVar45 = iVar45 + (int)(short)((short)cVar360 * (short)cVar181 +
                                          (short)cVar107 * (short)cVar136) +
                              (int)(short)((short)cVar361 * (short)cVar183 +
                                          (short)cVar110 * (short)cVar140);
            iVar241 = CONCAT13(uVar268,CONCAT12(uVar267,CONCAT11(uVar266,uVar265))) +
                      (int)(short)((short)cVar52 * (short)cVar169 + (short)cVar75 * (short)cVar112)
                      + (int)(short)((short)cVar68 * (short)cVar171 + (short)cVar76 * (short)cVar116
                                    );
            uVar265 = (undefined1)iVar241;
            uVar266 = (undefined1)((uint)iVar241 >> 8);
            uVar267 = (undefined1)((uint)iVar241 >> 0x10);
            uVar268 = (undefined1)((uint)iVar241 >> 0x18);
            iVar241 = CONCAT13(uVar272,CONCAT12(uVar271,CONCAT11(uVar270,uVar269))) +
                      (int)(short)((short)cVar69 * (short)cVar173 + (short)cVar77 * (short)cVar120)
                      + (int)(short)((short)cVar70 * (short)cVar175 + (short)cVar78 * (short)cVar124
                                    );
            uVar269 = (undefined1)iVar241;
            uVar270 = (undefined1)((uint)iVar241 >> 8);
            uVar271 = (undefined1)((uint)iVar241 >> 0x10);
            uVar272 = (undefined1)((uint)iVar241 >> 0x18);
            iVar241 = CONCAT13(uVar276,CONCAT12(uVar275,CONCAT11(uVar274,uVar273))) +
                      (int)(short)((short)cVar71 * (short)cVar177 + (short)cVar79 * (short)cVar128)
                      + (int)(short)((short)cVar72 * (short)cVar179 + (short)cVar80 * (short)cVar132
                                    );
            uVar273 = (undefined1)iVar241;
            uVar274 = (undefined1)((uint)iVar241 >> 8);
            uVar275 = (undefined1)((uint)iVar241 >> 0x10);
            uVar276 = (undefined1)((uint)iVar241 >> 0x18);
            iVar241 = CONCAT13(uVar280,CONCAT12(uVar279,CONCAT11(uVar278,uVar277))) +
                      (int)(short)((short)cVar73 * (short)cVar181 + (short)cVar81 * (short)cVar136)
                      + (int)(short)((short)cVar74 * (short)cVar183 + (short)cVar82 * (short)cVar140
                                    );
            uVar277 = (undefined1)iVar241;
            uVar278 = (undefined1)((uint)iVar241 >> 8);
            uVar279 = (undefined1)((uint)iVar241 >> 0x10);
            uVar280 = (undefined1)((uint)iVar241 >> 0x18);
            auVar252._0_4_ =
                 auVar352._0_4_ +
                 (int)(short)((short)cVar255 * (short)cVar187 + (short)cVar87 * (short)cVar113) +
                 (int)(short)((short)cVar257 * (short)cVar189 + (short)cVar90 * (short)cVar117);
            auVar252._4_4_ =
                 auVar352._4_4_ +
                 (int)(short)((short)cVar258 * (short)cVar191 + (short)cVar93 * (short)cVar121) +
                 (int)(short)((short)cVar259 * (short)cVar193 + (short)cVar96 * (short)cVar125);
            auVar252._8_4_ =
                 auVar352._8_4_ +
                 (int)(short)((short)cVar260 * (short)cVar195 + (short)cVar99 * (short)cVar129) +
                 (int)(short)((short)cVar261 * (short)cVar197 + (short)cVar102 * (short)cVar133);
            auVar252._12_4_ =
                 auVar352._12_4_ +
                 (int)(short)((short)cVar262 * (short)cVar199 + (short)cVar105 * (short)cVar137) +
                 (int)(short)((short)cVar263 * (short)cVar201 + (short)cVar108 * (short)cVar210);
            iVar241 = CONCAT13(uVar182,CONCAT12(uVar180,CONCAT11(uVar178,uVar176))) +
                      (int)(short)((short)cVar372 * (short)cVar187 + (short)cVar88 * (short)cVar113)
                      + (int)(short)((short)cVar374 * (short)cVar189 +
                                    (short)cVar91 * (short)cVar117);
            uVar176 = (undefined1)iVar241;
            uVar178 = (undefined1)((uint)iVar241 >> 8);
            uVar180 = (undefined1)((uint)iVar241 >> 0x10);
            uVar182 = (undefined1)((uint)iVar241 >> 0x18);
            iVar40 = CONCAT13(uVar288,CONCAT12(uVar287,CONCAT11(uVar286,uVar285))) +
                     (int)(short)((short)cVar375 * (short)cVar191 + (short)cVar94 * (short)cVar121)
                     + (int)(short)((short)cVar376 * (short)cVar193 + (short)cVar97 * (short)cVar125
                                   );
            uVar285 = (undefined1)iVar40;
            uVar286 = (undefined1)((uint)iVar40 >> 8);
            uVar287 = (undefined1)((uint)iVar40 >> 0x10);
            uVar288 = (undefined1)((uint)iVar40 >> 0x18);
            iVar300 = iVar300 + (int)(short)((short)cVar377 * (short)cVar195 +
                                            (short)cVar100 * (short)cVar129) +
                                (int)(short)((short)cVar378 * (short)cVar197 +
                                            (short)cVar103 * (short)cVar133);
            iVar302 = iVar302 + (int)(short)((short)cVar379 * (short)cVar199 +
                                            (short)cVar106 * (short)cVar137) +
                                (int)(short)((short)cVar380 * (short)cVar201 +
                                            (short)cVar109 * (short)cVar210);
            iVar40 = CONCAT13(uVar219,CONCAT12(uVar217,CONCAT11(uVar216,uVar215))) +
                     (int)(short)((short)cVar52 * (short)cVar187 + (short)cVar75 * (short)cVar113) +
                     (int)(short)((short)cVar68 * (short)cVar189 + (short)cVar76 * (short)cVar117);
            uVar215 = (undefined1)iVar40;
            uVar216 = (undefined1)((uint)iVar40 >> 8);
            uVar217 = (undefined1)((uint)iVar40 >> 0x10);
            uVar219 = (undefined1)((uint)iVar40 >> 0x18);
            iVar40 = CONCAT13(uVar224,CONCAT12(uVar222,CONCAT11(uVar221,uVar220))) +
                     (int)(short)((short)cVar69 * (short)cVar191 + (short)cVar77 * (short)cVar121) +
                     (int)(short)((short)cVar70 * (short)cVar193 + (short)cVar78 * (short)cVar125);
            uVar220 = (undefined1)iVar40;
            uVar221 = (undefined1)((uint)iVar40 >> 8);
            uVar222 = (undefined1)((uint)iVar40 >> 0x10);
            uVar224 = (undefined1)((uint)iVar40 >> 0x18);
            iVar40 = CONCAT13(uVar229,CONCAT12(uVar227,CONCAT11(uVar226,uVar225))) +
                     (int)(short)((short)cVar71 * (short)cVar195 + (short)cVar79 * (short)cVar129) +
                     (int)(short)((short)cVar72 * (short)cVar197 + (short)cVar80 * (short)cVar133);
            uVar225 = (undefined1)iVar40;
            uVar226 = (undefined1)((uint)iVar40 >> 8);
            uVar227 = (undefined1)((uint)iVar40 >> 0x10);
            uVar229 = (undefined1)((uint)iVar40 >> 0x18);
            iVar40 = CONCAT13(uVar234,CONCAT12(uVar232,CONCAT11(uVar231,uVar230))) +
                     (int)(short)((short)cVar73 * (short)cVar199 + (short)cVar81 * (short)cVar137) +
                     (int)(short)((short)cVar74 * (short)cVar201 + (short)cVar82 * (short)cVar210);
            uVar230 = (undefined1)iVar40;
            uVar231 = (undefined1)((uint)iVar40 >> 8);
            uVar232 = (undefined1)((uint)iVar40 >> 0x10);
            uVar234 = (undefined1)((uint)iVar40 >> 0x18);
            auVar251._0_4_ =
                 auVar250._0_4_ +
                 (int)(short)((short)cVar255 * (short)cVar363 + (short)cVar87 * (short)cVar114) +
                 (int)(short)((short)cVar257 * (short)cVar364 + (short)cVar90 * (short)cVar118);
            auVar251._4_4_ =
                 auVar250._4_4_ +
                 (int)(short)((short)cVar258 * (short)cVar365 + (short)cVar93 * (short)cVar122) +
                 (int)(short)((short)cVar259 * (short)cVar366 + (short)cVar96 * (short)cVar126);
            auVar251._8_4_ =
                 auVar250._8_4_ +
                 (int)(short)((short)cVar260 * (short)cVar367 + (short)cVar99 * (short)cVar130) +
                 (int)(short)((short)cVar261 * (short)cVar368 + (short)cVar102 * (short)cVar134);
            auVar251._12_4_ =
                 auVar250._12_4_ +
                 (int)(short)((short)cVar262 * (short)cVar369 + (short)cVar105 * (short)cVar138) +
                 (int)(short)((short)cVar263 * (short)cVar370 + (short)cVar108 * (short)cVar141);
            iVar243 = iVar243 + (int)(short)((short)cVar372 * (short)cVar363 +
                                            (short)cVar88 * (short)cVar114) +
                                (int)(short)((short)cVar374 * (short)cVar364 +
                                            (short)cVar91 * (short)cVar118);
            iVar245 = iVar245 + (int)(short)((short)cVar375 * (short)cVar365 +
                                            (short)cVar94 * (short)cVar122) +
                                (int)(short)((short)cVar376 * (short)cVar366 +
                                            (short)cVar97 * (short)cVar126);
            iVar247 = iVar247 + (int)(short)((short)cVar377 * (short)cVar367 +
                                            (short)cVar100 * (short)cVar130) +
                                (int)(short)((short)cVar378 * (short)cVar368 +
                                            (short)cVar103 * (short)cVar134);
            iVar249 = iVar249 + (int)(short)((short)cVar379 * (short)cVar369 +
                                            (short)cVar106 * (short)cVar138) +
                                (int)(short)((short)cVar380 * (short)cVar370 +
                                            (short)cVar109 * (short)cVar141);
            iVar236 = iVar236 + (int)(short)((short)cVar353 * (short)cVar363 +
                                            (short)cVar89 * (short)cVar114) +
                                (int)(short)((short)cVar355 * (short)cVar364 +
                                            (short)cVar92 * (short)cVar118);
            iVar239 = iVar239 + (int)(short)((short)cVar356 * (short)cVar365 +
                                            (short)cVar95 * (short)cVar122) +
                                (int)(short)((short)cVar357 * (short)cVar366 +
                                            (short)cVar98 * (short)cVar126);
            iVar246 = iVar246 + (int)(short)((short)cVar358 * (short)cVar367 +
                                            (short)cVar101 * (short)cVar130) +
                                (int)(short)((short)cVar359 * (short)cVar368 +
                                            (short)cVar104 * (short)cVar134);
            iVar248 = iVar248 + (int)(short)((short)cVar360 * (short)cVar369 +
                                            (short)cVar107 * (short)cVar138) +
                                (int)(short)((short)cVar361 * (short)cVar370 +
                                            (short)cVar110 * (short)cVar141);
            iVar40 = iVar11 + (int)(short)((short)cVar52 * (short)cVar363 +
                                          (short)cVar75 * (short)cVar114) +
                              (int)(short)((short)cVar68 * (short)cVar364 +
                                          (short)cVar76 * (short)cVar118);
            uVar144 = (undefined1)iVar40;
            uVar147 = (undefined1)((uint)iVar40 >> 8);
            uVar150 = (undefined1)((uint)iVar40 >> 0x10);
            uVar153 = (undefined1)((uint)iVar40 >> 0x18);
            iVar11 = (int)(CONCAT17(uVar160,CONCAT16(uVar158,CONCAT15(uVar156,CONCAT14(uVar154,
                                                  iVar11)))) >> 0x20) +
                     (int)(short)((short)cVar69 * (short)cVar365 + (short)cVar77 * (short)cVar122) +
                     (int)(short)((short)cVar70 * (short)cVar366 + (short)cVar78 * (short)cVar126);
            uVar154 = (undefined1)iVar11;
            uVar156 = (undefined1)((uint)iVar11 >> 8);
            uVar158 = (undefined1)((uint)iVar11 >> 0x10);
            uVar160 = (undefined1)((uint)iVar11 >> 0x18);
            iVar235 = iVar235 + (int)(short)((short)cVar71 * (short)cVar367 +
                                            (short)cVar79 * (short)cVar130) +
                                (int)(short)((short)cVar72 * (short)cVar368 +
                                            (short)cVar80 * (short)cVar134);
            iVar237 = (int)(CONCAT26((short)((uint)iVar237 >> 0x10),uVar10) >> 0x20) +
                      (int)(short)((short)cVar73 * (short)cVar369 + (short)cVar81 * (short)cVar138)
                      + (int)(short)((short)cVar74 * (short)cVar370 + (short)cVar82 * (short)cVar141
                                    );
            puVar86 = puVar86 + 8;
            auVar250 = auVar251;
            auVar352 = auVar252;
            auVar328 = auVar253;
          } while (iVar238 < param_6);
          auVar250._4_4_ = iStack_4c;
          auVar250._0_4_ = local_50;
          auVar250._8_4_ = iStack_48;
          auVar250._12_4_ = iStack_44;
          uVar168 = (undefined1)iVar236;
          uVar170 = (undefined1)((uint)iVar236 >> 8);
          uVar172 = (undefined1)((uint)iVar236 >> 0x10);
          uVar174 = (undefined1)((uint)iVar236 >> 0x18);
          uVar176 = (undefined1)iVar239;
          uVar178 = (undefined1)((uint)iVar239 >> 8);
          uVar180 = (undefined1)((uint)iVar239 >> 0x10);
          uVar182 = (undefined1)((uint)iVar239 >> 0x18);
          uVar202 = (undefined1)iVar247;
          uVar203 = (undefined1)((uint)iVar247 >> 8);
          uVar204 = (undefined1)((uint)iVar247 >> 0x10);
          uVar205 = (undefined1)((uint)iVar247 >> 0x18);
          uVar206 = (undefined1)iVar249;
          uVar207 = (undefined1)((uint)iVar249 >> 8);
          uVar208 = (undefined1)((uint)iVar249 >> 0x10);
          uVar209 = (undefined1)((uint)iVar249 >> 0x18);
          uVar186 = (undefined1)iVar243;
          uVar188 = (undefined1)((uint)iVar243 >> 8);
          uVar190 = (undefined1)((uint)iVar243 >> 0x10);
          uVar192 = (undefined1)((uint)iVar243 >> 0x18);
          uVar194 = (undefined1)iVar245;
          uVar196 = (undefined1)((uint)iVar245 >> 8);
          uVar198 = (undefined1)((uint)iVar245 >> 0x10);
          uVar200 = (undefined1)((uint)iVar245 >> 0x18);
          iVar238 = (int)(CONCAT17(uVar284,CONCAT16(uVar283,CONCAT15(uVar282,CONCAT14(uVar281,
                                                  iVar240)))) >> 0x20);
          iVar236 = (int)(CONCAT17(uVar288,CONCAT16(uVar287,CONCAT15(uVar286,CONCAT14(uVar285,
                                                  iVar241)))) >> 0x20);
          uVar290 = (undefined4)
                    (CONCAT26((short)((uint)iVar45 >> 0x10),CONCAT24((short)iVar45,iVar242)) >> 0x20
                    );
          uVar281 = (undefined1)iVar43;
          uVar282 = (undefined1)((uint)iVar43 >> 8);
          uVar283 = (undefined1)((uint)iVar43 >> 0x10);
          uVar284 = (undefined1)((uint)iVar43 >> 0x18);
          uVar285 = (undefined1)iVar44;
          uVar286 = (undefined1)((uint)iVar44 >> 8);
          uVar287 = (undefined1)((uint)iVar44 >> 0x10);
          uVar288 = (undefined1)((uint)iVar44 >> 0x18);
          uVar301 = (undefined4)
                    (CONCAT26((short)((uint)iVar50 >> 0x10),CONCAT24((short)iVar50,iVar244)) >> 0x20
                    );
          uVar292 = (undefined1)iVar48;
          uVar293 = (undefined1)((uint)iVar48 >> 8);
          uVar294 = (undefined1)((uint)iVar48 >> 0x10);
          uVar295 = (undefined1)((uint)iVar48 >> 0x18);
          uVar296 = (undefined1)iVar49;
          uVar297 = (undefined1)((uint)iVar49 >> 8);
          uVar298 = (undefined1)((uint)iVar49 >> 0x10);
          uVar299 = (undefined1)((uint)iVar49 >> 0x18);
        }
        uVar167 = (undefined2)((uint)iVar237 >> 0x10);
        uVar166 = (undefined2)((uint)iVar235 >> 0x10);
        uVar325 = (undefined2)((uint)iVar336 >> 0x10);
        uVar324 = (undefined2)((uint)iVar335 >> 0x10);
        uVar323 = (undefined2)((uint)iVar334 >> 0x10);
        uVar322 = (undefined2)((uint)iVar332 >> 0x10);
        uVar321 = (undefined2)((uint)iVar331 >> 0x10);
        uVar320 = (undefined2)((uint)iVar330 >> 0x10);
        uVar185 = (undefined2)((uint)iVar248 >> 0x10);
        uVar184 = (undefined2)((uint)iVar246 >> 0x10);
        auVar337 = NEON_ext(auVar250,auVar250,8,1);
        auVar46._4_2_ = (short)iVar334;
        auVar46._0_4_ = iVar333;
        auVar46._6_2_ = uVar323;
        auVar46._8_2_ = (short)iVar335;
        auVar46._10_2_ = uVar324;
        auVar46._12_2_ = (short)iVar336;
        auVar46._14_2_ = uVar325;
        auVar47._4_2_ = (short)iVar334;
        auVar47._0_4_ = iVar333;
        auVar47._6_2_ = uVar323;
        auVar47._8_2_ = (short)iVar335;
        auVar47._10_2_ = uVar324;
        auVar47._12_2_ = (short)iVar336;
        auVar47._14_2_ = uVar325;
        auVar338 = NEON_ext(auVar46,auVar47,8,1);
        auVar41._4_2_ = (short)iVar330;
        auVar41._0_4_ = iVar329;
        auVar41._6_2_ = uVar320;
        auVar41._8_2_ = (short)iVar331;
        auVar41._10_2_ = uVar321;
        auVar41._12_2_ = (short)iVar332;
        auVar41._14_2_ = uVar322;
        auVar42._4_2_ = (short)iVar330;
        auVar42._0_4_ = iVar329;
        auVar42._6_2_ = uVar320;
        auVar42._8_2_ = (short)iVar331;
        auVar42._10_2_ = uVar321;
        auVar42._12_2_ = (short)iVar332;
        auVar42._14_2_ = uVar322;
        auVar339 = NEON_ext(auVar41,auVar42,8,1);
        auVar340[1] = uVar305;
        auVar340[0] = uVar304;
        auVar340[2] = uVar306;
        auVar340[3] = uVar307;
        auVar340[4] = uVar308;
        auVar340[5] = uVar309;
        auVar340[6] = uVar310;
        auVar340[7] = uVar311;
        auVar340[8] = uVar312;
        auVar340[9] = uVar313;
        auVar340[10] = uVar314;
        auVar340[0xb] = uVar315;
        auVar340[0xc] = uVar316;
        auVar340[0xd] = uVar317;
        auVar340[0xe] = uVar318;
        auVar340[0xf] = uVar319;
        auVar341[1] = uVar305;
        auVar341[0] = uVar304;
        auVar341[2] = uVar306;
        auVar341[3] = uVar307;
        auVar341[4] = uVar308;
        auVar341[5] = uVar309;
        auVar341[6] = uVar310;
        auVar341[7] = uVar311;
        auVar341[8] = uVar312;
        auVar341[9] = uVar313;
        auVar341[10] = uVar314;
        auVar341[0xb] = uVar315;
        auVar341[0xc] = uVar316;
        auVar341[0xd] = uVar317;
        auVar341[0xe] = uVar318;
        auVar341[0xf] = uVar319;
        auVar340 = NEON_ext(auVar340,auVar341,8,1);
        auVar341 = NEON_ext(auVar253,auVar253,8,1);
        auVar342[1] = uVar293;
        auVar342[0] = uVar292;
        auVar342[2] = uVar294;
        auVar342[3] = uVar295;
        auVar342[4] = uVar296;
        auVar342[5] = uVar297;
        auVar342[6] = uVar298;
        auVar342[7] = uVar299;
        auVar342._8_4_ = iVar244;
        auVar342._12_4_ = uVar301;
        auVar39[1] = uVar293;
        auVar39[0] = uVar292;
        auVar39[2] = uVar294;
        auVar39[3] = uVar295;
        auVar39[4] = uVar296;
        auVar39[5] = uVar297;
        auVar39[6] = uVar298;
        auVar39[7] = uVar299;
        auVar39._8_4_ = iVar244;
        auVar39._12_4_ = uVar301;
        auVar342 = NEON_ext(auVar342,auVar39,8,1);
        auVar343[1] = uVar282;
        auVar343[0] = uVar281;
        auVar343[2] = uVar283;
        auVar343[3] = uVar284;
        auVar343[4] = uVar285;
        auVar343[5] = uVar286;
        auVar343[6] = uVar287;
        auVar343[7] = uVar288;
        auVar343._8_4_ = iVar242;
        auVar343._12_4_ = uVar290;
        auVar37[1] = uVar282;
        auVar37[0] = uVar281;
        auVar37[2] = uVar283;
        auVar37[3] = uVar284;
        auVar37[4] = uVar285;
        auVar37[5] = uVar286;
        auVar37[6] = uVar287;
        auVar37[7] = uVar288;
        auVar37._8_4_ = iVar242;
        auVar37._12_4_ = uVar290;
        auVar343 = NEON_ext(auVar343,auVar37,8,1);
        auVar344[1] = uVar266;
        auVar344[0] = uVar265;
        auVar344[2] = uVar267;
        auVar344[3] = uVar268;
        auVar344[4] = uVar269;
        auVar344[5] = uVar270;
        auVar344[6] = uVar271;
        auVar344[7] = uVar272;
        auVar344[8] = uVar273;
        auVar344[9] = uVar274;
        auVar344[10] = uVar275;
        auVar344[0xb] = uVar276;
        auVar344[0xc] = uVar277;
        auVar344[0xd] = uVar278;
        auVar344[0xe] = uVar279;
        auVar344[0xf] = uVar280;
        auVar345[1] = uVar266;
        auVar345[0] = uVar265;
        auVar345[2] = uVar267;
        auVar345[3] = uVar268;
        auVar345[4] = uVar269;
        auVar345[5] = uVar270;
        auVar345[6] = uVar271;
        auVar345[7] = uVar272;
        auVar345[8] = uVar273;
        auVar345[9] = uVar274;
        auVar345[10] = uVar275;
        auVar345[0xb] = uVar276;
        auVar345[0xc] = uVar277;
        auVar345[0xd] = uVar278;
        auVar345[0xe] = uVar279;
        auVar345[0xf] = uVar280;
        auVar344 = NEON_ext(auVar344,auVar345,8,1);
        auVar345 = NEON_ext(auVar252,auVar252,8,1);
        auVar346._4_4_ = iVar236;
        auVar346._0_4_ = iVar241;
        auVar346._8_4_ = iVar300;
        auVar346._12_4_ = iVar302;
        auVar35._4_4_ = iVar236;
        auVar35._0_4_ = iVar241;
        auVar35._8_4_ = iVar300;
        auVar35._12_4_ = iVar302;
        auVar346 = NEON_ext(auVar346,auVar35,8,1);
        auVar347._4_4_ = iVar238;
        auVar347._0_4_ = iVar240;
        auVar347._8_4_ = iVar289;
        auVar347._12_4_ = iVar291;
        auVar32._4_4_ = iVar238;
        auVar32._0_4_ = iVar240;
        auVar32._8_4_ = iVar289;
        auVar32._12_4_ = iVar291;
        auVar347 = NEON_ext(auVar347,auVar32,8,1);
        auVar348[1] = uVar216;
        auVar348[0] = uVar215;
        auVar348[2] = uVar217;
        auVar348[3] = uVar219;
        auVar348[4] = uVar220;
        auVar348[5] = uVar221;
        auVar348[6] = uVar222;
        auVar348[7] = uVar224;
        auVar348[8] = uVar225;
        auVar348[9] = uVar226;
        auVar348[10] = uVar227;
        auVar348[0xb] = uVar229;
        auVar348[0xc] = uVar230;
        auVar348[0xd] = uVar231;
        auVar348[0xe] = uVar232;
        auVar348[0xf] = uVar234;
        auVar349[1] = uVar216;
        auVar349[0] = uVar215;
        auVar349[2] = uVar217;
        auVar349[3] = uVar219;
        auVar349[4] = uVar220;
        auVar349[5] = uVar221;
        auVar349[6] = uVar222;
        auVar349[7] = uVar224;
        auVar349[8] = uVar225;
        auVar349[9] = uVar226;
        auVar349[10] = uVar227;
        auVar349[0xb] = uVar229;
        auVar349[0xc] = uVar230;
        auVar349[0xd] = uVar231;
        auVar349[0xe] = uVar232;
        auVar349[0xf] = uVar234;
        auVar348 = NEON_ext(auVar348,auVar349,8,1);
        auVar349 = NEON_ext(auVar251,auVar251,8,1);
        auVar350[1] = uVar188;
        auVar350[0] = uVar186;
        auVar350[2] = uVar190;
        auVar350[3] = uVar192;
        auVar350[4] = uVar194;
        auVar350[5] = uVar196;
        auVar350[6] = uVar198;
        auVar350[7] = uVar200;
        auVar350[8] = uVar202;
        auVar350[9] = uVar203;
        auVar350[10] = uVar204;
        auVar350[0xb] = uVar205;
        auVar350[0xc] = uVar206;
        auVar350[0xd] = uVar207;
        auVar350[0xe] = uVar208;
        auVar350[0xf] = uVar209;
        auVar21[1] = uVar188;
        auVar21[0] = uVar186;
        auVar21[2] = uVar190;
        auVar21[3] = uVar192;
        auVar21[4] = uVar194;
        auVar21[5] = uVar196;
        auVar21[6] = uVar198;
        auVar21[7] = uVar200;
        auVar21[8] = uVar202;
        auVar21[9] = uVar203;
        auVar21[10] = uVar204;
        auVar21[0xb] = uVar205;
        auVar21[0xc] = uVar206;
        auVar21[0xd] = uVar207;
        auVar21[0xe] = uVar208;
        auVar21[0xf] = uVar209;
        auVar350 = NEON_ext(auVar350,auVar21,8,1);
        auVar351[1] = uVar170;
        auVar351[0] = uVar168;
        auVar351[2] = uVar172;
        auVar351[3] = uVar174;
        auVar351[4] = uVar176;
        auVar351[5] = uVar178;
        auVar351[6] = uVar180;
        auVar351[7] = uVar182;
        auVar351._8_2_ = (short)iVar246;
        auVar351._10_2_ = uVar184;
        auVar351._12_2_ = (short)iVar248;
        auVar351._14_2_ = uVar185;
        auVar14[1] = uVar170;
        auVar14[0] = uVar168;
        auVar14[2] = uVar172;
        auVar14[3] = uVar174;
        auVar14[4] = uVar176;
        auVar14[5] = uVar178;
        auVar14[6] = uVar180;
        auVar14[7] = uVar182;
        auVar14._8_2_ = (short)iVar246;
        auVar14._10_2_ = uVar184;
        auVar14._12_2_ = (short)iVar248;
        auVar14._14_2_ = uVar185;
        auVar351 = NEON_ext(auVar351,auVar14,8,1);
        lVar85 = uVar84 * 4;
        auVar352[1] = uVar147;
        auVar352[0] = uVar144;
        auVar352[2] = uVar150;
        auVar352[3] = uVar153;
        auVar352[4] = uVar154;
        auVar352[5] = uVar156;
        auVar352[6] = uVar158;
        auVar352[7] = uVar160;
        auVar352._8_2_ = (short)iVar235;
        auVar352._10_2_ = uVar166;
        auVar352._12_2_ = (short)iVar237;
        auVar352._14_2_ = uVar167;
        auVar328[1] = uVar147;
        auVar328[0] = uVar144;
        auVar328[2] = uVar150;
        auVar328[3] = uVar153;
        auVar328[4] = uVar154;
        auVar328[5] = uVar156;
        auVar328[6] = uVar158;
        auVar328[7] = uVar160;
        auVar328._8_2_ = (short)iVar235;
        auVar328._10_2_ = uVar166;
        auVar328._12_2_ = (short)iVar237;
        auVar328._14_2_ = uVar167;
        auVar352 = NEON_ext(auVar352,auVar328,8,1);
        piVar3 = (int *)(param_7 + lVar85);
        auVar18._8_2_ = uVar163;
        auVar18._0_8_ = uVar211;
        auVar17._8_2_ = uVar163;
        auVar17._0_8_ = uVar211;
        auVar16._8_2_ = uVar163;
        auVar16._0_8_ = uVar211;
        auVar15._8_2_ = uVar163;
        auVar15._0_8_ = uVar211;
        auVar9._8_2_ = uVar162;
        auVar9._0_8_ = uVar38;
        auVar8._8_2_ = uVar162;
        auVar8._0_8_ = uVar38;
        auVar7._8_2_ = uVar162;
        auVar7._0_8_ = uVar38;
        auVar6._8_2_ = uVar162;
        auVar6._0_8_ = uVar38;
        auVar25[8] = uVar142;
        auVar25._0_8_ = uVar36;
        auVar24[8] = uVar142;
        auVar24._0_8_ = uVar36;
        auVar23[8] = uVar142;
        auVar23._0_8_ = uVar36;
        auVar22[8] = uVar142;
        auVar22._0_8_ = uVar36;
        auVar327._0_4_ = *piVar3 + auVar250._0_4_ + auVar250._4_4_ + auVar337._0_4_ + auVar337._4_4_
        ;
        auVar327._4_4_ = piVar3[1] + iVar333 + iVar334 + auVar338._0_4_ + auVar338._4_4_;
        auVar327._8_4_ = piVar3[2] + iVar329 + iVar330 + auVar339._0_4_ + auVar339._4_4_;
        auVar327._12_4_ =
             piVar3[3] +
             CONCAT13(uVar307,CONCAT12(uVar306,CONCAT11(uVar305,uVar304))) +
             CONCAT13(uVar311,CONCAT12(uVar310,CONCAT11(uVar309,uVar308))) +
             auVar340._0_4_ + auVar340._4_4_;
        auVar15._10_2_ = uVar165;
        auVar15._12_2_ = uVar163;
        auVar15._14_2_ = uVar165;
        auVar250 = NEON_sshl(auVar327,auVar15,4);
        auVar6._10_2_ = uVar164;
        auVar6._12_2_ = uVar162;
        auVar6._14_2_ = uVar164;
        auVar250 = NEON_sqrdmulh(auVar250,auVar6,4);
        bVar218 = auVar250[3] & bVar151;
        bVar223 = auVar250[7] & bVar151;
        bVar228 = auVar250[0xb] & bVar151;
        bVar233 = auVar250[0xf] & bVar151;
        iVar235 = (int)(char)bVar223 >> 7;
        iVar237 = (int)(char)bVar228 >> 7;
        iVar242 = (int)(char)bVar233 >> 7;
        auVar51[3] = (char)bVar218 >> 7;
        auVar51._0_3_ = (int3)((int)(char)bVar218 >> 7);
        auVar51[4] = (char)iVar235;
        auVar51[5] = (char)((uint)iVar235 >> 8);
        auVar51[6] = (char)((uint)iVar235 >> 0x10);
        auVar51[7] = (char)bVar223 >> 7;
        auVar51[8] = (char)iVar237;
        auVar51[9] = (char)((uint)iVar237 >> 8);
        auVar51[10] = (char)((uint)iVar237 >> 0x10);
        auVar51[0xb] = (char)bVar228 >> 7;
        auVar51[0xc] = (char)iVar242;
        auVar51[0xd] = (char)((uint)iVar242 >> 8);
        auVar51[0xe] = (char)((uint)iVar242 >> 0x10);
        auVar51[0xf] = (char)bVar233 >> 7;
        auVar250 = NEON_sqadd(auVar250,auVar51,4);
        auVar22[9] = uVar145;
        auVar22[10] = uVar148;
        auVar22[0xb] = bVar151;
        auVar22[0xc] = uVar142;
        auVar22[0xd] = uVar145;
        auVar22[0xe] = uVar148;
        auVar22[0xf] = bVar151;
        auVar250 = NEON_srshl(auVar250,auVar22,4);
        puVar86 = (undefined8 *)(param_10 + uVar84 * 2);
        uVar326 = NEON_sqxtn(auVar250._0_8_,auVar250,4);
        *puVar86 = uVar326;
        piVar3 = (int *)(param_7 + lVar85);
        auVar303._0_4_ = *piVar3 + auVar253._0_4_ + auVar253._4_4_ + auVar341._0_4_ + auVar341._4_4_
        ;
        auVar303._4_4_ =
             piVar3[1] +
             CONCAT13(uVar295,CONCAT12(uVar294,CONCAT11(uVar293,uVar292))) +
             CONCAT13(uVar299,CONCAT12(uVar298,CONCAT11(uVar297,uVar296))) +
             auVar342._0_4_ + auVar342._4_4_;
        auVar303._8_4_ =
             piVar3[2] +
             CONCAT13(uVar284,CONCAT12(uVar283,CONCAT11(uVar282,uVar281))) +
             CONCAT13(uVar288,CONCAT12(uVar287,CONCAT11(uVar286,uVar285))) +
             auVar343._0_4_ + auVar343._4_4_;
        auVar303._12_4_ =
             piVar3[3] +
             CONCAT13(uVar268,CONCAT12(uVar267,CONCAT11(uVar266,uVar265))) +
             CONCAT13(uVar272,CONCAT12(uVar271,CONCAT11(uVar270,uVar269))) +
             auVar344._0_4_ + auVar344._4_4_;
        auVar16._10_2_ = uVar165;
        auVar16._12_2_ = uVar163;
        auVar16._14_2_ = uVar165;
        auVar250 = NEON_sshl(auVar303,auVar16,4);
        auVar7._10_2_ = uVar164;
        auVar7._12_2_ = uVar162;
        auVar7._14_2_ = uVar164;
        auVar250 = NEON_sqrdmulh(auVar250,auVar7,4);
        bVar218 = auVar250[3] & bVar151;
        bVar223 = auVar250[7] & bVar151;
        bVar228 = auVar250[0xb] & bVar151;
        bVar233 = auVar250[0xf] & bVar151;
        iVar235 = (int)(char)bVar223 >> 7;
        iVar237 = (int)(char)bVar228 >> 7;
        iVar242 = (int)(char)bVar233 >> 7;
        auVar339[3] = (char)bVar218 >> 7;
        auVar339._0_3_ = (int3)((int)(char)bVar218 >> 7);
        auVar339[4] = (char)iVar235;
        auVar339[5] = (char)((uint)iVar235 >> 8);
        auVar339[6] = (char)((uint)iVar235 >> 0x10);
        auVar339[7] = (char)bVar223 >> 7;
        auVar339[8] = (char)iVar237;
        auVar339[9] = (char)((uint)iVar237 >> 8);
        auVar339[10] = (char)((uint)iVar237 >> 0x10);
        auVar339[0xb] = (char)bVar228 >> 7;
        auVar339[0xc] = (char)iVar242;
        auVar339[0xd] = (char)((uint)iVar242 >> 8);
        auVar339[0xe] = (char)((uint)iVar242 >> 0x10);
        auVar339[0xf] = (char)bVar233 >> 7;
        auVar250 = NEON_sqadd(auVar250,auVar339,4);
        auVar23[9] = uVar145;
        auVar23[10] = uVar148;
        auVar23[0xb] = bVar151;
        auVar23[0xc] = uVar142;
        auVar23[0xd] = uVar145;
        auVar23[0xe] = uVar148;
        auVar23[0xf] = bVar151;
        auVar250 = NEON_srshl(auVar250,auVar23,4);
        uVar326 = NEON_sqxtn(auVar250._0_8_,auVar250,4);
        *(undefined8 *)((long)puVar86 + (long)(int)param_5 * 2) = uVar326;
        piVar3 = (int *)(param_7 + lVar85);
        auVar254._0_4_ = *piVar3 + auVar252._0_4_ + auVar252._4_4_ + auVar345._0_4_ + auVar345._4_4_
        ;
        auVar254._4_4_ = piVar3[1] + iVar241 + iVar236 + auVar346._0_4_ + auVar346._4_4_;
        auVar254._8_4_ = piVar3[2] + iVar240 + iVar238 + auVar347._0_4_ + auVar347._4_4_;
        auVar254._12_4_ =
             piVar3[3] +
             CONCAT13(uVar219,CONCAT12(uVar217,CONCAT11(uVar216,uVar215))) +
             CONCAT13(uVar224,CONCAT12(uVar222,CONCAT11(uVar221,uVar220))) +
             auVar348._0_4_ + auVar348._4_4_;
        auVar17._10_2_ = uVar165;
        auVar17._12_2_ = uVar163;
        auVar17._14_2_ = uVar165;
        auVar250 = NEON_sshl(auVar254,auVar17,4);
        auVar8._10_2_ = uVar164;
        auVar8._12_2_ = uVar162;
        auVar8._14_2_ = uVar164;
        auVar250 = NEON_sqrdmulh(auVar250,auVar8,4);
        bVar218 = auVar250[3] & bVar151;
        bVar223 = auVar250[7] & bVar151;
        bVar228 = auVar250[0xb] & bVar151;
        bVar233 = auVar250[0xf] & bVar151;
        iVar235 = (int)(char)bVar223 >> 7;
        iVar237 = (int)(char)bVar228 >> 7;
        iVar240 = (int)(char)bVar233 >> 7;
        auVar338[3] = (char)bVar218 >> 7;
        auVar338._0_3_ = (int3)((int)(char)bVar218 >> 7);
        auVar338[4] = (char)iVar235;
        auVar338[5] = (char)((uint)iVar235 >> 8);
        auVar338[6] = (char)((uint)iVar235 >> 0x10);
        auVar338[7] = (char)bVar223 >> 7;
        auVar338[8] = (char)iVar237;
        auVar338[9] = (char)((uint)iVar237 >> 8);
        auVar338[10] = (char)((uint)iVar237 >> 0x10);
        auVar338[0xb] = (char)bVar228 >> 7;
        auVar338[0xc] = (char)iVar240;
        auVar338[0xd] = (char)((uint)iVar240 >> 8);
        auVar338[0xe] = (char)((uint)iVar240 >> 0x10);
        auVar338[0xf] = (char)bVar233 >> 7;
        auVar250 = NEON_sqadd(auVar250,auVar338,4);
        auVar24[9] = uVar145;
        auVar24[10] = uVar148;
        auVar24[0xb] = bVar151;
        auVar24[0xc] = uVar142;
        auVar24[0xd] = uVar145;
        auVar24[0xe] = uVar148;
        auVar24[0xf] = bVar151;
        auVar250 = NEON_srshl(auVar250,auVar24,4);
        uVar326 = NEON_sqxtn(auVar250._0_8_,auVar250,4);
        *(undefined8 *)((long)puVar86 + uVar83 * 2) = uVar326;
        piVar3 = (int *)(param_7 + lVar85);
        auVar214._0_4_ = *piVar3 + auVar251._0_4_ + auVar251._4_4_ + auVar349._0_4_ + auVar349._4_4_
        ;
        auVar214._4_4_ =
             piVar3[1] +
             CONCAT13(uVar192,CONCAT12(uVar190,CONCAT11(uVar188,uVar186))) +
             CONCAT13(uVar200,CONCAT12(uVar198,CONCAT11(uVar196,uVar194))) +
             auVar350._0_4_ + auVar350._4_4_;
        auVar214._8_4_ =
             piVar3[2] +
             CONCAT13(uVar174,CONCAT12(uVar172,CONCAT11(uVar170,uVar168))) +
             CONCAT13(uVar182,CONCAT12(uVar180,CONCAT11(uVar178,uVar176))) +
             auVar351._0_4_ + auVar351._4_4_;
        auVar214._12_4_ =
             piVar3[3] +
             CONCAT13(uVar153,CONCAT12(uVar150,CONCAT11(uVar147,uVar144))) +
             CONCAT13(uVar160,CONCAT12(uVar158,CONCAT11(uVar156,uVar154))) +
             auVar352._0_4_ + auVar352._4_4_;
        auVar18._10_2_ = uVar165;
        auVar18._12_2_ = uVar163;
        auVar18._14_2_ = uVar165;
        auVar250 = NEON_sshl(auVar214,auVar18,4);
        auVar9._10_2_ = uVar164;
        auVar9._12_2_ = uVar162;
        auVar9._14_2_ = uVar164;
        auVar250 = NEON_sqrdmulh(auVar250,auVar9,4);
        bVar218 = auVar250[3] & bVar151;
        bVar223 = auVar250[7] & bVar151;
        bVar228 = auVar250[0xb] & bVar151;
        bVar233 = auVar250[0xf] & bVar151;
        iVar235 = (int)(char)bVar223 >> 7;
        iVar237 = (int)(char)bVar228 >> 7;
        iVar240 = (int)(char)bVar233 >> 7;
        auVar337[3] = (char)bVar218 >> 7;
        auVar337._0_3_ = (int3)((int)(char)bVar218 >> 7);
        auVar337[4] = (char)iVar235;
        auVar337[5] = (char)((uint)iVar235 >> 8);
        auVar337[6] = (char)((uint)iVar235 >> 0x10);
        auVar337[7] = (char)bVar223 >> 7;
        auVar337[8] = (char)iVar237;
        auVar337[9] = (char)((uint)iVar237 >> 8);
        auVar337[10] = (char)((uint)iVar237 >> 0x10);
        auVar337[0xb] = (char)bVar228 >> 7;
        auVar337[0xc] = (char)iVar240;
        auVar337[0xd] = (char)((uint)iVar240 >> 8);
        auVar337[0xe] = (char)((uint)iVar240 >> 0x10);
        auVar337[0xf] = (char)bVar233 >> 7;
        auVar250 = NEON_sqadd(auVar250,auVar337,4);
        uVar84 = uVar84 + 4;
        auVar25[9] = uVar145;
        auVar25[10] = uVar148;
        auVar25[0xb] = bVar151;
        auVar25[0xc] = uVar142;
        auVar25[0xd] = uVar145;
        auVar25[0xe] = uVar148;
        auVar25[0xf] = bVar151;
        auVar250 = NEON_srshl(auVar250,auVar25,4);
        uVar326 = NEON_sqxtn(auVar250._0_8_,auVar250,4);
        *(undefined8 *)((long)puVar86 + (uVar83 + (long)(int)param_5) * 2) = uVar326;
      } while (uVar84 < param_4);
    }
  }
  else if ((param_3 == 1) && (0 < (int)param_4)) {
    uVar1 = param_9 & ((int)param_9 >> 0x1f ^ 0xffffffffU);
    uVar2 = 0;
    if ((int)param_9 < 1) {
      uVar2 = param_9;
    }
    uVar83 = 0;
    uVar163 = (undefined2)(uVar1 >> 0x10);
    uVar144 = (undefined1)uVar2;
    uVar147 = (undefined1)(uVar2 >> 8);
    uVar150 = (undefined1)(uVar2 >> 0x10);
    bVar151 = (byte)(uVar2 >> 0x18);
    do {
      if (param_6 < 1) {
        auVar212 = ZEXT816(0);
        uVar153 = 0;
        uVar154 = 0;
        uVar156 = 0;
        uVar158 = 0;
        uVar160 = 0;
        uVar168 = 0;
        uVar170 = 0;
        uVar172 = 0;
        uVar174 = 0;
        uVar176 = 0;
        uVar178 = 0;
        uVar180 = 0;
        uVar182 = 0;
        uVar186 = 0;
        uVar188 = 0;
        uVar190 = 0;
        iVar242 = 0;
        iVar244 = 0;
        iVar246 = 0;
        iVar248 = 0;
        iVar235 = 0;
        iVar237 = 0;
        iVar240 = 0;
        iVar241 = 0;
      }
      else {
        lVar85 = 0;
        iVar235 = 0;
        iVar237 = 0;
        iVar240 = 0;
        iVar241 = 0;
        iVar242 = 0;
        iVar244 = 0;
        iVar246 = 0;
        iVar248 = 0;
        uVar153 = 0;
        uVar154 = 0;
        uVar156 = 0;
        uVar158 = 0;
        uVar160 = 0;
        uVar168 = 0;
        uVar170 = 0;
        uVar172 = 0;
        uVar174 = 0;
        uVar176 = 0;
        uVar178 = 0;
        uVar180 = 0;
        uVar182 = 0;
        uVar186 = 0;
        uVar188 = 0;
        uVar190 = 0;
        auVar250 = ZEXT816(0);
        do {
          cVar52 = *param_2;
          pcVar53 = param_2 + 1;
          pcVar54 = param_2 + 2;
          pcVar55 = param_2 + 3;
          pcVar56 = param_2 + 4;
          pcVar57 = param_2 + 5;
          pcVar58 = param_2 + 6;
          pcVar59 = param_2 + 7;
          pcVar60 = param_2 + 8;
          pcVar61 = param_2 + 9;
          pcVar62 = param_2 + 10;
          pcVar63 = param_2 + 0xb;
          pcVar64 = param_2 + 0xc;
          pcVar65 = param_2 + 0xd;
          pcVar66 = param_2 + 0xe;
          pcVar67 = param_2 + 0xf;
          uVar36 = *(undefined8 *)(param_2 + 0x18);
          uVar211 = *(undefined8 *)(param_2 + 0x10);
          uVar326 = *(undefined8 *)(param_2 + 0x28);
          uVar38 = *(undefined8 *)(param_2 + 0x20);
          uVar19 = *(undefined8 *)(param_2 + 0x38);
          uVar12 = *(undefined8 *)(param_2 + 0x30);
          pcVar4 = (char *)((long)param_1 + lVar85);
          cVar68 = *pcVar4;
          cVar69 = pcVar4[1];
          cVar70 = pcVar4[2];
          cVar71 = pcVar4[3];
          cVar72 = pcVar4[4];
          cVar73 = pcVar4[5];
          cVar74 = pcVar4[6];
          cVar75 = pcVar4[7];
          cVar76 = pcVar4[8];
          cVar77 = pcVar4[9];
          cVar78 = pcVar4[10];
          cVar79 = pcVar4[0xb];
          cVar80 = pcVar4[0xc];
          cVar81 = pcVar4[0xd];
          cVar82 = pcVar4[0xe];
          cVar87 = pcVar4[0xf];
          lVar85 = lVar85 + 0x10;
          param_2 = param_2 + 0x40;
          iVar235 = iVar235 + (int)(short)((short)cVar52 * (short)cVar68 +
                                          (short)*pcVar60 * (short)cVar76) +
                              (int)(short)((short)*pcVar53 * (short)cVar69 +
                                          (short)*pcVar61 * (short)cVar77);
          iVar237 = iVar237 + (int)(short)((short)*pcVar54 * (short)cVar70 +
                                          (short)*pcVar62 * (short)cVar78) +
                              (int)(short)((short)*pcVar55 * (short)cVar71 +
                                          (short)*pcVar63 * (short)cVar79);
          iVar240 = iVar240 + (int)(short)((short)*pcVar56 * (short)cVar72 +
                                          (short)*pcVar64 * (short)cVar80) +
                              (int)(short)((short)*pcVar57 * (short)cVar73 +
                                          (short)*pcVar65 * (short)cVar81);
          iVar241 = iVar241 + (int)(short)((short)*pcVar58 * (short)cVar74 +
                                          (short)*pcVar66 * (short)cVar82) +
                              (int)(short)((short)*pcVar59 * (short)cVar75 +
                                          (short)*pcVar67 * (short)cVar87);
          iVar242 = iVar242 + (int)(short)((short)(char)uVar211 * (short)cVar68 +
                                          (short)(char)uVar36 * (short)cVar76) +
                              (int)(short)((short)(char)((ulong)uVar211 >> 8) * (short)cVar69 +
                                          (short)(char)((ulong)uVar36 >> 8) * (short)cVar77);
          iVar244 = iVar244 + (int)(short)((short)(char)((ulong)uVar211 >> 0x10) * (short)cVar70 +
                                          (short)(char)((ulong)uVar36 >> 0x10) * (short)cVar78) +
                              (int)(short)((short)(char)((ulong)uVar211 >> 0x18) * (short)cVar71 +
                                          (short)(char)((ulong)uVar36 >> 0x18) * (short)cVar79);
          iVar246 = iVar246 + (int)(short)((short)(char)((ulong)uVar211 >> 0x20) * (short)cVar72 +
                                          (short)(char)((ulong)uVar36 >> 0x20) * (short)cVar80) +
                              (int)(short)((short)(char)((ulong)uVar211 >> 0x28) * (short)cVar73 +
                                          (short)(char)((ulong)uVar36 >> 0x28) * (short)cVar81);
          iVar248 = iVar248 + (int)(short)((short)(char)((ulong)uVar211 >> 0x30) * (short)cVar74 +
                                          (short)(char)((ulong)uVar36 >> 0x30) * (short)cVar82) +
                              (int)(short)((short)(char)((ulong)uVar211 >> 0x38) * (short)cVar75 +
                                          (short)(char)((ulong)uVar36 >> 0x38) * (short)cVar87);
          iVar329 = CONCAT13(uVar158,CONCAT12(uVar156,CONCAT11(uVar154,uVar153))) +
                    (int)(short)((short)(char)uVar38 * (short)cVar68 +
                                (short)(char)uVar326 * (short)cVar76) +
                    (int)(short)((short)(char)((ulong)uVar38 >> 8) * (short)cVar69 +
                                (short)(char)((ulong)uVar326 >> 8) * (short)cVar77);
          uVar153 = (undefined1)iVar329;
          uVar154 = (undefined1)((uint)iVar329 >> 8);
          uVar156 = (undefined1)((uint)iVar329 >> 0x10);
          uVar158 = (undefined1)((uint)iVar329 >> 0x18);
          iVar329 = CONCAT13(uVar172,CONCAT12(uVar170,CONCAT11(uVar168,uVar160))) +
                    (int)(short)((short)(char)((ulong)uVar38 >> 0x10) * (short)cVar70 +
                                (short)(char)((ulong)uVar326 >> 0x10) * (short)cVar78) +
                    (int)(short)((short)(char)((ulong)uVar38 >> 0x18) * (short)cVar71 +
                                (short)(char)((ulong)uVar326 >> 0x18) * (short)cVar79);
          uVar160 = (undefined1)iVar329;
          uVar168 = (undefined1)((uint)iVar329 >> 8);
          uVar170 = (undefined1)((uint)iVar329 >> 0x10);
          uVar172 = (undefined1)((uint)iVar329 >> 0x18);
          iVar329 = CONCAT13(uVar180,CONCAT12(uVar178,CONCAT11(uVar176,uVar174))) +
                    (int)(short)((short)(char)((ulong)uVar38 >> 0x20) * (short)cVar72 +
                                (short)(char)((ulong)uVar326 >> 0x20) * (short)cVar80) +
                    (int)(short)((short)(char)((ulong)uVar38 >> 0x28) * (short)cVar73 +
                                (short)(char)((ulong)uVar326 >> 0x28) * (short)cVar81);
          uVar174 = (undefined1)iVar329;
          uVar176 = (undefined1)((uint)iVar329 >> 8);
          uVar178 = (undefined1)((uint)iVar329 >> 0x10);
          uVar180 = (undefined1)((uint)iVar329 >> 0x18);
          iVar329 = CONCAT13(uVar190,CONCAT12(uVar188,CONCAT11(uVar186,uVar182))) +
                    (int)(short)((short)(char)((ulong)uVar38 >> 0x30) * (short)cVar74 +
                                (short)(char)((ulong)uVar326 >> 0x30) * (short)cVar82) +
                    (int)(short)((short)(char)((ulong)uVar38 >> 0x38) * (short)cVar75 +
                                (short)(char)((ulong)uVar326 >> 0x38) * (short)cVar87);
          uVar182 = (undefined1)iVar329;
          uVar186 = (undefined1)((uint)iVar329 >> 8);
          uVar188 = (undefined1)((uint)iVar329 >> 0x10);
          uVar190 = (undefined1)((uint)iVar329 >> 0x18);
          auVar212._0_4_ =
               auVar250._0_4_ +
               (int)(short)((short)(char)uVar12 * (short)cVar68 +
                           (short)(char)uVar19 * (short)cVar76) +
               (int)(short)((short)(char)((ulong)uVar12 >> 8) * (short)cVar69 +
                           (short)(char)((ulong)uVar19 >> 8) * (short)cVar77);
          auVar212._4_4_ =
               auVar250._4_4_ +
               (int)(short)((short)(char)((ulong)uVar12 >> 0x10) * (short)cVar70 +
                           (short)(char)((ulong)uVar19 >> 0x10) * (short)cVar78) +
               (int)(short)((short)(char)((ulong)uVar12 >> 0x18) * (short)cVar71 +
                           (short)(char)((ulong)uVar19 >> 0x18) * (short)cVar79);
          auVar212._8_4_ =
               auVar250._8_4_ +
               (int)(short)((short)(char)((ulong)uVar12 >> 0x20) * (short)cVar72 +
                           (short)(char)((ulong)uVar19 >> 0x20) * (short)cVar80) +
               (int)(short)((short)(char)((ulong)uVar12 >> 0x28) * (short)cVar73 +
                           (short)(char)((ulong)uVar19 >> 0x28) * (short)cVar81);
          auVar212._12_4_ =
               auVar250._12_4_ +
               (int)(short)((short)(char)((ulong)uVar12 >> 0x30) * (short)cVar74 +
                           (short)(char)((ulong)uVar19 >> 0x30) * (short)cVar82) +
               (int)(short)((short)(char)((ulong)uVar12 >> 0x38) * (short)cVar75 +
                           (short)(char)((ulong)uVar19 >> 0x38) * (short)cVar87);
          auVar250 = auVar212;
        } while (lVar85 < param_6);
      }
      auVar30._4_4_ = iVar237;
      auVar30._0_4_ = iVar235;
      auVar30._8_4_ = iVar240;
      auVar30._12_4_ = iVar241;
      auVar31._4_4_ = iVar237;
      auVar31._0_4_ = iVar235;
      auVar31._8_4_ = iVar240;
      auVar31._12_4_ = iVar241;
      auVar250 = NEON_ext(auVar30,auVar31,8,1);
      auVar33._4_4_ = iVar244;
      auVar33._0_4_ = iVar242;
      auVar33._8_4_ = iVar246;
      auVar33._12_4_ = iVar248;
      auVar34._4_4_ = iVar244;
      auVar34._0_4_ = iVar242;
      auVar34._8_4_ = iVar246;
      auVar34._12_4_ = iVar248;
      auVar251 = NEON_ext(auVar33,auVar34,8,1);
      auVar27[1] = uVar154;
      auVar27[0] = uVar153;
      auVar27[2] = uVar156;
      auVar27[3] = uVar158;
      auVar27[4] = uVar160;
      auVar27[5] = uVar168;
      auVar27[6] = uVar170;
      auVar27[7] = uVar172;
      auVar27[8] = uVar174;
      auVar27[9] = uVar176;
      auVar27[10] = uVar178;
      auVar27[0xb] = uVar180;
      auVar27[0xc] = uVar182;
      auVar27[0xd] = uVar186;
      auVar27[0xe] = uVar188;
      auVar27[0xf] = uVar190;
      auVar28[1] = uVar154;
      auVar28[0] = uVar153;
      auVar28[2] = uVar156;
      auVar28[3] = uVar158;
      auVar28[4] = uVar160;
      auVar28[5] = uVar168;
      auVar28[6] = uVar170;
      auVar28[7] = uVar172;
      auVar28[8] = uVar174;
      auVar28[9] = uVar176;
      auVar28[10] = uVar178;
      auVar28[0xb] = uVar180;
      auVar28[0xc] = uVar182;
      auVar28[0xd] = uVar186;
      auVar28[0xe] = uVar188;
      auVar28[0xf] = uVar190;
      auVar252 = NEON_ext(auVar27,auVar28,8,1);
      auVar253 = NEON_ext(auVar212,auVar212,8,1);
      piVar3 = (int *)(param_7 + uVar83 * 4);
      auVar213._0_4_ = *piVar3 + iVar235 + iVar237 + auVar250._0_4_ + auVar250._4_4_;
      auVar213._4_4_ = piVar3[1] + iVar242 + iVar244 + auVar251._0_4_ + auVar251._4_4_;
      auVar213._8_4_ =
           piVar3[2] +
           CONCAT13(uVar158,CONCAT12(uVar156,CONCAT11(uVar154,uVar153))) +
           CONCAT13(uVar172,CONCAT12(uVar170,CONCAT11(uVar168,uVar160))) +
           auVar252._0_4_ + auVar252._4_4_;
      auVar213._12_4_ =
           piVar3[3] + auVar212._0_4_ + auVar212._4_4_ + auVar253._0_4_ + auVar253._4_4_;
      auVar13[4] = (char)uVar1;
      auVar13._0_4_ = uVar1;
      auVar13[5] = (char)(uVar1 >> 8);
      auVar13[6] = (char)(uVar1 >> 0x10);
      auVar13[7] = (char)(uVar1 >> 0x18);
      auVar13._8_2_ = (short)uVar1;
      auVar13._10_2_ = uVar163;
      auVar13._12_2_ = (short)uVar1;
      auVar13._14_2_ = uVar163;
      auVar250 = NEON_sshl(auVar213,auVar13,4);
      auVar5[4] = (char)param_8;
      auVar5._0_4_ = param_8;
      auVar5[5] = uVar142;
      auVar5[6] = uVar145;
      auVar5[7] = uVar148;
      auVar5._8_2_ = uVar162;
      auVar5._10_2_ = uVar164;
      auVar5._12_2_ = uVar162;
      auVar5._14_2_ = uVar164;
      auVar250 = NEON_sqrdmulh(auVar250,auVar5,4);
      bVar218 = auVar250[3] & bVar151;
      bVar223 = auVar250[7] & bVar151;
      bVar228 = auVar250[0xb] & bVar151;
      bVar233 = auVar250[0xf] & bVar151;
      iVar235 = (int)(char)bVar223 >> 7;
      iVar237 = (int)(char)bVar228 >> 7;
      iVar240 = (int)(char)bVar233 >> 7;
      auVar29[3] = (char)bVar218 >> 7;
      auVar29._0_3_ = (int3)((int)(char)bVar218 >> 7);
      auVar29[4] = (char)iVar235;
      auVar29[5] = (char)((uint)iVar235 >> 8);
      auVar29[6] = (char)((uint)iVar235 >> 0x10);
      auVar29[7] = (char)bVar223 >> 7;
      auVar29[8] = (char)iVar237;
      auVar29[9] = (char)((uint)iVar237 >> 8);
      auVar29[10] = (char)((uint)iVar237 >> 0x10);
      auVar29[0xb] = (char)bVar228 >> 7;
      auVar29[0xc] = (char)iVar240;
      auVar29[0xd] = (char)((uint)iVar240 >> 8);
      auVar29[0xe] = (char)((uint)iVar240 >> 0x10);
      auVar29[0xf] = (char)bVar233 >> 7;
      auVar250 = NEON_sqadd(auVar250,auVar29,4);
      lVar85 = uVar83 * 2;
      uVar83 = uVar83 + 4;
      auVar20[4] = uVar144;
      auVar20._0_4_ = uVar2;
      auVar20[5] = uVar147;
      auVar20[6] = uVar150;
      auVar20[7] = bVar151;
      auVar20[8] = uVar144;
      auVar20[9] = uVar147;
      auVar20[10] = uVar150;
      auVar20[0xb] = bVar151;
      auVar20[0xc] = uVar144;
      auVar20[0xd] = uVar147;
      auVar20[0xe] = uVar150;
      auVar20[0xf] = bVar151;
      auVar250 = NEON_srshl(auVar250,auVar20,4);
      uVar211 = NEON_sqxtn(auVar250._0_8_,auVar250,4);
      *(undefined8 *)(param_10 + lVar85) = uVar211;
    } while (uVar83 < param_4);
  }
  return;
}

