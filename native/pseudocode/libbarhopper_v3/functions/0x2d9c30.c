// rea decompile_all
// name: FUN_002d9c30
// address: 0x2d9c30
// body: available
// range: 0x2d9c30-0x2da76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d9c30(undefined7 *param_1,byte *param_2,undefined1 (*param_3) [16],undefined1 *param_4,
                 long param_5,long param_6,long param_7,long param_8,int param_9,int param_10,
                 long param_11)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  uint3 uVar89;
  uint3 uVar90;
  undefined7 uVar91;
  undefined7 uVar92;
  undefined7 uVar93;
  undefined7 uVar94;
  undefined7 uVar95;
  undefined7 uVar96;
  undefined7 uVar97;
  undefined6 uVar98;
  undefined6 uVar99;
  undefined6 uVar100;
  undefined6 uVar101;
  undefined6 uVar102;
  undefined6 uVar103;
  byte *pbVar106;
  byte *pbVar105;
  byte *pbVar104;
  byte *pbVar113;
  byte *pbVar112;
  byte *pbVar111;
  byte *pbVar110;
  byte *pbVar109;
  byte *pbVar108;
  byte *pbVar107;
  undefined1 uVar114;
  long lVar115;
  undefined2 uVar116;
  long lVar117;
  undefined1 uVar118;
  int iVar119;
  int iVar120;
  undefined1 *puVar121;
  undefined1 *puVar122;
  short sVar123;
  long lVar124;
  undefined7 *puVar125;
  undefined7 *puVar126;
  undefined7 *puVar127;
  undefined7 *puVar128;
  undefined7 *puVar129;
  undefined7 *puVar130;
  undefined7 *puVar131;
  undefined7 *puVar132;
  byte *pbVar133;
  byte *pbVar134;
  byte *pbVar135;
  byte *pbVar136;
  byte *pbVar137;
  byte *pbVar138;
  byte *pbVar139;
  undefined1 *puVar140;
  undefined7 *puVar141;
  short sVar142;
  short sVar143;
  short sVar144;
  short sVar145;
  short sVar146;
  short sVar147;
  short sVar148;
  short sVar149;
  short sVar150;
  short sVar151;
  short sVar152;
  short sVar153;
  short sVar154;
  short sVar155;
  short sVar156;
  short sVar157;
  short sVar158;
  short sVar159;
  short sVar160;
  short sVar161;
  short sVar162;
  short sVar163;
  short sVar164;
  short sVar165;
  short sVar166;
  short sVar167;
  short sVar168;
  short sVar169;
  short sVar170;
  short sVar171;
  short sVar172;
  short sVar173;
  short sVar174;
  short sVar175;
  short sVar176;
  short sVar177;
  short sVar178;
  short sVar179;
  short sVar180;
  short sVar181;
  short sVar182;
  short sVar183;
  short sVar184;
  short sVar185;
  short sVar186;
  short sVar187;
  short sVar188;
  short sVar189;
  short sVar190;
  short sVar191;
  short sVar192;
  short sVar193;
  short sVar194;
  short sVar195;
  short sVar196;
  short sVar197;
  short sVar198;
  short sVar199;
  short sVar200;
  short sVar201;
  short sVar202;
  short sVar203;
  short sVar204;
  short sVar205;
  short sVar206;
  short sVar207;
  short sVar208;
  short sVar209;
  short sVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  short sVar222;
  short sVar223;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  byte bVar228;
  undefined8 uVar229;
  short sVar231;
  short sVar232;
  undefined8 uVar230;
  short sVar233;
  undefined8 uVar234;
  short sVar236;
  short sVar237;
  undefined8 uVar235;
  short sVar238;
  byte bVar239;
  undefined8 uVar240;
  short sVar242;
  undefined8 uVar241;
  short sVar243;
  byte bVar244;
  byte bVar245;
  undefined8 uVar246;
  short sVar247;
  short sVar249;
  short sVar250;
  undefined8 uVar248;
  short sVar251;
  byte bVar252;
  undefined8 uVar253;
  short sVar254;
  short sVar256;
  short sVar257;
  undefined8 uVar255;
  short sVar258;
  byte bVar259;
  undefined8 uVar260;
  short sVar261;
  short sVar263;
  short sVar264;
  short sVar265;
  short sVar266;
  undefined8 uVar262;
  short sVar267;
  byte bVar269;
  short sVar268;
  short sVar270;
  short sVar272;
  short sVar273;
  undefined8 uVar271;
  short sVar274;
  short sVar275;
  byte bVar276;
  short sVar277;
  byte bVar278;
  byte bVar279;
  short sVar280;
  byte bVar281;
  short sVar282;
  short sVar283;
  short sVar284;
  short sVar285;
  short sVar286;
  short sVar287;
  short sVar288;
  byte bVar289;
  byte bVar290;
  short sVar291;
  byte bVar292;
  short sVar293;
  short sVar294;
  short sVar295;
  short sVar296;
  byte bVar297;
  byte bVar298;
  short sVar299;
  byte bVar300;
  byte bVar301;
  byte bVar302;
  byte bVar303;
  short sVar304;
  byte bVar305;
  byte bVar306;
  byte bVar307;
  byte bVar308;
  short sVar309;
  byte bVar310;
  byte bVar311;
  byte bVar312;
  byte bVar313;
  short sVar314;
  byte bVar315;
  byte bVar316;
  short sVar317;
  short sVar318;
  short sVar319;
  short sVar320;
  byte bVar321;
  short sVar322;
  byte bVar323;
  byte bVar324;
  short sVar325;
  byte bVar326;
  byte bVar327;
  short sVar328;
  byte bVar329;
  byte bVar330;
  short sVar331;
  byte bVar332;
  short sVar333;
  short sVar334;
  short sVar335;
  short sVar336;
  byte bVar337;
  short sVar338;
  byte bVar339;
  byte bVar340;
  short sVar341;
  byte bVar342;
  byte bVar343;
  short sVar344;
  byte bVar345;
  byte bVar346;
  short sVar347;
  byte bVar348;
  short sVar349;
  short sVar350;
  short sVar351;
  short sVar352;
  int iVar353;
  int iVar354;
  undefined8 uVar355;
  int iVar380;
  int iVar381;
  int iVar382;
  undefined1 auVar356 [16];
  undefined1 auVar357 [16];
  undefined1 auVar358 [16];
  undefined1 auVar359 [16];
  undefined1 auVar360 [16];
  undefined1 auVar361 [16];
  undefined1 auVar362 [16];
  undefined1 auVar363 [16];
  undefined1 auVar364 [16];
  undefined1 auVar365 [16];
  undefined1 auVar366 [16];
  undefined1 auVar367 [16];
  undefined1 auVar368 [16];
  undefined1 auVar369 [16];
  undefined1 auVar370 [16];
  undefined1 auVar371 [16];
  undefined1 auVar372 [16];
  undefined1 auVar373 [16];
  undefined1 auVar374 [16];
  undefined1 auVar375 [16];
  undefined1 auVar376 [16];
  undefined1 auVar377 [16];
  undefined1 auVar378 [16];
  undefined1 auVar379 [16];
  int iVar383;
  int iVar393;
  int iVar394;
  undefined1 auVar384 [16];
  undefined1 auVar385 [16];
  undefined1 auVar386 [16];
  undefined1 auVar387 [16];
  undefined1 auVar388 [16];
  undefined1 auVar389 [16];
  undefined1 auVar390 [16];
  undefined1 auVar391 [16];
  undefined1 auVar392 [16];
  int iVar395;
  int iVar411;
  int iVar412;
  int iVar413;
  undefined1 auVar396 [16];
  undefined1 auVar397 [16];
  undefined1 auVar398 [16];
  undefined1 auVar399 [16];
  undefined1 auVar400 [16];
  undefined1 auVar401 [16];
  undefined1 auVar402 [16];
  undefined1 auVar403 [16];
  undefined1 auVar404 [16];
  undefined1 auVar405 [16];
  undefined1 auVar406 [16];
  undefined1 auVar407 [16];
  undefined1 auVar408 [16];
  undefined1 auVar409 [16];
  undefined1 auVar410 [16];
  int iVar414;
  int iVar423;
  int iVar424;
  int iVar425;
  undefined1 auVar415 [16];
  undefined1 auVar416 [16];
  undefined1 auVar417 [16];
  undefined1 auVar418 [16];
  undefined1 auVar419 [16];
  undefined1 auVar420 [16];
  undefined1 auVar421 [16];
  undefined1 auVar422 [16];
  
  if (param_5 <= param_6 + -8) {
    do {
      lVar124 = *(long *)(param_11 + 0x18);
      lVar117 = *(long *)(param_11 + 0x10);
      sVar123 = (short)*(undefined4 *)(param_11 + 0x28);
      uVar2 = *(undefined4 *)(param_11 + 0x34);
      uVar3 = *(undefined4 *)(param_11 + 0x40);
      uVar116 = (undefined2)*(undefined4 *)(param_11 + 0x2c);
      uVar118 = (undefined1)*(undefined4 *)(param_11 + 0x38);
      uVar114 = (undefined1)*(undefined4 *)(param_11 + 0x3c);
      pauVar1 = param_3 + 1;
      lVar115 = *(long *)(param_11 + 0x18);
      sVar227 = (short)*(undefined4 *)(param_11 + 0x30);
      pbVar137 = param_2 + lVar117;
      pbVar138 = pbVar137 + lVar117;
      sVar156 = sVar227 + (ushort)*param_2;
      sVar157 = sVar227 + (ushort)param_2[1];
      sVar158 = sVar227 + (ushort)param_2[2];
      sVar159 = sVar227 + (ushort)param_2[3];
      sVar160 = sVar227 + (ushort)param_2[4];
      sVar161 = sVar227 + (ushort)param_2[5];
      sVar162 = sVar227 + (ushort)param_2[6];
      sVar163 = sVar227 + (ushort)param_2[7];
      pbVar139 = pbVar138 + lVar117;
      sVar164 = sVar227 + (ushort)*pbVar137;
      sVar165 = sVar227 + (ushort)pbVar137[1];
      sVar166 = sVar227 + (ushort)pbVar137[2];
      sVar167 = sVar227 + (ushort)pbVar137[3];
      sVar168 = sVar227 + (ushort)pbVar137[4];
      sVar169 = sVar227 + (ushort)pbVar137[5];
      sVar170 = sVar227 + (ushort)pbVar137[6];
      sVar171 = sVar227 + (ushort)pbVar137[7];
      pbVar137 = pbVar139 + lVar117;
      sVar172 = sVar227 + (ushort)*pbVar138;
      sVar173 = sVar227 + (ushort)pbVar138[1];
      sVar174 = sVar227 + (ushort)pbVar138[2];
      sVar175 = sVar227 + (ushort)pbVar138[3];
      sVar176 = sVar227 + (ushort)pbVar138[4];
      sVar177 = sVar227 + (ushort)pbVar138[5];
      sVar178 = sVar227 + (ushort)pbVar138[6];
      sVar179 = sVar227 + (ushort)pbVar138[7];
      pbVar138 = pbVar137 + lVar117;
      sVar180 = sVar227 + (ushort)*pbVar139;
      sVar181 = sVar227 + (ushort)pbVar139[1];
      sVar182 = sVar227 + (ushort)pbVar139[2];
      sVar183 = sVar227 + (ushort)pbVar139[3];
      sVar184 = sVar227 + (ushort)pbVar139[4];
      sVar185 = sVar227 + (ushort)pbVar139[5];
      sVar186 = sVar227 + (ushort)pbVar139[6];
      sVar187 = sVar227 + (ushort)pbVar139[7];
      pbVar139 = pbVar138 + lVar117;
      sVar188 = sVar227 + (ushort)*pbVar137;
      sVar189 = sVar227 + (ushort)pbVar137[1];
      sVar190 = sVar227 + (ushort)pbVar137[2];
      sVar191 = sVar227 + (ushort)pbVar137[3];
      sVar192 = sVar227 + (ushort)pbVar137[4];
      sVar193 = sVar227 + (ushort)pbVar137[5];
      sVar194 = sVar227 + (ushort)pbVar137[6];
      sVar195 = sVar227 + (ushort)pbVar137[7];
      pbVar137 = pbVar139 + lVar117;
      sVar196 = sVar227 + (ushort)*pbVar138;
      sVar197 = sVar227 + (ushort)pbVar138[1];
      sVar198 = sVar227 + (ushort)pbVar138[2];
      sVar199 = sVar227 + (ushort)pbVar138[3];
      sVar200 = sVar227 + (ushort)pbVar138[4];
      sVar201 = sVar227 + (ushort)pbVar138[5];
      sVar202 = sVar227 + (ushort)pbVar138[6];
      sVar203 = sVar227 + (ushort)pbVar138[7];
      pbVar138 = pbVar137 + lVar117;
      sVar204 = sVar227 + (ushort)*pbVar139;
      sVar205 = sVar227 + (ushort)pbVar139[1];
      sVar206 = sVar227 + (ushort)pbVar139[2];
      sVar207 = sVar227 + (ushort)pbVar139[3];
      sVar208 = sVar227 + (ushort)pbVar139[4];
      sVar209 = sVar227 + (ushort)pbVar139[5];
      sVar210 = sVar227 + (ushort)pbVar139[6];
      sVar211 = sVar227 + (ushort)pbVar139[7];
      uVar91 = *(undefined7 *)pbVar138;
      sVar212 = sVar227 + (ushort)*pbVar137;
      sVar213 = sVar227 + (ushort)pbVar137[1];
      sVar214 = sVar227 + (ushort)pbVar137[2];
      sVar215 = sVar227 + (ushort)pbVar137[3];
      sVar216 = sVar227 + (ushort)pbVar137[4];
      sVar217 = sVar227 + (ushort)pbVar137[5];
      sVar218 = sVar227 + (ushort)pbVar137[6];
      sVar219 = sVar227 + (ushort)pbVar137[7];
      uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)*(undefined6 *)pbVar138) & 0xff00ff;
      sVar220 = sVar227 + (short)uVar89;
      sVar221 = sVar227 + (ushort)(byte)(uVar89 >> 0x10);
      sVar222 = sVar227 + (ushort)(byte)((uint7)uVar91 >> 0x10);
      sVar223 = sVar227 + (ushort)(byte)((uint7)uVar91 >> 0x18);
      sVar224 = sVar227 + (ushort)(byte)((uint7)uVar91 >> 0x20);
      sVar225 = sVar227 + (ushort)(byte)((uint7)uVar91 >> 0x28);
      sVar226 = sVar227 + (ushort)(byte)((uint7)uVar91 >> 0x30);
      sVar227 = sVar227 + (ushort)pbVar138[7];
      puVar140 = param_4;
      puVar141 = param_1;
      for (iVar354 = param_9; 1 < iVar354; iVar354 = iVar354 + -2) {
        uVar91 = *puVar141;
        puVar125 = (undefined7 *)((long)puVar141 + param_7);
        puVar129 = (undefined7 *)((long)puVar141 + param_8);
        uVar92 = *puVar125;
        puVar126 = (undefined7 *)((long)puVar125 + param_7);
        puVar128 = (undefined7 *)((long)puVar129 + param_8);
        uVar93 = *puVar126;
        puVar127 = (undefined7 *)((long)puVar126 + param_7);
        pbVar137 = (byte *)((long)puVar128 + param_8);
        uVar94 = *puVar129;
        puVar130 = (undefined7 *)((long)puVar129 + param_7);
        uVar95 = *puVar130;
        puVar131 = (undefined7 *)((long)puVar130 + param_7);
        uVar96 = *puVar131;
        puVar132 = (undefined7 *)((long)puVar131 + param_7);
        puVar122 = puVar140 + lVar115;
        uVar97 = *puVar128;
        pbVar139 = (byte *)((long)puVar128 + param_7);
        uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)*(undefined6 *)puVar141) & 0xff00ff;
        uVar355 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar229 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar141 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x20))));
        pbVar133 = pbVar139 + param_7;
        uVar89 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar125) & 0xff00ff;
        uVar230 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar234 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar125 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
        pbVar134 = pbVar133 + param_7;
        uVar89 = CONCAT12((char)((uint7)uVar93 >> 8),(short)*(undefined6 *)puVar126) & 0xff00ff;
        uVar235 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar240 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar126 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x20))));
        pbVar135 = pbVar137 + param_7;
        uVar89 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar129) & 0xff00ff;
        uVar241 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar246 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar129 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
        pbVar136 = pbVar135 + param_7;
        uVar89 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar130) & 0xff00ff;
        uVar248 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar253 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar130 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
        pbVar138 = pbVar136 + param_7;
        uVar89 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
        uVar255 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar260 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar131 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
        iVar353 = *(int *)*param_3;
        iVar380 = *(int *)(*param_3 + 4);
        iVar381 = *(int *)(*param_3 + 8);
        iVar382 = *(int *)(*param_3 + 0xc);
        uVar89 = CONCAT12((char)((uint7)uVar97 >> 8),(short)*(undefined6 *)puVar128) & 0xff00ff;
        uVar262 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar271 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar128 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x20))));
        iVar383 = *(int *)*pauVar1;
        iVar393 = *(int *)(param_3[1] + 4);
        iVar394 = *(int *)(param_3[1] + 8);
        iVar120 = *(int *)(param_3[1] + 0xc);
        sVar274 = sVar123 + (ushort)*pbVar139;
        sVar275 = sVar123 + (ushort)pbVar139[1];
        sVar277 = sVar123 + (ushort)pbVar139[2];
        sVar280 = sVar123 + (ushort)pbVar139[3];
        sVar282 = sVar123 + (ushort)pbVar139[4];
        sVar283 = sVar123 + (ushort)pbVar139[5];
        sVar284 = sVar123 + (ushort)pbVar139[6];
        sVar285 = sVar123 + (ushort)pbVar139[7];
        iVar395 = *(int *)*param_3;
        iVar411 = *(int *)(*param_3 + 4);
        iVar412 = *(int *)(*param_3 + 8);
        iVar413 = *(int *)(*param_3 + 0xc);
        sVar286 = sVar123 + (ushort)*pbVar133;
        sVar287 = sVar123 + (ushort)pbVar133[1];
        sVar288 = sVar123 + (ushort)pbVar133[2];
        sVar291 = sVar123 + (ushort)pbVar133[3];
        sVar293 = sVar123 + (ushort)pbVar133[4];
        sVar294 = sVar123 + (ushort)pbVar133[5];
        sVar295 = sVar123 + (ushort)pbVar133[6];
        sVar296 = sVar123 + (ushort)pbVar133[7];
        iVar414 = *(int *)*pauVar1;
        iVar423 = *(int *)(param_3[1] + 4);
        iVar424 = *(int *)(param_3[1] + 8);
        iVar425 = *(int *)(param_3[1] + 0xc);
        sVar299 = sVar123 + (ushort)*pbVar137;
        sVar304 = sVar123 + (ushort)pbVar137[1];
        sVar309 = sVar123 + (ushort)pbVar137[2];
        sVar314 = sVar123 + (ushort)pbVar137[3];
        sVar317 = sVar123 + (ushort)pbVar137[4];
        sVar318 = sVar123 + (ushort)pbVar137[5];
        sVar319 = sVar123 + (ushort)pbVar137[6];
        sVar320 = sVar123 + (ushort)pbVar137[7];
        sVar322 = sVar123 + (ushort)*pbVar135;
        sVar325 = sVar123 + (ushort)pbVar135[1];
        sVar328 = sVar123 + (ushort)pbVar135[2];
        sVar331 = sVar123 + (ushort)pbVar135[3];
        sVar333 = sVar123 + (ushort)pbVar135[4];
        sVar334 = sVar123 + (ushort)pbVar135[5];
        sVar335 = sVar123 + (ushort)pbVar135[6];
        sVar336 = sVar123 + (ushort)pbVar135[7];
        sVar338 = sVar123 + (ushort)*pbVar136;
        sVar341 = sVar123 + (ushort)pbVar136[1];
        sVar344 = sVar123 + (ushort)pbVar136[2];
        sVar347 = sVar123 + (ushort)pbVar136[3];
        sVar349 = sVar123 + (ushort)pbVar136[4];
        sVar350 = sVar123 + (ushort)pbVar136[5];
        sVar351 = sVar123 + (ushort)pbVar136[6];
        sVar352 = sVar123 + (ushort)pbVar136[7];
        puVar121 = puVar140;
        if (param_10 == 2) {
LAB_002da0a0:
          sVar273 = (short)((ulong)uVar241 >> 0x10);
          sVar242 = (short)((ulong)uVar241 >> 0x20);
          sVar243 = (short)((ulong)uVar241 >> 0x30);
          uVar91 = *puVar127;
          bVar228 = *(byte *)((long)puVar127 + 7);
          sVar261 = (short)((ulong)uVar246 >> 0x10);
          sVar266 = (short)((ulong)uVar246 >> 0x20);
          sVar270 = (short)((ulong)uVar246 >> 0x30);
          sVar231 = (short)((ulong)uVar230 >> 0x10);
          sVar232 = (short)((ulong)uVar230 >> 0x20);
          sVar233 = (short)((ulong)uVar230 >> 0x30);
          sVar144 = (short)((ulong)uVar234 >> 0x10);
          sVar148 = (short)((ulong)uVar234 >> 0x20);
          sVar152 = (short)((ulong)uVar234 >> 0x30);
          sVar247 = (short)uVar248;
          sVar249 = (short)((ulong)uVar248 >> 0x10);
          sVar250 = (short)((ulong)uVar248 >> 0x20);
          sVar251 = (short)((ulong)uVar248 >> 0x30);
          sVar142 = (short)uVar253;
          sVar145 = (short)((ulong)uVar253 >> 0x10);
          sVar149 = (short)((ulong)uVar253 >> 0x20);
          sVar153 = (short)((ulong)uVar253 >> 0x30);
          sVar236 = (short)((ulong)uVar235 >> 0x10);
          sVar237 = (short)((ulong)uVar235 >> 0x20);
          sVar238 = (short)((ulong)uVar235 >> 0x30);
          sVar146 = (short)((ulong)uVar240 >> 0x10);
          sVar150 = (short)((ulong)uVar240 >> 0x20);
          sVar154 = (short)((ulong)uVar240 >> 0x30);
          sVar254 = (short)uVar255;
          sVar256 = (short)((ulong)uVar255 >> 0x10);
          sVar257 = (short)((ulong)uVar255 >> 0x20);
          sVar258 = (short)((ulong)uVar255 >> 0x30);
          sVar143 = (short)uVar260;
          sVar147 = (short)((ulong)uVar260 >> 0x10);
          sVar151 = (short)((ulong)uVar260 >> 0x20);
          sVar155 = (short)((ulong)uVar260 >> 0x30);
          uVar98 = *(undefined6 *)puVar132;
          uVar92 = *puVar132;
          bVar244 = *(byte *)((long)puVar132 + 7);
          sVar263 = (short)((ulong)uVar262 >> 0x10);
          sVar265 = (short)((ulong)uVar262 >> 0x20);
          sVar267 = (short)((ulong)uVar262 >> 0x30);
          sVar264 = (short)((ulong)uVar271 >> 0x10);
          sVar268 = (short)((ulong)uVar271 >> 0x20);
          sVar272 = (short)((ulong)uVar271 >> 0x30);
          uVar99 = *(undefined6 *)pbVar134;
          uVar93 = *(undefined7 *)pbVar134;
          bVar239 = pbVar134[7];
          bVar245 = *pbVar138;
          bVar252 = pbVar138[1];
          bVar259 = pbVar138[2];
          bVar269 = pbVar138[3];
          bVar297 = pbVar138[4];
          bVar300 = pbVar138[5];
          bVar302 = pbVar138[6];
          bVar305 = pbVar138[7];
          auVar363._0_4_ =
               iVar353 + (int)sVar156 * (int)(short)uVar355 + (int)sVar164 * (int)(short)uVar230 +
               (int)sVar172 * (int)(short)uVar235 + (int)sVar180 * (int)(short)uVar241 +
               (int)sVar188 * (int)sVar247 + (int)sVar196 * (int)sVar254 +
               (int)sVar204 * (int)(short)uVar262 + (int)sVar212 * (int)sVar274 +
               (int)sVar220 * (int)sVar286;
          auVar363._4_4_ =
               iVar380 + (int)sVar157 * (int)(short)((ulong)uVar355 >> 0x10) +
               (int)sVar165 * (int)sVar231 + (int)sVar173 * (int)sVar236 +
               (int)sVar181 * (int)sVar273 + (int)sVar189 * (int)sVar249 +
               (int)sVar197 * (int)sVar256 + (int)sVar205 * (int)sVar263 +
               (int)sVar213 * (int)sVar275 + (int)sVar221 * (int)sVar287;
          auVar363._8_4_ =
               iVar381 + (int)sVar158 * (int)(short)((ulong)uVar355 >> 0x20) +
               (int)sVar166 * (int)sVar232 + (int)sVar174 * (int)sVar237 +
               (int)sVar182 * (int)sVar242 + (int)sVar190 * (int)sVar250 +
               (int)sVar198 * (int)sVar257 + (int)sVar206 * (int)sVar265 +
               (int)sVar214 * (int)sVar277 + (int)sVar222 * (int)sVar288;
          auVar363._12_4_ =
               iVar382 + (int)sVar159 * (int)(short)((ulong)uVar355 >> 0x30) +
               (int)sVar167 * (int)sVar233 + (int)sVar175 * (int)sVar238 +
               (int)sVar183 * (int)sVar243 + (int)sVar191 * (int)sVar251 +
               (int)sVar199 * (int)sVar258 + (int)sVar207 * (int)sVar267 +
               (int)sVar215 * (int)sVar280 + (int)sVar223 * (int)sVar291;
          auVar387._0_4_ =
               iVar383 + (int)sVar160 * (int)(short)uVar229 + (int)sVar168 * (int)(short)uVar234 +
               (int)sVar176 * (int)(short)uVar240 + (int)sVar184 * (int)(short)uVar246 +
               (int)sVar192 * (int)sVar142 + (int)sVar200 * (int)sVar143 +
               (int)sVar208 * (int)(short)uVar271 + (int)sVar216 * (int)sVar282 +
               (int)sVar224 * (int)sVar293;
          auVar387._4_4_ =
               iVar393 + (int)sVar161 * (int)(short)((ulong)uVar229 >> 0x10) +
               (int)sVar169 * (int)sVar144 + (int)sVar177 * (int)sVar146 +
               (int)sVar185 * (int)sVar261 + (int)sVar193 * (int)sVar145 +
               (int)sVar201 * (int)sVar147 + (int)sVar209 * (int)sVar264 +
               (int)sVar217 * (int)sVar283 + (int)sVar225 * (int)sVar294;
          auVar387._8_4_ =
               iVar394 + (int)sVar162 * (int)(short)((ulong)uVar229 >> 0x20) +
               (int)sVar170 * (int)sVar148 + (int)sVar178 * (int)sVar150 +
               (int)sVar186 * (int)sVar266 + (int)sVar194 * (int)sVar149 +
               (int)sVar202 * (int)sVar151 + (int)sVar210 * (int)sVar268 +
               (int)sVar218 * (int)sVar284 + (int)sVar226 * (int)sVar295;
          auVar387._12_4_ =
               iVar120 + (int)sVar163 * (int)(short)((ulong)uVar229 >> 0x30) +
               (int)sVar171 * (int)sVar152 + (int)sVar179 * (int)sVar154 +
               (int)sVar187 * (int)sVar270 + (int)sVar195 * (int)sVar153 +
               (int)sVar203 * (int)sVar155 + (int)sVar211 * (int)sVar272 +
               (int)sVar219 * (int)sVar285 + (int)sVar227 * (int)sVar296;
          auVar401._0_4_ =
               iVar395 + (int)sVar156 * (int)(short)uVar241 + (int)sVar164 * (int)sVar247 +
               (int)sVar172 * (int)sVar254 + (int)sVar180 * (int)(short)uVar262 +
               (int)sVar188 * (int)sVar274 + (int)sVar196 * (int)sVar286 +
               (int)sVar204 * (int)sVar299 + (int)sVar212 * (int)sVar322 +
               (int)sVar220 * (int)sVar338;
          auVar401._4_4_ =
               iVar411 + (int)sVar157 * (int)sVar273 + (int)sVar165 * (int)sVar249 +
               (int)sVar173 * (int)sVar256 + (int)sVar181 * (int)sVar263 +
               (int)sVar189 * (int)sVar275 + (int)sVar197 * (int)sVar287 +
               (int)sVar205 * (int)sVar304 + (int)sVar213 * (int)sVar325 +
               (int)sVar221 * (int)sVar341;
          auVar401._8_4_ =
               iVar412 + (int)sVar158 * (int)sVar242 + (int)sVar166 * (int)sVar250 +
               (int)sVar174 * (int)sVar257 + (int)sVar182 * (int)sVar265 +
               (int)sVar190 * (int)sVar277 + (int)sVar198 * (int)sVar288 +
               (int)sVar206 * (int)sVar309 + (int)sVar214 * (int)sVar328 +
               (int)sVar222 * (int)sVar344;
          auVar401._12_4_ =
               iVar413 + (int)sVar159 * (int)sVar243 + (int)sVar167 * (int)sVar251 +
               (int)sVar175 * (int)sVar258 + (int)sVar183 * (int)sVar267 +
               (int)sVar191 * (int)sVar280 + (int)sVar199 * (int)sVar291 +
               (int)sVar207 * (int)sVar314 + (int)sVar215 * (int)sVar331 +
               (int)sVar223 * (int)sVar347;
          auVar418._0_4_ =
               iVar414 + (int)sVar160 * (int)(short)uVar246 + (int)sVar168 * (int)sVar142 +
               (int)sVar176 * (int)sVar143 + (int)sVar184 * (int)(short)uVar271 +
               (int)sVar192 * (int)sVar282 + (int)sVar200 * (int)sVar293 +
               (int)sVar208 * (int)sVar317 + (int)sVar216 * (int)sVar333 +
               (int)sVar224 * (int)sVar349;
          auVar418._4_4_ =
               iVar423 + (int)sVar161 * (int)sVar261 + (int)sVar169 * (int)sVar145 +
               (int)sVar177 * (int)sVar147 + (int)sVar185 * (int)sVar264 +
               (int)sVar193 * (int)sVar283 + (int)sVar201 * (int)sVar294 +
               (int)sVar209 * (int)sVar318 + (int)sVar217 * (int)sVar334 +
               (int)sVar225 * (int)sVar350;
          auVar418._8_4_ =
               iVar424 + (int)sVar162 * (int)sVar266 + (int)sVar170 * (int)sVar149 +
               (int)sVar178 * (int)sVar151 + (int)sVar186 * (int)sVar268 +
               (int)sVar194 * (int)sVar284 + (int)sVar202 * (int)sVar295 +
               (int)sVar210 * (int)sVar319 + (int)sVar218 * (int)sVar335 +
               (int)sVar226 * (int)sVar351;
          auVar418._12_4_ =
               iVar425 + (int)sVar163 * (int)sVar270 + (int)sVar171 * (int)sVar153 +
               (int)sVar179 * (int)sVar155 + (int)sVar187 * (int)sVar272 +
               (int)sVar195 * (int)sVar285 + (int)sVar203 * (int)sVar296 +
               (int)sVar211 * (int)sVar320 + (int)sVar219 * (int)sVar336 +
               (int)sVar227 * (int)sVar352;
          auVar8._4_4_ = uVar2;
          auVar8._0_4_ = uVar2;
          auVar8._8_4_ = uVar2;
          auVar8._12_4_ = uVar2;
          auVar357 = NEON_sqrdmulh(auVar363,auVar8,4);
          auVar9._4_4_ = uVar2;
          auVar9._0_4_ = uVar2;
          auVar9._8_4_ = uVar2;
          auVar9._12_4_ = uVar2;
          auVar385 = NEON_sqrdmulh(auVar387,auVar9,4);
          auVar10._4_4_ = uVar2;
          auVar10._0_4_ = uVar2;
          auVar10._8_4_ = uVar2;
          auVar10._12_4_ = uVar2;
          auVar397 = NEON_sqrdmulh(auVar401,auVar10,4);
          auVar11._4_4_ = uVar2;
          auVar11._0_4_ = uVar2;
          auVar11._8_4_ = uVar2;
          auVar11._12_4_ = uVar2;
          auVar416 = NEON_sqrdmulh(auVar418,auVar11,4);
          auVar38._4_4_ = uVar3;
          auVar38._0_4_ = uVar3;
          auVar38._8_4_ = uVar3;
          auVar38._12_4_ = uVar3;
          auVar357 = NEON_sqrshl(auVar357,auVar38,4);
          auVar39._4_4_ = uVar3;
          auVar39._0_4_ = uVar3;
          auVar39._8_4_ = uVar3;
          auVar39._12_4_ = uVar3;
          auVar385 = NEON_sqrshl(auVar385,auVar39,4);
          auVar40._4_4_ = uVar3;
          auVar40._0_4_ = uVar3;
          auVar40._8_4_ = uVar3;
          auVar40._12_4_ = uVar3;
          auVar397 = NEON_sqrshl(auVar397,auVar40,4);
          auVar41._4_4_ = uVar3;
          auVar41._0_4_ = uVar3;
          auVar41._8_4_ = uVar3;
          auVar41._12_4_ = uVar3;
          auVar416 = NEON_sqrshl(auVar416,auVar41,4);
          auVar364._8_8_ = auVar357._8_8_;
          auVar364._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
          auVar357 = NEON_sqxtn2(auVar364,auVar385,4);
          auVar402._8_8_ = auVar397._8_8_;
          auVar402._0_8_ = NEON_sqxtn(auVar397._0_8_,auVar397,4);
          auVar385 = NEON_sqxtn2(auVar402,auVar416,4);
          auVar64._2_2_ = uVar116;
          auVar64._0_2_ = uVar116;
          auVar64._4_2_ = uVar116;
          auVar64._6_2_ = uVar116;
          auVar64._8_2_ = uVar116;
          auVar64._10_2_ = uVar116;
          auVar64._12_2_ = uVar116;
          auVar64._14_2_ = uVar116;
          auVar357 = NEON_sqadd(auVar357,auVar64,2);
          auVar65._2_2_ = uVar116;
          auVar65._0_2_ = uVar116;
          auVar65._4_2_ = uVar116;
          auVar65._6_2_ = uVar116;
          auVar65._8_2_ = uVar116;
          auVar65._10_2_ = uVar116;
          auVar65._12_2_ = uVar116;
          auVar65._14_2_ = uVar116;
          auVar385 = NEON_sqadd(auVar385,auVar65,2);
          auVar365._8_8_ = auVar357._8_8_;
          auVar365._0_8_ = NEON_sqxtun(auVar357._0_8_,auVar357,2);
          auVar357 = NEON_sqxtun2(auVar365,auVar385,2);
          iVar353 = *(int *)*pauVar1;
          iVar380 = *(int *)(param_3[1] + 4);
          iVar381 = *(int *)(param_3[1] + 8);
          iVar382 = *(int *)(param_3[1] + 0xc);
          auVar77[1] = uVar118;
          auVar77[0] = uVar118;
          auVar77[2] = uVar118;
          auVar77[3] = uVar118;
          auVar77[4] = uVar118;
          auVar77[5] = uVar118;
          auVar77[6] = uVar118;
          auVar77[7] = uVar118;
          auVar77[8] = uVar118;
          auVar77[9] = uVar118;
          auVar77[10] = uVar118;
          auVar77[0xb] = uVar118;
          auVar77[0xc] = uVar118;
          auVar77[0xd] = uVar118;
          auVar77[0xe] = uVar118;
          auVar77[0xf] = uVar118;
          auVar357 = NEON_umax(auVar357,auVar77,1);
          auVar84[1] = uVar114;
          auVar84[0] = uVar114;
          auVar84[2] = uVar114;
          auVar84[3] = uVar114;
          auVar84[4] = uVar114;
          auVar84[5] = uVar114;
          auVar84[6] = uVar114;
          auVar84[7] = uVar114;
          auVar84[8] = uVar114;
          auVar84[9] = uVar114;
          auVar84[10] = uVar114;
          auVar84[0xb] = uVar114;
          auVar84[0xc] = uVar114;
          auVar84[0xd] = uVar114;
          auVar84[0xe] = uVar114;
          auVar84[0xf] = uVar114;
          auVar357 = NEON_umin(auVar357,auVar84,1);
          iVar383 = *(int *)*pauVar1;
          iVar393 = *(int *)(param_3[1] + 4);
          iVar394 = *(int *)(param_3[1] + 8);
          iVar120 = *(int *)(param_3[1] + 0xc);
          uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)*(undefined6 *)puVar127) & 0xff00ff;
          *puVar121 = auVar357[0];
          puVar121[1] = auVar357[1];
          puVar121[2] = auVar357[2];
          puVar121[3] = auVar357[3];
          puVar121[4] = auVar357[4];
          puVar121[5] = auVar357[5];
          puVar121[6] = auVar357[6];
          puVar121[7] = auVar357[7];
          puVar121 = puVar121 + lVar117;
          uVar90 = CONCAT12((char)((uint7)uVar92 >> 8),(short)uVar98) & 0xff00ff;
          sVar299 = sVar123 + (short)uVar90;
          sVar304 = sVar123 + (ushort)(byte)(uVar90 >> 0x10);
          sVar309 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x10);
          sVar314 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x18);
          sVar317 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x20);
          sVar318 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x28);
          sVar319 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x30);
          sVar320 = sVar123 + (ushort)bVar244;
          *puVar122 = auVar357[8];
          puVar122[1] = auVar357[9];
          puVar122[2] = auVar357[10];
          puVar122[3] = auVar357[0xb];
          puVar122[4] = auVar357[0xc];
          puVar122[5] = auVar357[0xd];
          puVar122[6] = auVar357[0xe];
          puVar122[7] = auVar357[0xf];
          puVar122 = puVar122 + lVar117;
          uVar90 = CONCAT12((char)((uint7)uVar93 >> 8),(short)uVar99) & 0xff00ff;
          sVar261 = sVar123 + (short)uVar90;
          sVar264 = sVar123 + (ushort)(byte)(uVar90 >> 0x10);
          sVar266 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x10);
          sVar268 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x18);
          sVar270 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x20);
          sVar272 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x28);
          sVar273 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x30);
          auVar366._0_4_ =
               *(int *)*param_3 + (int)sVar156 * (int)(short)uVar230 +
               (int)sVar164 * (int)(short)uVar235 +
               (int)sVar172 * (int)(short)(sVar123 + (short)uVar89) + (int)sVar180 * (int)sVar247 +
               (int)sVar188 * (int)sVar254 + (int)sVar196 * (int)sVar299 +
               (int)sVar204 * (int)sVar274 + (int)sVar212 * (int)sVar286 +
               (int)sVar220 * (int)sVar261;
          auVar366._4_4_ =
               *(int *)(*param_3 + 4) + (int)sVar157 * (int)sVar231 + (int)sVar165 * (int)sVar236 +
               (int)sVar173 * (int)(short)(sVar123 + (ushort)(byte)(uVar89 >> 0x10)) +
               (int)sVar181 * (int)sVar249 + (int)sVar189 * (int)sVar256 +
               (int)sVar197 * (int)sVar304 + (int)sVar205 * (int)sVar275 +
               (int)sVar213 * (int)sVar287 + (int)sVar221 * (int)sVar264;
          auVar366._8_4_ =
               *(int *)(*param_3 + 8) + (int)sVar158 * (int)sVar232 + (int)sVar166 * (int)sVar237 +
               (int)sVar174 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x10)) +
               (int)sVar182 * (int)sVar250 + (int)sVar190 * (int)sVar257 +
               (int)sVar198 * (int)sVar309 + (int)sVar206 * (int)sVar277 +
               (int)sVar214 * (int)sVar288 + (int)sVar222 * (int)sVar266;
          auVar366._12_4_ =
               *(int *)(*param_3 + 0xc) + (int)sVar159 * (int)sVar233 + (int)sVar167 * (int)sVar238
               + (int)sVar175 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x18)) +
               (int)sVar183 * (int)sVar251 + (int)sVar191 * (int)sVar258 +
               (int)sVar199 * (int)sVar314 + (int)sVar207 * (int)sVar280 +
               (int)sVar215 * (int)sVar291 + (int)sVar223 * (int)sVar268;
          auVar388._0_4_ =
               iVar353 + (int)sVar160 * (int)(short)uVar234 + (int)sVar168 * (int)(short)uVar240 +
               (int)sVar176 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x20)) +
               (int)sVar184 * (int)sVar142 + (int)sVar192 * (int)sVar143 +
               (int)sVar200 * (int)sVar317 + (int)sVar208 * (int)sVar282 +
               (int)sVar216 * (int)sVar293 + (int)sVar224 * (int)sVar270;
          auVar388._4_4_ =
               iVar380 + (int)sVar161 * (int)sVar144 + (int)sVar169 * (int)sVar146 +
               (int)sVar177 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x28)) +
               (int)sVar185 * (int)sVar145 + (int)sVar193 * (int)sVar147 +
               (int)sVar201 * (int)sVar318 + (int)sVar209 * (int)sVar283 +
               (int)sVar217 * (int)sVar294 + (int)sVar225 * (int)sVar272;
          auVar388._8_4_ =
               iVar381 + (int)sVar162 * (int)sVar148 + (int)sVar170 * (int)sVar150 +
               (int)sVar178 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x30)) +
               (int)sVar186 * (int)sVar149 + (int)sVar194 * (int)sVar151 +
               (int)sVar202 * (int)sVar319 + (int)sVar210 * (int)sVar284 +
               (int)sVar218 * (int)sVar295 + (int)sVar226 * (int)sVar273;
          auVar388._12_4_ =
               iVar382 + (int)sVar163 * (int)sVar152 + (int)sVar171 * (int)sVar154 +
               (int)sVar179 * (int)(short)(sVar123 + (ushort)bVar228) + (int)sVar187 * (int)sVar153
               + (int)sVar195 * (int)sVar155 + (int)sVar203 * (int)sVar320 +
               (int)sVar211 * (int)sVar285 + (int)sVar219 * (int)sVar296 +
               (int)sVar227 * (int)(short)(sVar123 + (ushort)bVar239);
          auVar403._0_4_ =
               *(int *)*param_3 + (int)sVar156 * (int)sVar247 + (int)sVar164 * (int)sVar254 +
               (int)sVar172 * (int)sVar299 + (int)sVar180 * (int)sVar274 +
               (int)sVar188 * (int)sVar286 + (int)sVar196 * (int)sVar261 +
               (int)sVar204 * (int)sVar322 + (int)sVar212 * (int)sVar338 +
               (int)sVar220 * (int)(short)(sVar123 + (ushort)bVar245);
          auVar403._4_4_ =
               *(int *)(*param_3 + 4) + (int)sVar157 * (int)sVar249 + (int)sVar165 * (int)sVar256 +
               (int)sVar173 * (int)sVar304 + (int)sVar181 * (int)sVar275 +
               (int)sVar189 * (int)sVar287 + (int)sVar197 * (int)sVar264 +
               (int)sVar205 * (int)sVar325 + (int)sVar213 * (int)sVar341 +
               (int)sVar221 * (int)(short)(sVar123 + (ushort)bVar252);
          auVar403._8_4_ =
               *(int *)(*param_3 + 8) + (int)sVar158 * (int)sVar250 + (int)sVar166 * (int)sVar257 +
               (int)sVar174 * (int)sVar309 + (int)sVar182 * (int)sVar277 +
               (int)sVar190 * (int)sVar288 + (int)sVar198 * (int)sVar266 +
               (int)sVar206 * (int)sVar328 + (int)sVar214 * (int)sVar344 +
               (int)sVar222 * (int)(short)(sVar123 + (ushort)bVar259);
          auVar403._12_4_ =
               *(int *)(*param_3 + 0xc) + (int)sVar159 * (int)sVar251 + (int)sVar167 * (int)sVar258
               + (int)sVar175 * (int)sVar314 + (int)sVar183 * (int)sVar280 +
               (int)sVar191 * (int)sVar291 + (int)sVar199 * (int)sVar268 +
               (int)sVar207 * (int)sVar331 + (int)sVar215 * (int)sVar347 +
               (int)sVar223 * (int)(short)(sVar123 + (ushort)bVar269);
          auVar419._0_4_ =
               iVar383 + (int)sVar160 * (int)sVar142 + (int)sVar168 * (int)sVar143 +
               (int)sVar176 * (int)sVar317 + (int)sVar184 * (int)sVar282 +
               (int)sVar192 * (int)sVar293 + (int)sVar200 * (int)sVar270 +
               (int)sVar208 * (int)sVar333 + (int)sVar216 * (int)sVar349 +
               (int)sVar224 * (int)(short)(sVar123 + (ushort)bVar297);
          auVar419._4_4_ =
               iVar393 + (int)sVar161 * (int)sVar145 + (int)sVar169 * (int)sVar147 +
               (int)sVar177 * (int)sVar318 + (int)sVar185 * (int)sVar283 +
               (int)sVar193 * (int)sVar294 + (int)sVar201 * (int)sVar272 +
               (int)sVar209 * (int)sVar334 + (int)sVar217 * (int)sVar350 +
               (int)sVar225 * (int)(short)(sVar123 + (ushort)bVar300);
          auVar419._8_4_ =
               iVar394 + (int)sVar162 * (int)sVar149 + (int)sVar170 * (int)sVar151 +
               (int)sVar178 * (int)sVar319 + (int)sVar186 * (int)sVar284 +
               (int)sVar194 * (int)sVar295 + (int)sVar202 * (int)sVar273 +
               (int)sVar210 * (int)sVar335 + (int)sVar218 * (int)sVar351 +
               (int)sVar226 * (int)(short)(sVar123 + (ushort)bVar302);
          auVar419._12_4_ =
               iVar120 + (int)sVar163 * (int)sVar153 + (int)sVar171 * (int)sVar155 +
               (int)sVar179 * (int)sVar320 + (int)sVar187 * (int)sVar285 +
               (int)sVar195 * (int)sVar296 + (int)sVar203 * (int)(short)(sVar123 + (ushort)bVar239)
               + (int)sVar211 * (int)sVar336 + (int)sVar219 * (int)sVar352 +
               (int)sVar227 * (int)(short)(sVar123 + (ushort)bVar305);
          auVar12._4_4_ = uVar2;
          auVar12._0_4_ = uVar2;
          auVar12._8_4_ = uVar2;
          auVar12._12_4_ = uVar2;
          auVar357 = NEON_sqrdmulh(auVar366,auVar12,4);
          auVar13._4_4_ = uVar2;
          auVar13._0_4_ = uVar2;
          auVar13._8_4_ = uVar2;
          auVar13._12_4_ = uVar2;
          auVar385 = NEON_sqrdmulh(auVar388,auVar13,4);
          auVar14._4_4_ = uVar2;
          auVar14._0_4_ = uVar2;
          auVar14._8_4_ = uVar2;
          auVar14._12_4_ = uVar2;
          auVar397 = NEON_sqrdmulh(auVar403,auVar14,4);
          auVar15._4_4_ = uVar2;
          auVar15._0_4_ = uVar2;
          auVar15._8_4_ = uVar2;
          auVar15._12_4_ = uVar2;
          auVar416 = NEON_sqrdmulh(auVar419,auVar15,4);
          auVar42._4_4_ = uVar3;
          auVar42._0_4_ = uVar3;
          auVar42._8_4_ = uVar3;
          auVar42._12_4_ = uVar3;
          auVar357 = NEON_sqrshl(auVar357,auVar42,4);
          auVar43._4_4_ = uVar3;
          auVar43._0_4_ = uVar3;
          auVar43._8_4_ = uVar3;
          auVar43._12_4_ = uVar3;
          auVar385 = NEON_sqrshl(auVar385,auVar43,4);
          auVar44._4_4_ = uVar3;
          auVar44._0_4_ = uVar3;
          auVar44._8_4_ = uVar3;
          auVar44._12_4_ = uVar3;
          auVar397 = NEON_sqrshl(auVar397,auVar44,4);
          auVar45._4_4_ = uVar3;
          auVar45._0_4_ = uVar3;
          auVar45._8_4_ = uVar3;
          auVar45._12_4_ = uVar3;
          auVar416 = NEON_sqrshl(auVar416,auVar45,4);
          auVar367._8_8_ = auVar357._8_8_;
          auVar367._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
          auVar357 = NEON_sqxtn2(auVar367,auVar385,4);
          auVar404._8_8_ = auVar397._8_8_;
          auVar404._0_8_ = NEON_sqxtn(auVar397._0_8_,auVar397,4);
          auVar385 = NEON_sqxtn2(auVar404,auVar416,4);
          auVar66._2_2_ = uVar116;
          auVar66._0_2_ = uVar116;
          auVar66._4_2_ = uVar116;
          auVar66._6_2_ = uVar116;
          auVar66._8_2_ = uVar116;
          auVar66._10_2_ = uVar116;
          auVar66._12_2_ = uVar116;
          auVar66._14_2_ = uVar116;
          auVar357 = NEON_sqadd(auVar357,auVar66,2);
          auVar67._2_2_ = uVar116;
          auVar67._0_2_ = uVar116;
          auVar67._4_2_ = uVar116;
          auVar67._6_2_ = uVar116;
          auVar67._8_2_ = uVar116;
          auVar67._10_2_ = uVar116;
          auVar67._12_2_ = uVar116;
          auVar67._14_2_ = uVar116;
          auVar385 = NEON_sqadd(auVar385,auVar67,2);
          auVar368._8_8_ = auVar357._8_8_;
          auVar368._0_8_ = NEON_sqxtun(auVar357._0_8_,auVar357,2);
          auVar357 = NEON_sqxtun2(auVar368,auVar385,2);
          auVar78[1] = uVar118;
          auVar78[0] = uVar118;
          auVar78[2] = uVar118;
          auVar78[3] = uVar118;
          auVar78[4] = uVar118;
          auVar78[5] = uVar118;
          auVar78[6] = uVar118;
          auVar78[7] = uVar118;
          auVar78[8] = uVar118;
          auVar78[9] = uVar118;
          auVar78[10] = uVar118;
          auVar78[0xb] = uVar118;
          auVar78[0xc] = uVar118;
          auVar78[0xd] = uVar118;
          auVar78[0xe] = uVar118;
          auVar78[0xf] = uVar118;
          auVar357 = NEON_umax(auVar357,auVar78,1);
          auVar85[1] = uVar114;
          auVar85[0] = uVar114;
          auVar85[2] = uVar114;
          auVar85[3] = uVar114;
          auVar85[4] = uVar114;
          auVar85[5] = uVar114;
          auVar85[6] = uVar114;
          auVar85[7] = uVar114;
          auVar85[8] = uVar114;
          auVar85[9] = uVar114;
          auVar85[10] = uVar114;
          auVar85[0xb] = uVar114;
          auVar85[0xc] = uVar114;
          auVar85[0xd] = uVar114;
          auVar85[0xe] = uVar114;
          auVar85[0xf] = uVar114;
          auVar357 = NEON_umin(auVar357,auVar85,1);
          *puVar121 = auVar357[0];
          puVar121[1] = auVar357[1];
          puVar121[2] = auVar357[2];
          puVar121[3] = auVar357[3];
          puVar121[4] = auVar357[4];
          puVar121[5] = auVar357[5];
          puVar121[6] = auVar357[6];
          puVar121[7] = auVar357[7];
          *puVar122 = auVar357[8];
          puVar122[1] = auVar357[9];
          puVar122[2] = auVar357[10];
          puVar122[3] = auVar357[0xb];
          puVar122[4] = auVar357[0xc];
          puVar122[5] = auVar357[0xd];
          puVar122[6] = auVar357[0xe];
          puVar122[7] = auVar357[0xf];
        }
        else {
          puVar129 = puVar141;
          iVar119 = param_10;
          if (param_10 != 1) {
            do {
              iVar119 = iVar119 + -2;
              sVar273 = (short)((ulong)uVar241 >> 0x10);
              sVar242 = (short)((ulong)uVar241 >> 0x20);
              sVar243 = (short)((ulong)uVar241 >> 0x30);
              uVar91 = *puVar127;
              bVar228 = *(byte *)((long)puVar127 + 7);
              sVar261 = (short)((ulong)uVar246 >> 0x10);
              sVar266 = (short)((ulong)uVar246 >> 0x20);
              sVar270 = (short)((ulong)uVar246 >> 0x30);
              sVar231 = (short)((ulong)uVar230 >> 0x10);
              sVar232 = (short)((ulong)uVar230 >> 0x20);
              sVar233 = (short)((ulong)uVar230 >> 0x30);
              sVar144 = (short)((ulong)uVar234 >> 0x10);
              sVar148 = (short)((ulong)uVar234 >> 0x20);
              sVar152 = (short)((ulong)uVar234 >> 0x30);
              sVar247 = (short)uVar248;
              sVar249 = (short)((ulong)uVar248 >> 0x10);
              sVar250 = (short)((ulong)uVar248 >> 0x20);
              sVar251 = (short)((ulong)uVar248 >> 0x30);
              sVar142 = (short)uVar253;
              sVar145 = (short)((ulong)uVar253 >> 0x10);
              sVar149 = (short)((ulong)uVar253 >> 0x20);
              sVar153 = (short)((ulong)uVar253 >> 0x30);
              sVar236 = (short)((ulong)uVar235 >> 0x10);
              sVar237 = (short)((ulong)uVar235 >> 0x20);
              sVar238 = (short)((ulong)uVar235 >> 0x30);
              sVar146 = (short)((ulong)uVar240 >> 0x10);
              sVar150 = (short)((ulong)uVar240 >> 0x20);
              sVar154 = (short)((ulong)uVar240 >> 0x30);
              sVar254 = (short)uVar255;
              sVar256 = (short)((ulong)uVar255 >> 0x10);
              sVar257 = (short)((ulong)uVar255 >> 0x20);
              sVar258 = (short)((ulong)uVar255 >> 0x30);
              sVar143 = (short)uVar260;
              sVar147 = (short)((ulong)uVar260 >> 0x10);
              sVar151 = (short)((ulong)uVar260 >> 0x20);
              sVar155 = (short)((ulong)uVar260 >> 0x30);
              uVar98 = *(undefined6 *)puVar132;
              uVar92 = *puVar132;
              bVar244 = *(byte *)((long)puVar132 + 7);
              sVar263 = (short)((ulong)uVar262 >> 0x10);
              sVar265 = (short)((ulong)uVar262 >> 0x20);
              sVar267 = (short)((ulong)uVar262 >> 0x30);
              sVar264 = (short)((ulong)uVar271 >> 0x10);
              sVar268 = (short)((ulong)uVar271 >> 0x20);
              sVar272 = (short)((ulong)uVar271 >> 0x30);
              uVar99 = *(undefined6 *)pbVar134;
              uVar93 = *(undefined7 *)pbVar134;
              bVar269 = pbVar134[7];
              bVar297 = *pbVar138;
              bVar300 = pbVar138[1];
              bVar302 = pbVar138[2];
              bVar305 = pbVar138[3];
              bVar307 = pbVar138[4];
              bVar310 = pbVar138[5];
              bVar312 = pbVar138[6];
              bVar315 = pbVar138[7];
              auVar356._0_4_ =
                   iVar353 + (int)sVar156 * (int)(short)uVar355 + (int)sVar164 * (int)(short)uVar230
                   + (int)sVar172 * (int)(short)uVar235 + (int)sVar180 * (int)(short)uVar241 +
                   (int)sVar188 * (int)sVar247 + (int)sVar196 * (int)sVar254 +
                   (int)sVar204 * (int)(short)uVar262 + (int)sVar212 * (int)sVar274 +
                   (int)sVar220 * (int)sVar286;
              auVar356._4_4_ =
                   iVar380 + (int)sVar157 * (int)(short)((ulong)uVar355 >> 0x10) +
                   (int)sVar165 * (int)sVar231 + (int)sVar173 * (int)sVar236 +
                   (int)sVar181 * (int)sVar273 + (int)sVar189 * (int)sVar249 +
                   (int)sVar197 * (int)sVar256 + (int)sVar205 * (int)sVar263 +
                   (int)sVar213 * (int)sVar275 + (int)sVar221 * (int)sVar287;
              auVar356._8_4_ =
                   iVar381 + (int)sVar158 * (int)(short)((ulong)uVar355 >> 0x20) +
                   (int)sVar166 * (int)sVar232 + (int)sVar174 * (int)sVar237 +
                   (int)sVar182 * (int)sVar242 + (int)sVar190 * (int)sVar250 +
                   (int)sVar198 * (int)sVar257 + (int)sVar206 * (int)sVar265 +
                   (int)sVar214 * (int)sVar277 + (int)sVar222 * (int)sVar288;
              auVar356._12_4_ =
                   iVar382 + (int)sVar159 * (int)(short)((ulong)uVar355 >> 0x30) +
                   (int)sVar167 * (int)sVar233 + (int)sVar175 * (int)sVar238 +
                   (int)sVar183 * (int)sVar243 + (int)sVar191 * (int)sVar251 +
                   (int)sVar199 * (int)sVar258 + (int)sVar207 * (int)sVar267 +
                   (int)sVar215 * (int)sVar280 + (int)sVar223 * (int)sVar291;
              auVar384._0_4_ =
                   iVar383 + (int)sVar160 * (int)(short)uVar229 + (int)sVar168 * (int)(short)uVar234
                   + (int)sVar176 * (int)(short)uVar240 + (int)sVar184 * (int)(short)uVar246 +
                   (int)sVar192 * (int)sVar142 + (int)sVar200 * (int)sVar143 +
                   (int)sVar208 * (int)(short)uVar271 + (int)sVar216 * (int)sVar282 +
                   (int)sVar224 * (int)sVar293;
              auVar384._4_4_ =
                   iVar393 + (int)sVar161 * (int)(short)((ulong)uVar229 >> 0x10) +
                   (int)sVar169 * (int)sVar144 + (int)sVar177 * (int)sVar146 +
                   (int)sVar185 * (int)sVar261 + (int)sVar193 * (int)sVar145 +
                   (int)sVar201 * (int)sVar147 + (int)sVar209 * (int)sVar264 +
                   (int)sVar217 * (int)sVar283 + (int)sVar225 * (int)sVar294;
              auVar384._8_4_ =
                   iVar394 + (int)sVar162 * (int)(short)((ulong)uVar229 >> 0x20) +
                   (int)sVar170 * (int)sVar148 + (int)sVar178 * (int)sVar150 +
                   (int)sVar186 * (int)sVar266 + (int)sVar194 * (int)sVar149 +
                   (int)sVar202 * (int)sVar151 + (int)sVar210 * (int)sVar268 +
                   (int)sVar218 * (int)sVar284 + (int)sVar226 * (int)sVar295;
              auVar384._12_4_ =
                   iVar120 + (int)sVar163 * (int)(short)((ulong)uVar229 >> 0x30) +
                   (int)sVar171 * (int)sVar152 + (int)sVar179 * (int)sVar154 +
                   (int)sVar187 * (int)sVar270 + (int)sVar195 * (int)sVar153 +
                   (int)sVar203 * (int)sVar155 + (int)sVar211 * (int)sVar272 +
                   (int)sVar219 * (int)sVar285 + (int)sVar227 * (int)sVar296;
              auVar396._0_4_ =
                   iVar395 + (int)sVar156 * (int)(short)uVar241 + (int)sVar164 * (int)sVar247 +
                   (int)sVar172 * (int)sVar254 + (int)sVar180 * (int)(short)uVar262 +
                   (int)sVar188 * (int)sVar274 + (int)sVar196 * (int)sVar286 +
                   (int)sVar204 * (int)sVar299 + (int)sVar212 * (int)sVar322 +
                   (int)sVar220 * (int)sVar338;
              auVar396._4_4_ =
                   iVar411 + (int)sVar157 * (int)sVar273 + (int)sVar165 * (int)sVar249 +
                   (int)sVar173 * (int)sVar256 + (int)sVar181 * (int)sVar263 +
                   (int)sVar189 * (int)sVar275 + (int)sVar197 * (int)sVar287 +
                   (int)sVar205 * (int)sVar304 + (int)sVar213 * (int)sVar325 +
                   (int)sVar221 * (int)sVar341;
              auVar396._8_4_ =
                   iVar412 + (int)sVar158 * (int)sVar242 + (int)sVar166 * (int)sVar250 +
                   (int)sVar174 * (int)sVar257 + (int)sVar182 * (int)sVar265 +
                   (int)sVar190 * (int)sVar277 + (int)sVar198 * (int)sVar288 +
                   (int)sVar206 * (int)sVar309 + (int)sVar214 * (int)sVar328 +
                   (int)sVar222 * (int)sVar344;
              auVar396._12_4_ =
                   iVar413 + (int)sVar159 * (int)sVar243 + (int)sVar167 * (int)sVar251 +
                   (int)sVar175 * (int)sVar258 + (int)sVar183 * (int)sVar267 +
                   (int)sVar191 * (int)sVar280 + (int)sVar199 * (int)sVar291 +
                   (int)sVar207 * (int)sVar314 + (int)sVar215 * (int)sVar331 +
                   (int)sVar223 * (int)sVar347;
              auVar415._0_4_ =
                   iVar414 + (int)sVar160 * (int)(short)uVar246 + (int)sVar168 * (int)sVar142 +
                   (int)sVar176 * (int)sVar143 + (int)sVar184 * (int)(short)uVar271 +
                   (int)sVar192 * (int)sVar282 + (int)sVar200 * (int)sVar293 +
                   (int)sVar208 * (int)sVar317 + (int)sVar216 * (int)sVar333 +
                   (int)sVar224 * (int)sVar349;
              auVar415._4_4_ =
                   iVar423 + (int)sVar161 * (int)sVar261 + (int)sVar169 * (int)sVar145 +
                   (int)sVar177 * (int)sVar147 + (int)sVar185 * (int)sVar264 +
                   (int)sVar193 * (int)sVar283 + (int)sVar201 * (int)sVar294 +
                   (int)sVar209 * (int)sVar318 + (int)sVar217 * (int)sVar334 +
                   (int)sVar225 * (int)sVar350;
              auVar415._8_4_ =
                   iVar424 + (int)sVar162 * (int)sVar266 + (int)sVar170 * (int)sVar149 +
                   (int)sVar178 * (int)sVar151 + (int)sVar186 * (int)sVar268 +
                   (int)sVar194 * (int)sVar284 + (int)sVar202 * (int)sVar295 +
                   (int)sVar210 * (int)sVar319 + (int)sVar218 * (int)sVar335 +
                   (int)sVar226 * (int)sVar351;
              auVar415._12_4_ =
                   iVar425 + (int)sVar163 * (int)sVar270 + (int)sVar171 * (int)sVar153 +
                   (int)sVar179 * (int)sVar155 + (int)sVar187 * (int)sVar272 +
                   (int)sVar195 * (int)sVar285 + (int)sVar203 * (int)sVar296 +
                   (int)sVar211 * (int)sVar320 + (int)sVar219 * (int)sVar336 +
                   (int)sVar227 * (int)sVar352;
              auVar357._4_4_ = uVar2;
              auVar357._0_4_ = uVar2;
              auVar357._8_4_ = uVar2;
              auVar357._12_4_ = uVar2;
              auVar357 = NEON_sqrdmulh(auVar356,auVar357,4);
              auVar385._4_4_ = uVar2;
              auVar385._0_4_ = uVar2;
              auVar385._8_4_ = uVar2;
              auVar385._12_4_ = uVar2;
              auVar385 = NEON_sqrdmulh(auVar384,auVar385,4);
              auVar397._4_4_ = uVar2;
              auVar397._0_4_ = uVar2;
              auVar397._8_4_ = uVar2;
              auVar397._12_4_ = uVar2;
              auVar397 = NEON_sqrdmulh(auVar396,auVar397,4);
              auVar416._4_4_ = uVar2;
              auVar416._0_4_ = uVar2;
              auVar416._8_4_ = uVar2;
              auVar416._12_4_ = uVar2;
              auVar416 = NEON_sqrdmulh(auVar415,auVar416,4);
              auVar30._4_4_ = uVar3;
              auVar30._0_4_ = uVar3;
              auVar30._8_4_ = uVar3;
              auVar30._12_4_ = uVar3;
              auVar357 = NEON_sqrshl(auVar357,auVar30,4);
              auVar31._4_4_ = uVar3;
              auVar31._0_4_ = uVar3;
              auVar31._8_4_ = uVar3;
              auVar31._12_4_ = uVar3;
              auVar385 = NEON_sqrshl(auVar385,auVar31,4);
              auVar32._4_4_ = uVar3;
              auVar32._0_4_ = uVar3;
              auVar32._8_4_ = uVar3;
              auVar32._12_4_ = uVar3;
              auVar397 = NEON_sqrshl(auVar397,auVar32,4);
              auVar33._4_4_ = uVar3;
              auVar33._0_4_ = uVar3;
              auVar33._8_4_ = uVar3;
              auVar33._12_4_ = uVar3;
              auVar416 = NEON_sqrshl(auVar416,auVar33,4);
              auVar358._8_8_ = auVar357._8_8_;
              auVar358._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
              auVar357 = NEON_sqxtn2(auVar358,auVar385,4);
              auVar398._8_8_ = auVar397._8_8_;
              auVar398._0_8_ = NEON_sqxtn(auVar397._0_8_,auVar397,4);
              auVar385 = NEON_sqxtn2(auVar398,auVar416,4);
              auVar60._2_2_ = uVar116;
              auVar60._0_2_ = uVar116;
              auVar60._4_2_ = uVar116;
              auVar60._6_2_ = uVar116;
              auVar60._8_2_ = uVar116;
              auVar60._10_2_ = uVar116;
              auVar60._12_2_ = uVar116;
              auVar60._14_2_ = uVar116;
              auVar357 = NEON_sqadd(auVar357,auVar60,2);
              auVar61._2_2_ = uVar116;
              auVar61._0_2_ = uVar116;
              auVar61._4_2_ = uVar116;
              auVar61._6_2_ = uVar116;
              auVar61._8_2_ = uVar116;
              auVar61._10_2_ = uVar116;
              auVar61._12_2_ = uVar116;
              auVar61._14_2_ = uVar116;
              auVar385 = NEON_sqadd(auVar385,auVar61,2);
              auVar359._8_8_ = auVar357._8_8_;
              auVar359._0_8_ = NEON_sqxtun(auVar357._0_8_,auVar357,2);
              auVar357 = NEON_sqxtun2(auVar359,auVar385,2);
              iVar353 = *(int *)*pauVar1;
              iVar380 = *(int *)(param_3[1] + 4);
              iVar381 = *(int *)(param_3[1] + 8);
              iVar382 = *(int *)(param_3[1] + 0xc);
              auVar75[1] = uVar118;
              auVar75[0] = uVar118;
              auVar75[2] = uVar118;
              auVar75[3] = uVar118;
              auVar75[4] = uVar118;
              auVar75[5] = uVar118;
              auVar75[6] = uVar118;
              auVar75[7] = uVar118;
              auVar75[8] = uVar118;
              auVar75[9] = uVar118;
              auVar75[10] = uVar118;
              auVar75[0xb] = uVar118;
              auVar75[0xc] = uVar118;
              auVar75[0xd] = uVar118;
              auVar75[0xe] = uVar118;
              auVar75[0xf] = uVar118;
              auVar357 = NEON_umax(auVar357,auVar75,1);
              auVar82[1] = uVar114;
              auVar82[0] = uVar114;
              auVar82[2] = uVar114;
              auVar82[3] = uVar114;
              auVar82[4] = uVar114;
              auVar82[5] = uVar114;
              auVar82[6] = uVar114;
              auVar82[7] = uVar114;
              auVar82[8] = uVar114;
              auVar82[9] = uVar114;
              auVar82[10] = uVar114;
              auVar82[0xb] = uVar114;
              auVar82[0xc] = uVar114;
              auVar82[0xd] = uVar114;
              auVar82[0xe] = uVar114;
              auVar82[0xf] = uVar114;
              auVar357 = NEON_umin(auVar357,auVar82,1);
              iVar383 = *(int *)*pauVar1;
              iVar393 = *(int *)(param_3[1] + 4);
              iVar394 = *(int *)(param_3[1] + 8);
              iVar120 = *(int *)(param_3[1] + 0xc);
              uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)*(undefined6 *)puVar127) &
                       0xff00ff;
              *puVar121 = auVar357[0];
              puVar121[1] = auVar357[1];
              puVar121[2] = auVar357[2];
              puVar121[3] = auVar357[3];
              puVar121[4] = auVar357[4];
              puVar121[5] = auVar357[5];
              puVar121[6] = auVar357[6];
              puVar121[7] = auVar357[7];
              puVar121 = puVar121 + lVar117;
              uVar90 = CONCAT12((char)((uint7)uVar92 >> 8),(short)uVar98) & 0xff00ff;
              sVar299 = sVar123 + (short)uVar90;
              sVar304 = sVar123 + (ushort)(byte)(uVar90 >> 0x10);
              sVar309 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x10);
              sVar314 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x18);
              sVar317 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x20);
              sVar318 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x28);
              sVar319 = sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x30);
              sVar320 = sVar123 + (ushort)bVar244;
              *puVar122 = auVar357[8];
              puVar122[1] = auVar357[9];
              puVar122[2] = auVar357[10];
              puVar122[3] = auVar357[0xb];
              puVar122[4] = auVar357[0xc];
              puVar122[5] = auVar357[0xd];
              puVar122[6] = auVar357[0xe];
              puVar122[7] = auVar357[0xf];
              puVar122 = puVar122 + lVar117;
              uVar90 = CONCAT12((char)((uint7)uVar93 >> 8),(short)uVar99) & 0xff00ff;
              sVar261 = sVar123 + (short)uVar90;
              sVar264 = sVar123 + (ushort)(byte)(uVar90 >> 0x10);
              sVar266 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x10);
              sVar268 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x18);
              sVar270 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x20);
              sVar272 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x28);
              sVar273 = sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x30);
              puVar129 = (undefined7 *)((long)puVar129 + param_7 * 2);
              puVar132 = (undefined7 *)((long)puVar129 + param_8);
              puVar128 = (undefined7 *)((long)puVar132 + param_8);
              pbVar138 = (byte *)((long)puVar128 + param_8);
              uVar92 = *puVar129;
              puVar127 = (undefined7 *)((long)puVar129 + param_7);
              uVar98 = *(undefined6 *)puVar127;
              uVar93 = *puVar127;
              bVar244 = *(byte *)((long)puVar127 + 7);
              puVar127 = (undefined7 *)((long)puVar127 + param_7);
              uVar99 = *(undefined6 *)puVar127;
              uVar94 = *puVar127;
              bVar239 = *(byte *)((long)puVar127 + 7);
              puVar127 = (undefined7 *)((long)puVar127 + param_7);
              uVar100 = *(undefined6 *)puVar132;
              uVar95 = *puVar132;
              bVar245 = *(byte *)((long)puVar132 + 7);
              puVar132 = (undefined7 *)((long)puVar132 + param_7);
              uVar101 = *(undefined6 *)puVar132;
              uVar96 = *puVar132;
              bVar252 = *(byte *)((long)puVar132 + 7);
              puVar132 = (undefined7 *)((long)puVar132 + param_7);
              uVar102 = *(undefined6 *)puVar132;
              uVar97 = *puVar132;
              bVar259 = *(byte *)((long)puVar132 + 7);
              puVar132 = (undefined7 *)((long)puVar132 + param_7);
              auVar360._0_4_ =
                   *(int *)*param_3 + (int)sVar156 * (int)(short)uVar230 +
                   (int)sVar164 * (int)(short)uVar235 +
                   (int)sVar172 * (int)(short)(sVar123 + (short)uVar89) +
                   (int)sVar180 * (int)sVar247 + (int)sVar188 * (int)sVar254 +
                   (int)sVar196 * (int)sVar299 + (int)sVar204 * (int)sVar274 +
                   (int)sVar212 * (int)sVar286 + (int)sVar220 * (int)sVar261;
              auVar360._4_4_ =
                   *(int *)(*param_3 + 4) + (int)sVar157 * (int)sVar231 +
                   (int)sVar165 * (int)sVar236 +
                   (int)sVar173 * (int)(short)(sVar123 + (ushort)(byte)(uVar89 >> 0x10)) +
                   (int)sVar181 * (int)sVar249 + (int)sVar189 * (int)sVar256 +
                   (int)sVar197 * (int)sVar304 + (int)sVar205 * (int)sVar275 +
                   (int)sVar213 * (int)sVar287 + (int)sVar221 * (int)sVar264;
              auVar360._8_4_ =
                   *(int *)(*param_3 + 8) + (int)sVar158 * (int)sVar232 +
                   (int)sVar166 * (int)sVar237 +
                   (int)sVar174 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x10)) +
                   (int)sVar182 * (int)sVar250 + (int)sVar190 * (int)sVar257 +
                   (int)sVar198 * (int)sVar309 + (int)sVar206 * (int)sVar277 +
                   (int)sVar214 * (int)sVar288 + (int)sVar222 * (int)sVar266;
              auVar360._12_4_ =
                   *(int *)(*param_3 + 0xc) + (int)sVar159 * (int)sVar233 +
                   (int)sVar167 * (int)sVar238 +
                   (int)sVar175 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x18)) +
                   (int)sVar183 * (int)sVar251 + (int)sVar191 * (int)sVar258 +
                   (int)sVar199 * (int)sVar314 + (int)sVar207 * (int)sVar280 +
                   (int)sVar215 * (int)sVar291 + (int)sVar223 * (int)sVar268;
              auVar386._0_4_ =
                   iVar353 + (int)sVar160 * (int)(short)uVar234 + (int)sVar168 * (int)(short)uVar240
                   + (int)sVar176 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x20)) +
                   (int)sVar184 * (int)sVar142 + (int)sVar192 * (int)sVar143 +
                   (int)sVar200 * (int)sVar317 + (int)sVar208 * (int)sVar282 +
                   (int)sVar216 * (int)sVar293 + (int)sVar224 * (int)sVar270;
              auVar386._4_4_ =
                   iVar380 + (int)sVar161 * (int)sVar144 + (int)sVar169 * (int)sVar146 +
                   (int)sVar177 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x28)) +
                   (int)sVar185 * (int)sVar145 + (int)sVar193 * (int)sVar147 +
                   (int)sVar201 * (int)sVar318 + (int)sVar209 * (int)sVar283 +
                   (int)sVar217 * (int)sVar294 + (int)sVar225 * (int)sVar272;
              auVar386._8_4_ =
                   iVar381 + (int)sVar162 * (int)sVar148 + (int)sVar170 * (int)sVar150 +
                   (int)sVar178 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x30)) +
                   (int)sVar186 * (int)sVar149 + (int)sVar194 * (int)sVar151 +
                   (int)sVar202 * (int)sVar319 + (int)sVar210 * (int)sVar284 +
                   (int)sVar218 * (int)sVar295 + (int)sVar226 * (int)sVar273;
              auVar386._12_4_ =
                   iVar382 + (int)sVar163 * (int)sVar152 + (int)sVar171 * (int)sVar154 +
                   (int)sVar179 * (int)(short)(sVar123 + (ushort)bVar228) +
                   (int)sVar187 * (int)sVar153 + (int)sVar195 * (int)sVar155 +
                   (int)sVar203 * (int)sVar320 + (int)sVar211 * (int)sVar285 +
                   (int)sVar219 * (int)sVar296 +
                   (int)sVar227 * (int)(short)(sVar123 + (ushort)bVar269);
              uVar103 = *(undefined6 *)puVar128;
              uVar91 = *puVar128;
              bVar228 = *(byte *)((long)puVar128 + 7);
              pbVar134 = (byte *)((long)puVar128 + param_7);
              auVar399._0_4_ =
                   *(int *)*param_3 + (int)sVar156 * (int)sVar247 + (int)sVar164 * (int)sVar254 +
                   (int)sVar172 * (int)sVar299 + (int)sVar180 * (int)sVar274 +
                   (int)sVar188 * (int)sVar286 + (int)sVar196 * (int)sVar261 +
                   (int)sVar204 * (int)sVar322 + (int)sVar212 * (int)sVar338 +
                   (int)sVar220 * (int)(short)(sVar123 + (ushort)bVar297);
              auVar399._4_4_ =
                   *(int *)(*param_3 + 4) + (int)sVar157 * (int)sVar249 +
                   (int)sVar165 * (int)sVar256 + (int)sVar173 * (int)sVar304 +
                   (int)sVar181 * (int)sVar275 + (int)sVar189 * (int)sVar287 +
                   (int)sVar197 * (int)sVar264 + (int)sVar205 * (int)sVar325 +
                   (int)sVar213 * (int)sVar341 +
                   (int)sVar221 * (int)(short)(sVar123 + (ushort)bVar300);
              auVar399._8_4_ =
                   *(int *)(*param_3 + 8) + (int)sVar158 * (int)sVar250 +
                   (int)sVar166 * (int)sVar257 + (int)sVar174 * (int)sVar309 +
                   (int)sVar182 * (int)sVar277 + (int)sVar190 * (int)sVar288 +
                   (int)sVar198 * (int)sVar266 + (int)sVar206 * (int)sVar328 +
                   (int)sVar214 * (int)sVar344 +
                   (int)sVar222 * (int)(short)(sVar123 + (ushort)bVar302);
              auVar399._12_4_ =
                   *(int *)(*param_3 + 0xc) + (int)sVar159 * (int)sVar251 +
                   (int)sVar167 * (int)sVar258 + (int)sVar175 * (int)sVar314 +
                   (int)sVar183 * (int)sVar280 + (int)sVar191 * (int)sVar291 +
                   (int)sVar199 * (int)sVar268 + (int)sVar207 * (int)sVar331 +
                   (int)sVar215 * (int)sVar347 +
                   (int)sVar223 * (int)(short)(sVar123 + (ushort)bVar305);
              bVar297 = *pbVar134;
              bVar300 = pbVar134[1];
              bVar302 = pbVar134[2];
              bVar305 = pbVar134[3];
              bVar276 = pbVar134[4];
              bVar278 = pbVar134[5];
              bVar279 = pbVar134[6];
              bVar281 = pbVar134[7];
              pbVar134 = pbVar134 + param_7;
              auVar417._0_4_ =
                   iVar383 + (int)sVar160 * (int)sVar142 + (int)sVar168 * (int)sVar143 +
                   (int)sVar176 * (int)sVar317 + (int)sVar184 * (int)sVar282 +
                   (int)sVar192 * (int)sVar293 + (int)sVar200 * (int)sVar270 +
                   (int)sVar208 * (int)sVar333 + (int)sVar216 * (int)sVar349 +
                   (int)sVar224 * (int)(short)(sVar123 + (ushort)bVar307);
              auVar417._4_4_ =
                   iVar393 + (int)sVar161 * (int)sVar145 + (int)sVar169 * (int)sVar147 +
                   (int)sVar177 * (int)sVar318 + (int)sVar185 * (int)sVar283 +
                   (int)sVar193 * (int)sVar294 + (int)sVar201 * (int)sVar272 +
                   (int)sVar209 * (int)sVar334 + (int)sVar217 * (int)sVar350 +
                   (int)sVar225 * (int)(short)(sVar123 + (ushort)bVar310);
              auVar417._8_4_ =
                   iVar394 + (int)sVar162 * (int)sVar149 + (int)sVar170 * (int)sVar151 +
                   (int)sVar178 * (int)sVar319 + (int)sVar186 * (int)sVar284 +
                   (int)sVar194 * (int)sVar295 + (int)sVar202 * (int)sVar273 +
                   (int)sVar210 * (int)sVar335 + (int)sVar218 * (int)sVar351 +
                   (int)sVar226 * (int)(short)(sVar123 + (ushort)bVar312);
              auVar417._12_4_ =
                   iVar120 + (int)sVar163 * (int)sVar153 + (int)sVar171 * (int)sVar155 +
                   (int)sVar179 * (int)sVar320 + (int)sVar187 * (int)sVar285 +
                   (int)sVar195 * (int)sVar296 +
                   (int)sVar203 * (int)(short)(sVar123 + (ushort)bVar269) +
                   (int)sVar211 * (int)sVar336 + (int)sVar219 * (int)sVar352 +
                   (int)sVar227 * (int)(short)(sVar123 + (ushort)bVar315);
              bVar269 = *pbVar134;
              bVar307 = pbVar134[1];
              bVar310 = pbVar134[2];
              bVar312 = pbVar134[3];
              bVar315 = pbVar134[4];
              bVar289 = pbVar134[5];
              bVar290 = pbVar134[6];
              bVar292 = pbVar134[7];
              pbVar134 = pbVar134 + param_7;
              auVar4._4_4_ = uVar2;
              auVar4._0_4_ = uVar2;
              auVar4._8_4_ = uVar2;
              auVar4._12_4_ = uVar2;
              auVar357 = NEON_sqrdmulh(auVar360,auVar4,4);
              bVar298 = *pbVar138;
              bVar301 = pbVar138[1];
              bVar303 = pbVar138[2];
              bVar306 = pbVar138[3];
              bVar308 = pbVar138[4];
              bVar311 = pbVar138[5];
              bVar313 = pbVar138[6];
              bVar316 = pbVar138[7];
              pbVar138 = pbVar138 + param_7;
              auVar5._4_4_ = uVar2;
              auVar5._0_4_ = uVar2;
              auVar5._8_4_ = uVar2;
              auVar5._12_4_ = uVar2;
              auVar385 = NEON_sqrdmulh(auVar386,auVar5,4);
              bVar321 = *pbVar138;
              bVar323 = pbVar138[1];
              bVar324 = pbVar138[2];
              bVar326 = pbVar138[3];
              bVar327 = pbVar138[4];
              bVar329 = pbVar138[5];
              bVar330 = pbVar138[6];
              bVar332 = pbVar138[7];
              pbVar138 = pbVar138 + param_7;
              auVar6._4_4_ = uVar2;
              auVar6._0_4_ = uVar2;
              auVar6._8_4_ = uVar2;
              auVar6._12_4_ = uVar2;
              auVar397 = NEON_sqrdmulh(auVar399,auVar6,4);
              bVar337 = *pbVar138;
              bVar339 = pbVar138[1];
              bVar340 = pbVar138[2];
              bVar342 = pbVar138[3];
              bVar343 = pbVar138[4];
              bVar345 = pbVar138[5];
              bVar346 = pbVar138[6];
              bVar348 = pbVar138[7];
              pbVar138 = pbVar138 + param_7;
              auVar7._4_4_ = uVar2;
              auVar7._0_4_ = uVar2;
              auVar7._8_4_ = uVar2;
              auVar7._12_4_ = uVar2;
              auVar416 = NEON_sqrdmulh(auVar417,auVar7,4);
              auVar34._4_4_ = uVar3;
              auVar34._0_4_ = uVar3;
              auVar34._8_4_ = uVar3;
              auVar34._12_4_ = uVar3;
              auVar357 = NEON_sqrshl(auVar357,auVar34,4);
              auVar35._4_4_ = uVar3;
              auVar35._0_4_ = uVar3;
              auVar35._8_4_ = uVar3;
              auVar35._12_4_ = uVar3;
              auVar385 = NEON_sqrshl(auVar385,auVar35,4);
              auVar36._4_4_ = uVar3;
              auVar36._0_4_ = uVar3;
              auVar36._8_4_ = uVar3;
              auVar36._12_4_ = uVar3;
              auVar397 = NEON_sqrshl(auVar397,auVar36,4);
              auVar37._4_4_ = uVar3;
              auVar37._0_4_ = uVar3;
              auVar37._8_4_ = uVar3;
              auVar37._12_4_ = uVar3;
              auVar416 = NEON_sqrshl(auVar416,auVar37,4);
              auVar361._8_8_ = auVar357._8_8_;
              auVar361._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
              auVar357 = NEON_sqxtn2(auVar361,auVar385,4);
              auVar400._8_8_ = auVar397._8_8_;
              auVar400._0_8_ = NEON_sqxtn(auVar397._0_8_,auVar397,4);
              auVar385 = NEON_sqxtn2(auVar400,auVar416,4);
              auVar62._2_2_ = uVar116;
              auVar62._0_2_ = uVar116;
              auVar62._4_2_ = uVar116;
              auVar62._6_2_ = uVar116;
              auVar62._8_2_ = uVar116;
              auVar62._10_2_ = uVar116;
              auVar62._12_2_ = uVar116;
              auVar62._14_2_ = uVar116;
              auVar357 = NEON_sqadd(auVar357,auVar62,2);
              auVar63._2_2_ = uVar116;
              auVar63._0_2_ = uVar116;
              auVar63._4_2_ = uVar116;
              auVar63._6_2_ = uVar116;
              auVar63._8_2_ = uVar116;
              auVar63._10_2_ = uVar116;
              auVar63._12_2_ = uVar116;
              auVar63._14_2_ = uVar116;
              auVar385 = NEON_sqadd(auVar385,auVar63,2);
              auVar362._8_8_ = auVar357._8_8_;
              auVar362._0_8_ = NEON_sqxtun(auVar357._0_8_,auVar357,2);
              auVar357 = NEON_sqxtun2(auVar362,auVar385,2);
              iVar383 = *(int *)*pauVar1;
              iVar393 = *(int *)(param_3[1] + 4);
              iVar394 = *(int *)(param_3[1] + 8);
              iVar120 = *(int *)(param_3[1] + 0xc);
              auVar76[1] = uVar118;
              auVar76[0] = uVar118;
              auVar76[2] = uVar118;
              auVar76[3] = uVar118;
              auVar76[4] = uVar118;
              auVar76[5] = uVar118;
              auVar76[6] = uVar118;
              auVar76[7] = uVar118;
              auVar76[8] = uVar118;
              auVar76[9] = uVar118;
              auVar76[10] = uVar118;
              auVar76[0xb] = uVar118;
              auVar76[0xc] = uVar118;
              auVar76[0xd] = uVar118;
              auVar76[0xe] = uVar118;
              auVar76[0xf] = uVar118;
              auVar357 = NEON_umax(auVar357,auVar76,1);
              auVar83[1] = uVar114;
              auVar83[0] = uVar114;
              auVar83[2] = uVar114;
              auVar83[3] = uVar114;
              auVar83[4] = uVar114;
              auVar83[5] = uVar114;
              auVar83[6] = uVar114;
              auVar83[7] = uVar114;
              auVar83[8] = uVar114;
              auVar83[9] = uVar114;
              auVar83[10] = uVar114;
              auVar83[0xb] = uVar114;
              auVar83[0xc] = uVar114;
              auVar83[0xd] = uVar114;
              auVar83[0xe] = uVar114;
              auVar83[0xf] = uVar114;
              auVar357 = NEON_umin(auVar357,auVar83,1);
              iVar414 = *(int *)*pauVar1;
              iVar423 = *(int *)(param_3[1] + 4);
              iVar424 = *(int *)(param_3[1] + 8);
              iVar425 = *(int *)(param_3[1] + 0xc);
              uVar89 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar129) &
                       0xff00ff;
              uVar355 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar229 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar129 + 7),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x20)))
                                );
              *puVar121 = auVar357[0];
              puVar121[1] = auVar357[1];
              puVar121[2] = auVar357[2];
              puVar121[3] = auVar357[3];
              puVar121[4] = auVar357[4];
              puVar121[5] = auVar357[5];
              puVar121[6] = auVar357[6];
              puVar121[7] = auVar357[7];
              puVar121 = puVar121 + lVar117;
              uVar89 = CONCAT12((char)((uint7)uVar93 >> 8),(short)uVar98) & 0xff00ff;
              uVar230 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar234 = CONCAT26(sVar123 + (ushort)bVar244,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x20)))
                                );
              *puVar122 = auVar357[8];
              puVar122[1] = auVar357[9];
              puVar122[2] = auVar357[10];
              puVar122[3] = auVar357[0xb];
              puVar122[4] = auVar357[0xc];
              puVar122[5] = auVar357[0xd];
              puVar122[6] = auVar357[0xe];
              puVar122[7] = auVar357[0xf];
              puVar122 = puVar122 + lVar117;
              uVar89 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar99) & 0xff00ff;
              uVar235 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar240 = CONCAT26(sVar123 + (ushort)bVar239,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x20)))
                                );
              uVar89 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar100) & 0xff00ff;
              uVar241 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar246 = CONCAT26(sVar123 + (ushort)bVar245,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x20)))
                                );
              uVar89 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar101) & 0xff00ff;
              uVar248 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar253 = CONCAT26(sVar123 + (ushort)bVar252,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x20)))
                                );
              uVar89 = CONCAT12((char)((uint7)uVar97 >> 8),(short)uVar102) & 0xff00ff;
              uVar255 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar260 = CONCAT26(sVar123 + (ushort)bVar259,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x20)))
                                );
              uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)uVar103) & 0xff00ff;
              uVar262 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar271 = CONCAT26(sVar123 + (ushort)bVar228,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x20)))
                                );
              iVar353 = *(int *)*param_3;
              iVar380 = *(int *)(*param_3 + 4);
              iVar381 = *(int *)(*param_3 + 8);
              iVar382 = *(int *)(*param_3 + 0xc);
              sVar274 = sVar123 + (ushort)bVar297;
              sVar275 = sVar123 + (ushort)bVar300;
              sVar277 = sVar123 + (ushort)bVar302;
              sVar280 = sVar123 + (ushort)bVar305;
              sVar282 = sVar123 + (ushort)bVar276;
              sVar283 = sVar123 + (ushort)bVar278;
              sVar284 = sVar123 + (ushort)bVar279;
              sVar285 = sVar123 + (ushort)bVar281;
              iVar395 = *(int *)*param_3;
              iVar411 = *(int *)(*param_3 + 4);
              iVar412 = *(int *)(*param_3 + 8);
              iVar413 = *(int *)(*param_3 + 0xc);
              sVar286 = sVar123 + (ushort)bVar269;
              sVar287 = sVar123 + (ushort)bVar307;
              sVar288 = sVar123 + (ushort)bVar310;
              sVar291 = sVar123 + (ushort)bVar312;
              sVar293 = sVar123 + (ushort)bVar315;
              sVar294 = sVar123 + (ushort)bVar289;
              sVar295 = sVar123 + (ushort)bVar290;
              sVar296 = sVar123 + (ushort)bVar292;
              sVar299 = sVar123 + (ushort)bVar298;
              sVar304 = sVar123 + (ushort)bVar301;
              sVar309 = sVar123 + (ushort)bVar303;
              sVar314 = sVar123 + (ushort)bVar306;
              sVar317 = sVar123 + (ushort)bVar308;
              sVar318 = sVar123 + (ushort)bVar311;
              sVar319 = sVar123 + (ushort)bVar313;
              sVar320 = sVar123 + (ushort)bVar316;
              sVar322 = sVar123 + (ushort)bVar321;
              sVar325 = sVar123 + (ushort)bVar323;
              sVar328 = sVar123 + (ushort)bVar324;
              sVar331 = sVar123 + (ushort)bVar326;
              sVar333 = sVar123 + (ushort)bVar327;
              sVar334 = sVar123 + (ushort)bVar329;
              sVar335 = sVar123 + (ushort)bVar330;
              sVar336 = sVar123 + (ushort)bVar332;
              sVar338 = sVar123 + (ushort)bVar337;
              sVar341 = sVar123 + (ushort)bVar339;
              sVar344 = sVar123 + (ushort)bVar340;
              sVar347 = sVar123 + (ushort)bVar342;
              sVar349 = sVar123 + (ushort)bVar343;
              sVar350 = sVar123 + (ushort)bVar345;
              sVar351 = sVar123 + (ushort)bVar346;
              sVar352 = sVar123 + (ushort)bVar348;
            } while (2 < iVar119);
            if (1 < iVar119) goto LAB_002da0a0;
          }
          sVar151 = (short)((ulong)uVar241 >> 0x10);
          sVar268 = (short)((ulong)uVar241 >> 0x20);
          sVar270 = (short)((ulong)uVar241 >> 0x30);
          sVar142 = (short)((ulong)uVar246 >> 0x10);
          sVar145 = (short)((ulong)uVar246 >> 0x20);
          sVar266 = (short)((ulong)uVar246 >> 0x30);
          sVar152 = (short)((ulong)uVar248 >> 0x10);
          sVar153 = (short)((ulong)uVar248 >> 0x20);
          sVar154 = (short)((ulong)uVar248 >> 0x30);
          sVar143 = (short)((ulong)uVar253 >> 0x10);
          sVar146 = (short)((ulong)uVar253 >> 0x20);
          sVar148 = (short)((ulong)uVar253 >> 0x30);
          sVar155 = (short)((ulong)uVar255 >> 0x10);
          sVar272 = (short)((ulong)uVar255 >> 0x20);
          sVar231 = (short)((ulong)uVar255 >> 0x30);
          sVar261 = (short)((ulong)uVar260 >> 0x10);
          sVar147 = (short)((ulong)uVar260 >> 0x20);
          sVar149 = (short)((ulong)uVar260 >> 0x30);
          sVar232 = (short)((ulong)uVar262 >> 0x10);
          sVar233 = (short)((ulong)uVar262 >> 0x20);
          sVar236 = (short)((ulong)uVar262 >> 0x30);
          sVar144 = (short)((ulong)uVar271 >> 0x10);
          sVar264 = (short)((ulong)uVar271 >> 0x20);
          sVar150 = (short)((ulong)uVar271 >> 0x30);
          auVar369._0_4_ =
               iVar353 + (int)sVar156 * (int)(short)uVar355 + (int)sVar164 * (int)(short)uVar230 +
               (int)sVar172 * (int)(short)uVar235 + (int)sVar180 * (int)(short)uVar241 +
               (int)sVar188 * (int)(short)uVar248 + (int)sVar196 * (int)(short)uVar255 +
               (int)sVar204 * (int)(short)uVar262 + (int)sVar212 * (int)sVar274 +
               (int)sVar220 * (int)sVar286;
          auVar369._4_4_ =
               iVar380 + (int)sVar157 * (int)(short)((ulong)uVar355 >> 0x10) +
               (int)sVar165 * (int)(short)((ulong)uVar230 >> 0x10) +
               (int)sVar173 * (int)(short)((ulong)uVar235 >> 0x10) + (int)sVar181 * (int)sVar151 +
               (int)sVar189 * (int)sVar152 + (int)sVar197 * (int)sVar155 +
               (int)sVar205 * (int)sVar232 + (int)sVar213 * (int)sVar275 +
               (int)sVar221 * (int)sVar287;
          auVar369._8_4_ =
               iVar381 + (int)sVar158 * (int)(short)((ulong)uVar355 >> 0x20) +
               (int)sVar166 * (int)(short)((ulong)uVar230 >> 0x20) +
               (int)sVar174 * (int)(short)((ulong)uVar235 >> 0x20) + (int)sVar182 * (int)sVar268 +
               (int)sVar190 * (int)sVar153 + (int)sVar198 * (int)sVar272 +
               (int)sVar206 * (int)sVar233 + (int)sVar214 * (int)sVar277 +
               (int)sVar222 * (int)sVar288;
          auVar369._12_4_ =
               iVar382 + (int)sVar159 * (int)(short)((ulong)uVar355 >> 0x30) +
               (int)sVar167 * (int)(short)((ulong)uVar230 >> 0x30) +
               (int)sVar175 * (int)(short)((ulong)uVar235 >> 0x30) + (int)sVar183 * (int)sVar270 +
               (int)sVar191 * (int)sVar154 + (int)sVar199 * (int)sVar231 +
               (int)sVar207 * (int)sVar236 + (int)sVar215 * (int)sVar280 +
               (int)sVar223 * (int)sVar291;
          auVar389._0_4_ =
               iVar383 + (int)sVar160 * (int)(short)uVar229 + (int)sVar168 * (int)(short)uVar234 +
               (int)sVar176 * (int)(short)uVar240 + (int)sVar184 * (int)(short)uVar246 +
               (int)sVar192 * (int)(short)uVar253 + (int)sVar200 * (int)(short)uVar260 +
               (int)sVar208 * (int)(short)uVar271 + (int)sVar216 * (int)sVar282 +
               (int)sVar224 * (int)sVar293;
          auVar389._4_4_ =
               iVar393 + (int)sVar161 * (int)(short)((ulong)uVar229 >> 0x10) +
               (int)sVar169 * (int)(short)((ulong)uVar234 >> 0x10) +
               (int)sVar177 * (int)(short)((ulong)uVar240 >> 0x10) + (int)sVar185 * (int)sVar142 +
               (int)sVar193 * (int)sVar143 + (int)sVar201 * (int)sVar261 +
               (int)sVar209 * (int)sVar144 + (int)sVar217 * (int)sVar283 +
               (int)sVar225 * (int)sVar294;
          auVar389._8_4_ =
               iVar394 + (int)sVar162 * (int)(short)((ulong)uVar229 >> 0x20) +
               (int)sVar170 * (int)(short)((ulong)uVar234 >> 0x20) +
               (int)sVar178 * (int)(short)((ulong)uVar240 >> 0x20) + (int)sVar186 * (int)sVar145 +
               (int)sVar194 * (int)sVar146 + (int)sVar202 * (int)sVar147 +
               (int)sVar210 * (int)sVar264 + (int)sVar218 * (int)sVar284 +
               (int)sVar226 * (int)sVar295;
          auVar389._12_4_ =
               iVar120 + (int)sVar163 * (int)(short)((ulong)uVar229 >> 0x30) +
               (int)sVar171 * (int)(short)((ulong)uVar234 >> 0x30) +
               (int)sVar179 * (int)(short)((ulong)uVar240 >> 0x30) + (int)sVar187 * (int)sVar266 +
               (int)sVar195 * (int)sVar148 + (int)sVar203 * (int)sVar149 +
               (int)sVar211 * (int)sVar150 + (int)sVar219 * (int)sVar285 +
               (int)sVar227 * (int)sVar296;
          auVar405._0_4_ =
               iVar395 + (int)sVar156 * (int)(short)uVar241 + (int)sVar164 * (int)(short)uVar248 +
               (int)sVar172 * (int)(short)uVar255 + (int)sVar180 * (int)(short)uVar262 +
               (int)sVar188 * (int)sVar274 + (int)sVar196 * (int)sVar286 +
               (int)sVar204 * (int)sVar299 + (int)sVar212 * (int)sVar322 +
               (int)sVar220 * (int)sVar338;
          auVar405._4_4_ =
               iVar411 + (int)sVar157 * (int)sVar151 + (int)sVar165 * (int)sVar152 +
               (int)sVar173 * (int)sVar155 + (int)sVar181 * (int)sVar232 +
               (int)sVar189 * (int)sVar275 + (int)sVar197 * (int)sVar287 +
               (int)sVar205 * (int)sVar304 + (int)sVar213 * (int)sVar325 +
               (int)sVar221 * (int)sVar341;
          auVar405._8_4_ =
               iVar412 + (int)sVar158 * (int)sVar268 + (int)sVar166 * (int)sVar153 +
               (int)sVar174 * (int)sVar272 + (int)sVar182 * (int)sVar233 +
               (int)sVar190 * (int)sVar277 + (int)sVar198 * (int)sVar288 +
               (int)sVar206 * (int)sVar309 + (int)sVar214 * (int)sVar328 +
               (int)sVar222 * (int)sVar344;
          auVar405._12_4_ =
               iVar413 + (int)sVar159 * (int)sVar270 + (int)sVar167 * (int)sVar154 +
               (int)sVar175 * (int)sVar231 + (int)sVar183 * (int)sVar236 +
               (int)sVar191 * (int)sVar280 + (int)sVar199 * (int)sVar291 +
               (int)sVar207 * (int)sVar314 + (int)sVar215 * (int)sVar331 +
               (int)sVar223 * (int)sVar347;
          auVar420._0_4_ =
               iVar414 + (int)sVar160 * (int)(short)uVar246 + (int)sVar168 * (int)(short)uVar253 +
               (int)sVar176 * (int)(short)uVar260 + (int)sVar184 * (int)(short)uVar271 +
               (int)sVar192 * (int)sVar282 + (int)sVar200 * (int)sVar293 +
               (int)sVar208 * (int)sVar317 + (int)sVar216 * (int)sVar333 +
               (int)sVar224 * (int)sVar349;
          auVar420._4_4_ =
               iVar423 + (int)sVar161 * (int)sVar142 + (int)sVar169 * (int)sVar143 +
               (int)sVar177 * (int)sVar261 + (int)sVar185 * (int)sVar144 +
               (int)sVar193 * (int)sVar283 + (int)sVar201 * (int)sVar294 +
               (int)sVar209 * (int)sVar318 + (int)sVar217 * (int)sVar334 +
               (int)sVar225 * (int)sVar350;
          auVar420._8_4_ =
               iVar424 + (int)sVar162 * (int)sVar145 + (int)sVar170 * (int)sVar146 +
               (int)sVar178 * (int)sVar147 + (int)sVar186 * (int)sVar264 +
               (int)sVar194 * (int)sVar284 + (int)sVar202 * (int)sVar295 +
               (int)sVar210 * (int)sVar319 + (int)sVar218 * (int)sVar335 +
               (int)sVar226 * (int)sVar351;
          auVar420._12_4_ =
               iVar425 + (int)sVar163 * (int)sVar266 + (int)sVar171 * (int)sVar148 +
               (int)sVar179 * (int)sVar149 + (int)sVar187 * (int)sVar150 +
               (int)sVar195 * (int)sVar285 + (int)sVar203 * (int)sVar296 +
               (int)sVar211 * (int)sVar320 + (int)sVar219 * (int)sVar336 +
               (int)sVar227 * (int)sVar352;
          auVar26._4_4_ = uVar2;
          auVar26._0_4_ = uVar2;
          auVar26._8_4_ = uVar2;
          auVar26._12_4_ = uVar2;
          auVar357 = NEON_sqrdmulh(auVar369,auVar26,4);
          auVar27._4_4_ = uVar2;
          auVar27._0_4_ = uVar2;
          auVar27._8_4_ = uVar2;
          auVar27._12_4_ = uVar2;
          auVar385 = NEON_sqrdmulh(auVar389,auVar27,4);
          auVar28._4_4_ = uVar2;
          auVar28._0_4_ = uVar2;
          auVar28._8_4_ = uVar2;
          auVar28._12_4_ = uVar2;
          auVar397 = NEON_sqrdmulh(auVar405,auVar28,4);
          auVar29._4_4_ = uVar2;
          auVar29._0_4_ = uVar2;
          auVar29._8_4_ = uVar2;
          auVar29._12_4_ = uVar2;
          auVar416 = NEON_sqrdmulh(auVar420,auVar29,4);
          auVar56._4_4_ = uVar3;
          auVar56._0_4_ = uVar3;
          auVar56._8_4_ = uVar3;
          auVar56._12_4_ = uVar3;
          auVar357 = NEON_sqrshl(auVar357,auVar56,4);
          auVar57._4_4_ = uVar3;
          auVar57._0_4_ = uVar3;
          auVar57._8_4_ = uVar3;
          auVar57._12_4_ = uVar3;
          auVar385 = NEON_sqrshl(auVar385,auVar57,4);
          auVar58._4_4_ = uVar3;
          auVar58._0_4_ = uVar3;
          auVar58._8_4_ = uVar3;
          auVar58._12_4_ = uVar3;
          auVar397 = NEON_sqrshl(auVar397,auVar58,4);
          auVar59._4_4_ = uVar3;
          auVar59._0_4_ = uVar3;
          auVar59._8_4_ = uVar3;
          auVar59._12_4_ = uVar3;
          auVar416 = NEON_sqrshl(auVar416,auVar59,4);
          auVar370._8_8_ = auVar357._8_8_;
          auVar370._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
          auVar357 = NEON_sqxtn2(auVar370,auVar385,4);
          auVar406._8_8_ = auVar397._8_8_;
          auVar406._0_8_ = NEON_sqxtn(auVar397._0_8_,auVar397,4);
          auVar385 = NEON_sqxtn2(auVar406,auVar416,4);
          auVar73._2_2_ = uVar116;
          auVar73._0_2_ = uVar116;
          auVar73._4_2_ = uVar116;
          auVar73._6_2_ = uVar116;
          auVar73._8_2_ = uVar116;
          auVar73._10_2_ = uVar116;
          auVar73._12_2_ = uVar116;
          auVar73._14_2_ = uVar116;
          auVar357 = NEON_sqadd(auVar357,auVar73,2);
          auVar74._2_2_ = uVar116;
          auVar74._0_2_ = uVar116;
          auVar74._4_2_ = uVar116;
          auVar74._6_2_ = uVar116;
          auVar74._8_2_ = uVar116;
          auVar74._10_2_ = uVar116;
          auVar74._12_2_ = uVar116;
          auVar74._14_2_ = uVar116;
          auVar385 = NEON_sqadd(auVar385,auVar74,2);
          auVar371._8_8_ = auVar357._8_8_;
          auVar371._0_8_ = NEON_sqxtun(auVar357._0_8_,auVar357,2);
          auVar357 = NEON_sqxtun2(auVar371,auVar385,2);
          auVar81[1] = uVar118;
          auVar81[0] = uVar118;
          auVar81[2] = uVar118;
          auVar81[3] = uVar118;
          auVar81[4] = uVar118;
          auVar81[5] = uVar118;
          auVar81[6] = uVar118;
          auVar81[7] = uVar118;
          auVar81[8] = uVar118;
          auVar81[9] = uVar118;
          auVar81[10] = uVar118;
          auVar81[0xb] = uVar118;
          auVar81[0xc] = uVar118;
          auVar81[0xd] = uVar118;
          auVar81[0xe] = uVar118;
          auVar81[0xf] = uVar118;
          auVar357 = NEON_umax(auVar357,auVar81,1);
          auVar88[1] = uVar114;
          auVar88[0] = uVar114;
          auVar88[2] = uVar114;
          auVar88[3] = uVar114;
          auVar88[4] = uVar114;
          auVar88[5] = uVar114;
          auVar88[6] = uVar114;
          auVar88[7] = uVar114;
          auVar88[8] = uVar114;
          auVar88[9] = uVar114;
          auVar88[10] = uVar114;
          auVar88[0xb] = uVar114;
          auVar88[0xc] = uVar114;
          auVar88[0xd] = uVar114;
          auVar88[0xe] = uVar114;
          auVar88[0xf] = uVar114;
          auVar357 = NEON_umin(auVar357,auVar88,1);
          *puVar121 = auVar357[0];
          puVar121[1] = auVar357[1];
          puVar121[2] = auVar357[2];
          puVar121[3] = auVar357[3];
          puVar121[4] = auVar357[4];
          puVar121[5] = auVar357[5];
          puVar121[6] = auVar357[6];
          puVar121[7] = auVar357[7];
          *puVar122 = auVar357[8];
          puVar122[1] = auVar357[9];
          puVar122[2] = auVar357[10];
          puVar122[3] = auVar357[0xb];
          puVar122[4] = auVar357[0xc];
          puVar122[5] = auVar357[0xd];
          puVar122[6] = auVar357[0xe];
          puVar122[7] = auVar357[0xf];
        }
        puVar141 = (undefined7 *)((long)puVar141 + param_8 * 2);
        puVar140 = puVar140 + lVar124 * 2;
      }
      if (0 < iVar354) {
        uVar91 = *puVar141;
        puVar128 = (undefined7 *)((long)puVar141 + param_7);
        puVar129 = (undefined7 *)((long)puVar141 + param_8);
        uVar92 = *puVar128;
        puVar132 = (undefined7 *)((long)puVar128 + param_7);
        pbVar137 = (byte *)((long)puVar129 + param_8);
        uVar93 = *puVar132;
        puVar125 = (undefined7 *)((long)puVar132 + param_7);
        uVar94 = *puVar129;
        puVar126 = (undefined7 *)((long)puVar129 + param_7);
        uVar95 = *puVar126;
        puVar127 = (undefined7 *)((long)puVar126 + param_7);
        uVar96 = *puVar127;
        pbVar139 = (byte *)((long)puVar127 + param_7);
        pbVar133 = pbVar137 + param_7;
        pbVar134 = pbVar133 + param_7;
        pbVar138 = pbVar134 + param_7;
        iVar354 = *(int *)*param_3;
        iVar353 = *(int *)(*param_3 + 4);
        iVar380 = *(int *)(*param_3 + 8);
        iVar381 = *(int *)(*param_3 + 0xc);
        iVar382 = *(int *)*pauVar1;
        iVar383 = *(int *)(param_3[1] + 4);
        iVar393 = *(int *)(param_3[1] + 8);
        iVar394 = *(int *)(param_3[1] + 0xc);
        auVar357 = *param_3;
        auVar385 = *pauVar1;
        uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)*(undefined6 *)puVar141) & 0xff00ff;
        uVar355 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar229 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar141 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x20))));
        uVar89 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar128) & 0xff00ff;
        uVar230 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar234 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar128 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
        uVar89 = CONCAT12((char)((uint7)uVar93 >> 8),(short)*(undefined6 *)puVar132) & 0xff00ff;
        uVar235 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar240 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar132 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x20))));
        uVar89 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar129) & 0xff00ff;
        uVar241 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar246 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar129 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
        uVar89 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar126) & 0xff00ff;
        uVar248 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar253 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar126 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
        uVar89 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar127) & 0xff00ff;
        uVar255 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                             sVar123 + (short)uVar89)));
        uVar260 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar127 + 7),
                           CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                             sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
        sVar274 = sVar123 + (ushort)*pbVar137;
        sVar275 = sVar123 + (ushort)pbVar137[1];
        sVar277 = sVar123 + (ushort)pbVar137[2];
        sVar280 = sVar123 + (ushort)pbVar137[3];
        sVar282 = sVar123 + (ushort)pbVar137[4];
        sVar283 = sVar123 + (ushort)pbVar137[5];
        sVar284 = sVar123 + (ushort)pbVar137[6];
        sVar285 = sVar123 + (ushort)pbVar137[7];
        sVar286 = sVar123 + (ushort)*pbVar133;
        sVar287 = sVar123 + (ushort)pbVar133[1];
        sVar288 = sVar123 + (ushort)pbVar133[2];
        sVar291 = sVar123 + (ushort)pbVar133[3];
        sVar293 = sVar123 + (ushort)pbVar133[4];
        sVar294 = sVar123 + (ushort)pbVar133[5];
        sVar295 = sVar123 + (ushort)pbVar133[6];
        sVar296 = sVar123 + (ushort)pbVar133[7];
        sVar299 = sVar123 + (ushort)*pbVar134;
        sVar304 = sVar123 + (ushort)pbVar134[1];
        sVar309 = sVar123 + (ushort)pbVar134[2];
        sVar314 = sVar123 + (ushort)pbVar134[3];
        sVar317 = sVar123 + (ushort)pbVar134[4];
        sVar318 = sVar123 + (ushort)pbVar134[5];
        sVar319 = sVar123 + (ushort)pbVar134[6];
        sVar320 = sVar123 + (ushort)pbVar134[7];
        if (param_10 == 2) {
LAB_002da5a8:
          uVar91 = *puVar125;
          sVar349 = (short)((ulong)uVar230 >> 0x10);
          sVar350 = (short)((ulong)uVar230 >> 0x20);
          sVar351 = (short)((ulong)uVar230 >> 0x30);
          sVar322 = (short)((ulong)uVar234 >> 0x10);
          sVar333 = (short)((ulong)uVar234 >> 0x20);
          sVar338 = (short)((ulong)uVar234 >> 0x30);
          sVar352 = (short)((ulong)uVar235 >> 0x10);
          sVar142 = (short)((ulong)uVar235 >> 0x20);
          sVar143 = (short)((ulong)uVar235 >> 0x30);
          sVar325 = (short)((ulong)uVar240 >> 0x10);
          sVar334 = (short)((ulong)uVar240 >> 0x20);
          sVar341 = (short)((ulong)uVar240 >> 0x30);
          uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)*(undefined6 *)puVar125) & 0xff00ff;
          sVar261 = (short)((ulong)uVar248 >> 0x10);
          sVar144 = (short)((ulong)uVar248 >> 0x20);
          sVar145 = (short)((ulong)uVar248 >> 0x30);
          sVar328 = (short)((ulong)uVar253 >> 0x10);
          sVar335 = (short)((ulong)uVar253 >> 0x20);
          sVar344 = (short)((ulong)uVar253 >> 0x30);
          sVar146 = (short)((ulong)uVar255 >> 0x10);
          sVar147 = (short)((ulong)uVar255 >> 0x20);
          sVar264 = (short)((ulong)uVar255 >> 0x30);
          sVar331 = (short)((ulong)uVar260 >> 0x10);
          sVar336 = (short)((ulong)uVar260 >> 0x20);
          sVar347 = (short)((ulong)uVar260 >> 0x30);
          auVar375._0_4_ =
               iVar354 + (int)sVar156 * (int)(short)uVar355 + (int)sVar164 * (int)(short)uVar230 +
               (int)sVar172 * (int)(short)uVar235 + (int)sVar180 * (int)(short)uVar241 +
               (int)sVar188 * (int)(short)uVar248 + (int)sVar196 * (int)(short)uVar255 +
               (int)sVar204 * (int)sVar274 + (int)sVar212 * (int)sVar286 +
               (int)sVar220 * (int)sVar299;
          auVar375._4_4_ =
               iVar353 + (int)sVar157 * (int)(short)((ulong)uVar355 >> 0x10) +
               (int)sVar165 * (int)sVar349 + (int)sVar173 * (int)sVar352 +
               (int)sVar181 * (int)(short)((ulong)uVar241 >> 0x10) + (int)sVar189 * (int)sVar261 +
               (int)sVar197 * (int)sVar146 + (int)sVar205 * (int)sVar275 +
               (int)sVar213 * (int)sVar287 + (int)sVar221 * (int)sVar304;
          auVar375._8_4_ =
               iVar380 + (int)sVar158 * (int)(short)((ulong)uVar355 >> 0x20) +
               (int)sVar166 * (int)sVar350 + (int)sVar174 * (int)sVar142 +
               (int)sVar182 * (int)(short)((ulong)uVar241 >> 0x20) + (int)sVar190 * (int)sVar144 +
               (int)sVar198 * (int)sVar147 + (int)sVar206 * (int)sVar277 +
               (int)sVar214 * (int)sVar288 + (int)sVar222 * (int)sVar309;
          auVar375._12_4_ =
               iVar381 + (int)sVar159 * (int)(short)((ulong)uVar355 >> 0x30) +
               (int)sVar167 * (int)sVar351 + (int)sVar175 * (int)sVar143 +
               (int)sVar183 * (int)(short)((ulong)uVar241 >> 0x30) + (int)sVar191 * (int)sVar145 +
               (int)sVar199 * (int)sVar264 + (int)sVar207 * (int)sVar280 +
               (int)sVar215 * (int)sVar291 + (int)sVar223 * (int)sVar314;
          auVar391._0_4_ =
               iVar382 + (int)sVar160 * (int)(short)uVar229 + (int)sVar168 * (int)(short)uVar234 +
               (int)sVar176 * (int)(short)uVar240 + (int)sVar184 * (int)(short)uVar246 +
               (int)sVar192 * (int)(short)uVar253 + (int)sVar200 * (int)(short)uVar260 +
               (int)sVar208 * (int)sVar282 + (int)sVar216 * (int)sVar293 +
               (int)sVar224 * (int)sVar317;
          auVar391._4_4_ =
               iVar383 + (int)sVar161 * (int)(short)((ulong)uVar229 >> 0x10) +
               (int)sVar169 * (int)sVar322 + (int)sVar177 * (int)sVar325 +
               (int)sVar185 * (int)(short)((ulong)uVar246 >> 0x10) + (int)sVar193 * (int)sVar328 +
               (int)sVar201 * (int)sVar331 + (int)sVar209 * (int)sVar283 +
               (int)sVar217 * (int)sVar294 + (int)sVar225 * (int)sVar318;
          auVar391._8_4_ =
               iVar393 + (int)sVar162 * (int)(short)((ulong)uVar229 >> 0x20) +
               (int)sVar170 * (int)sVar333 + (int)sVar178 * (int)sVar334 +
               (int)sVar186 * (int)(short)((ulong)uVar246 >> 0x20) + (int)sVar194 * (int)sVar335 +
               (int)sVar202 * (int)sVar336 + (int)sVar210 * (int)sVar284 +
               (int)sVar218 * (int)sVar295 + (int)sVar226 * (int)sVar319;
          auVar391._12_4_ =
               iVar394 + (int)sVar163 * (int)(short)((ulong)uVar229 >> 0x30) +
               (int)sVar171 * (int)sVar338 + (int)sVar179 * (int)sVar341 +
               (int)sVar187 * (int)(short)((ulong)uVar246 >> 0x30) + (int)sVar195 * (int)sVar344 +
               (int)sVar203 * (int)sVar347 + (int)sVar211 * (int)sVar285 +
               (int)sVar219 * (int)sVar296 + (int)sVar227 * (int)sVar320;
          auVar409._0_4_ =
               auVar357._0_4_ + (int)sVar156 * (int)(short)uVar230 +
               (int)sVar164 * (int)(short)uVar235 +
               (int)sVar172 * (int)(short)(sVar123 + (short)uVar89) +
               (int)sVar180 * (int)(short)uVar248 + (int)sVar188 * (int)(short)uVar255 +
               (int)sVar196 * (int)(short)(sVar123 + (ushort)*pbVar139) +
               (int)sVar204 * (int)sVar286 + (int)sVar212 * (int)sVar299 +
               (int)sVar220 * (int)(short)(sVar123 + (ushort)*pbVar138);
          auVar409._4_4_ =
               auVar357._4_4_ + (int)sVar157 * (int)sVar349 + (int)sVar165 * (int)sVar352 +
               (int)sVar173 * (int)(short)(sVar123 + (ushort)(byte)(uVar89 >> 0x10)) +
               (int)sVar181 * (int)sVar261 + (int)sVar189 * (int)sVar146 +
               (int)sVar197 * (int)(short)(sVar123 + (ushort)pbVar139[1]) +
               (int)sVar205 * (int)sVar287 + (int)sVar213 * (int)sVar304 +
               (int)sVar221 * (int)(short)(sVar123 + (ushort)pbVar138[1]);
          auVar409._8_4_ =
               auVar357._8_4_ + (int)sVar158 * (int)sVar350 + (int)sVar166 * (int)sVar142 +
               (int)sVar174 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x10)) +
               (int)sVar182 * (int)sVar144 + (int)sVar190 * (int)sVar147 +
               (int)sVar198 * (int)(short)(sVar123 + (ushort)pbVar139[2]) +
               (int)sVar206 * (int)sVar288 + (int)sVar214 * (int)sVar309 +
               (int)sVar222 * (int)(short)(sVar123 + (ushort)pbVar138[2]);
          auVar409._12_4_ =
               auVar357._12_4_ + (int)sVar159 * (int)sVar351 + (int)sVar167 * (int)sVar143 +
               (int)sVar175 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x18)) +
               (int)sVar183 * (int)sVar145 + (int)sVar191 * (int)sVar264 +
               (int)sVar199 * (int)(short)(sVar123 + (ushort)pbVar139[3]) +
               (int)sVar207 * (int)sVar291 + (int)sVar215 * (int)sVar314 +
               (int)sVar223 * (int)(short)(sVar123 + (ushort)pbVar138[3]);
          auVar422._0_4_ =
               auVar385._0_4_ + (int)sVar160 * (int)(short)uVar234 +
               (int)sVar168 * (int)(short)uVar240 +
               (int)sVar176 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x20)) +
               (int)sVar184 * (int)(short)uVar253 + (int)sVar192 * (int)(short)uVar260 +
               (int)sVar200 * (int)(short)(sVar123 + (ushort)pbVar139[4]) +
               (int)sVar208 * (int)sVar293 + (int)sVar216 * (int)sVar317 +
               (int)sVar224 * (int)(short)(sVar123 + (ushort)pbVar138[4]);
          auVar422._4_4_ =
               auVar385._4_4_ + (int)sVar161 * (int)sVar322 + (int)sVar169 * (int)sVar325 +
               (int)sVar177 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x28)) +
               (int)sVar185 * (int)sVar328 + (int)sVar193 * (int)sVar331 +
               (int)sVar201 * (int)(short)(sVar123 + (ushort)pbVar139[5]) +
               (int)sVar209 * (int)sVar294 + (int)sVar217 * (int)sVar318 +
               (int)sVar225 * (int)(short)(sVar123 + (ushort)pbVar138[5]);
          auVar422._8_4_ =
               auVar385._8_4_ + (int)sVar162 * (int)sVar333 + (int)sVar170 * (int)sVar334 +
               (int)sVar178 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x30)) +
               (int)sVar186 * (int)sVar335 + (int)sVar194 * (int)sVar336 +
               (int)sVar202 * (int)(short)(sVar123 + (ushort)pbVar139[6]) +
               (int)sVar210 * (int)sVar295 + (int)sVar218 * (int)sVar319 +
               (int)sVar226 * (int)(short)(sVar123 + (ushort)pbVar138[6]);
          auVar422._12_4_ =
               auVar385._12_4_ + (int)sVar163 * (int)sVar338 + (int)sVar171 * (int)sVar341 +
               (int)sVar179 * (int)(short)(sVar123 + (ushort)*(byte *)((long)puVar125 + 7)) +
               (int)sVar187 * (int)sVar344 + (int)sVar195 * (int)sVar347 +
               (int)sVar203 * (int)(short)(sVar123 + (ushort)pbVar139[7]) +
               (int)sVar211 * (int)sVar296 + (int)sVar219 * (int)sVar320 +
               (int)sVar227 * (int)(short)(sVar123 + (ushort)pbVar138[7]);
          auVar20._4_4_ = uVar2;
          auVar20._0_4_ = uVar2;
          auVar20._8_4_ = uVar2;
          auVar20._12_4_ = uVar2;
          auVar357 = NEON_sqrdmulh(auVar375,auVar20,4);
          auVar21._4_4_ = uVar2;
          auVar21._0_4_ = uVar2;
          auVar21._8_4_ = uVar2;
          auVar21._12_4_ = uVar2;
          auVar385 = NEON_sqrdmulh(auVar391,auVar21,4);
          auVar22._4_4_ = uVar2;
          auVar22._0_4_ = uVar2;
          auVar22._8_4_ = uVar2;
          auVar22._12_4_ = uVar2;
          auVar397 = NEON_sqrdmulh(auVar409,auVar22,4);
          auVar23._4_4_ = uVar2;
          auVar23._0_4_ = uVar2;
          auVar23._8_4_ = uVar2;
          auVar23._12_4_ = uVar2;
          auVar416 = NEON_sqrdmulh(auVar422,auVar23,4);
          auVar50._4_4_ = uVar3;
          auVar50._0_4_ = uVar3;
          auVar50._8_4_ = uVar3;
          auVar50._12_4_ = uVar3;
          auVar357 = NEON_sqrshl(auVar357,auVar50,4);
          auVar51._4_4_ = uVar3;
          auVar51._0_4_ = uVar3;
          auVar51._8_4_ = uVar3;
          auVar51._12_4_ = uVar3;
          auVar385 = NEON_sqrshl(auVar385,auVar51,4);
          auVar52._4_4_ = uVar3;
          auVar52._0_4_ = uVar3;
          auVar52._8_4_ = uVar3;
          auVar52._12_4_ = uVar3;
          auVar397 = NEON_sqrshl(auVar397,auVar52,4);
          auVar53._4_4_ = uVar3;
          auVar53._0_4_ = uVar3;
          auVar53._8_4_ = uVar3;
          auVar53._12_4_ = uVar3;
          auVar416 = NEON_sqrshl(auVar416,auVar53,4);
          auVar376._8_8_ = auVar357._8_8_;
          auVar376._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
          auVar357 = NEON_sqxtn2(auVar376,auVar385,4);
          auVar410._8_8_ = auVar397._8_8_;
          auVar410._0_8_ = NEON_sqxtn(auVar397._0_8_,auVar397,4);
          auVar385 = NEON_sqxtn2(auVar410,auVar416,4);
          auVar70._2_2_ = uVar116;
          auVar70._0_2_ = uVar116;
          auVar70._4_2_ = uVar116;
          auVar70._6_2_ = uVar116;
          auVar70._8_2_ = uVar116;
          auVar70._10_2_ = uVar116;
          auVar70._12_2_ = uVar116;
          auVar70._14_2_ = uVar116;
          auVar357 = NEON_sqadd(auVar357,auVar70,2);
          auVar71._2_2_ = uVar116;
          auVar71._0_2_ = uVar116;
          auVar71._4_2_ = uVar116;
          auVar71._6_2_ = uVar116;
          auVar71._8_2_ = uVar116;
          auVar71._10_2_ = uVar116;
          auVar71._12_2_ = uVar116;
          auVar71._14_2_ = uVar116;
          auVar385 = NEON_sqadd(auVar385,auVar71,2);
          auVar377._8_8_ = auVar357._8_8_;
          auVar377._0_8_ = NEON_sqxtun(auVar357._0_8_,auVar357,2);
          auVar357 = NEON_sqxtun2(auVar377,auVar385,2);
          auVar80[1] = uVar118;
          auVar80[0] = uVar118;
          auVar80[2] = uVar118;
          auVar80[3] = uVar118;
          auVar80[4] = uVar118;
          auVar80[5] = uVar118;
          auVar80[6] = uVar118;
          auVar80[7] = uVar118;
          auVar80[8] = uVar118;
          auVar80[9] = uVar118;
          auVar80[10] = uVar118;
          auVar80[0xb] = uVar118;
          auVar80[0xc] = uVar118;
          auVar80[0xd] = uVar118;
          auVar80[0xe] = uVar118;
          auVar80[0xf] = uVar118;
          auVar357 = NEON_umax(auVar357,auVar80,1);
          auVar87[1] = uVar114;
          auVar87[0] = uVar114;
          auVar87[2] = uVar114;
          auVar87[3] = uVar114;
          auVar87[4] = uVar114;
          auVar87[5] = uVar114;
          auVar87[6] = uVar114;
          auVar87[7] = uVar114;
          auVar87[8] = uVar114;
          auVar87[9] = uVar114;
          auVar87[10] = uVar114;
          auVar87[0xb] = uVar114;
          auVar87[0xc] = uVar114;
          auVar87[0xd] = uVar114;
          auVar87[0xe] = uVar114;
          auVar87[0xf] = uVar114;
          auVar357 = NEON_umin(auVar357,auVar87,1);
          *puVar140 = auVar357[0];
          puVar140[1] = auVar357[1];
          puVar140[2] = auVar357[2];
          puVar140[3] = auVar357[3];
          puVar140[4] = auVar357[4];
          puVar140[5] = auVar357[5];
          puVar140[6] = auVar357[6];
          puVar140[7] = auVar357[7];
          puVar140 = puVar140 + lVar117;
          *puVar140 = auVar357[8];
          puVar140[1] = auVar357[9];
          puVar140[2] = auVar357[10];
          puVar140[3] = auVar357[0xb];
          puVar140[4] = auVar357[0xc];
          puVar140[5] = auVar357[0xd];
          puVar140[6] = auVar357[0xe];
          puVar140[7] = auVar357[0xf];
        }
        else {
          iVar120 = param_10;
          if (param_10 != 1) {
            do {
              uVar91 = *puVar125;
              pbVar137 = (byte *)((long)puVar125 + 7);
              bVar259 = *pbVar139;
              pbVar134 = pbVar139 + 1;
              pbVar135 = pbVar139 + 2;
              pbVar136 = pbVar139 + 3;
              pbVar104 = pbVar139 + 4;
              pbVar105 = pbVar139 + 5;
              pbVar133 = pbVar139 + 6;
              pbVar106 = pbVar139 + 7;
              sVar349 = (short)((ulong)uVar230 >> 0x10);
              sVar350 = (short)((ulong)uVar230 >> 0x20);
              sVar351 = (short)((ulong)uVar230 >> 0x30);
              bVar321 = *pbVar138;
              pbVar107 = pbVar138 + 1;
              pbVar108 = pbVar138 + 2;
              pbVar109 = pbVar138 + 3;
              pbVar110 = pbVar138 + 4;
              pbVar111 = pbVar138 + 5;
              pbVar112 = pbVar138 + 6;
              pbVar113 = pbVar138 + 7;
              sVar322 = (short)((ulong)uVar234 >> 0x10);
              sVar333 = (short)((ulong)uVar234 >> 0x20);
              sVar338 = (short)((ulong)uVar234 >> 0x30);
              iVar120 = iVar120 + -2;
              puVar141 = (undefined7 *)((long)puVar141 + param_7 * 2);
              sVar352 = (short)((ulong)uVar235 >> 0x10);
              sVar142 = (short)((ulong)uVar235 >> 0x20);
              sVar143 = (short)((ulong)uVar235 >> 0x30);
              sVar325 = (short)((ulong)uVar240 >> 0x10);
              sVar334 = (short)((ulong)uVar240 >> 0x20);
              sVar341 = (short)((ulong)uVar240 >> 0x30);
              uVar92 = *puVar141;
              puVar129 = (undefined7 *)((long)puVar141 + param_7);
              uVar98 = *(undefined6 *)puVar129;
              uVar93 = *puVar129;
              bVar228 = *(byte *)((long)puVar129 + 7);
              puVar129 = (undefined7 *)((long)puVar129 + param_7);
              uVar89 = CONCAT12((char)((uint7)uVar91 >> 8),(short)*(undefined6 *)puVar125) &
                       0xff00ff;
              uVar99 = *(undefined6 *)puVar129;
              uVar94 = *puVar129;
              bVar244 = *(byte *)((long)puVar129 + 7);
              puVar125 = (undefined7 *)((long)puVar129 + param_7);
              puVar129 = (undefined7 *)((long)puVar141 + param_8);
              pbVar138 = (byte *)((long)puVar129 + param_8);
              uVar100 = *(undefined6 *)puVar129;
              uVar95 = *puVar129;
              bVar239 = *(byte *)((long)puVar129 + 7);
              puVar129 = (undefined7 *)((long)puVar129 + param_7);
              sVar261 = (short)((ulong)uVar248 >> 0x10);
              sVar144 = (short)((ulong)uVar248 >> 0x20);
              sVar145 = (short)((ulong)uVar248 >> 0x30);
              sVar328 = (short)((ulong)uVar253 >> 0x10);
              sVar335 = (short)((ulong)uVar253 >> 0x20);
              sVar344 = (short)((ulong)uVar253 >> 0x30);
              uVar101 = *(undefined6 *)puVar129;
              uVar96 = *puVar129;
              bVar245 = *(byte *)((long)puVar129 + 7);
              puVar129 = (undefined7 *)((long)puVar129 + param_7);
              sVar146 = (short)((ulong)uVar255 >> 0x10);
              sVar147 = (short)((ulong)uVar255 >> 0x20);
              sVar264 = (short)((ulong)uVar255 >> 0x30);
              sVar331 = (short)((ulong)uVar260 >> 0x10);
              sVar336 = (short)((ulong)uVar260 >> 0x20);
              sVar347 = (short)((ulong)uVar260 >> 0x30);
              uVar102 = *(undefined6 *)puVar129;
              uVar97 = *puVar129;
              bVar252 = *(byte *)((long)puVar129 + 7);
              pbVar139 = (byte *)((long)puVar129 + param_7);
              bVar269 = *pbVar138;
              bVar297 = pbVar138[1];
              bVar300 = pbVar138[2];
              bVar302 = pbVar138[3];
              bVar305 = pbVar138[4];
              bVar276 = pbVar138[5];
              bVar278 = pbVar138[6];
              bVar279 = pbVar138[7];
              pbVar138 = pbVar138 + param_7;
              bVar281 = *pbVar138;
              bVar307 = pbVar138[1];
              bVar310 = pbVar138[2];
              bVar312 = pbVar138[3];
              bVar315 = pbVar138[4];
              bVar289 = pbVar138[5];
              bVar290 = pbVar138[6];
              bVar292 = pbVar138[7];
              pbVar138 = pbVar138 + param_7;
              auVar372._0_4_ =
                   iVar354 + (int)sVar156 * (int)(short)uVar355 + (int)sVar164 * (int)(short)uVar230
                   + (int)sVar172 * (int)(short)uVar235 + (int)sVar180 * (int)(short)uVar241 +
                   (int)sVar188 * (int)(short)uVar248 + (int)sVar196 * (int)(short)uVar255 +
                   (int)sVar204 * (int)sVar274 + (int)sVar212 * (int)sVar286 +
                   (int)sVar220 * (int)sVar299;
              auVar372._4_4_ =
                   iVar353 + (int)sVar157 * (int)(short)((ulong)uVar355 >> 0x10) +
                   (int)sVar165 * (int)sVar349 + (int)sVar173 * (int)sVar352 +
                   (int)sVar181 * (int)(short)((ulong)uVar241 >> 0x10) + (int)sVar189 * (int)sVar261
                   + (int)sVar197 * (int)sVar146 + (int)sVar205 * (int)sVar275 +
                   (int)sVar213 * (int)sVar287 + (int)sVar221 * (int)sVar304;
              auVar372._8_4_ =
                   iVar380 + (int)sVar158 * (int)(short)((ulong)uVar355 >> 0x20) +
                   (int)sVar166 * (int)sVar350 + (int)sVar174 * (int)sVar142 +
                   (int)sVar182 * (int)(short)((ulong)uVar241 >> 0x20) + (int)sVar190 * (int)sVar144
                   + (int)sVar198 * (int)sVar147 + (int)sVar206 * (int)sVar277 +
                   (int)sVar214 * (int)sVar288 + (int)sVar222 * (int)sVar309;
              auVar372._12_4_ =
                   iVar381 + (int)sVar159 * (int)(short)((ulong)uVar355 >> 0x30) +
                   (int)sVar167 * (int)sVar351 + (int)sVar175 * (int)sVar143 +
                   (int)sVar183 * (int)(short)((ulong)uVar241 >> 0x30) + (int)sVar191 * (int)sVar145
                   + (int)sVar199 * (int)sVar264 + (int)sVar207 * (int)sVar280 +
                   (int)sVar215 * (int)sVar291 + (int)sVar223 * (int)sVar314;
              auVar390._0_4_ =
                   iVar382 + (int)sVar160 * (int)(short)uVar229 + (int)sVar168 * (int)(short)uVar234
                   + (int)sVar176 * (int)(short)uVar240 + (int)sVar184 * (int)(short)uVar246 +
                   (int)sVar192 * (int)(short)uVar253 + (int)sVar200 * (int)(short)uVar260 +
                   (int)sVar208 * (int)sVar282 + (int)sVar216 * (int)sVar293 +
                   (int)sVar224 * (int)sVar317;
              auVar390._4_4_ =
                   iVar383 + (int)sVar161 * (int)(short)((ulong)uVar229 >> 0x10) +
                   (int)sVar169 * (int)sVar322 + (int)sVar177 * (int)sVar325 +
                   (int)sVar185 * (int)(short)((ulong)uVar246 >> 0x10) + (int)sVar193 * (int)sVar328
                   + (int)sVar201 * (int)sVar331 + (int)sVar209 * (int)sVar283 +
                   (int)sVar217 * (int)sVar294 + (int)sVar225 * (int)sVar318;
              auVar390._8_4_ =
                   iVar393 + (int)sVar162 * (int)(short)((ulong)uVar229 >> 0x20) +
                   (int)sVar170 * (int)sVar333 + (int)sVar178 * (int)sVar334 +
                   (int)sVar186 * (int)(short)((ulong)uVar246 >> 0x20) + (int)sVar194 * (int)sVar335
                   + (int)sVar202 * (int)sVar336 + (int)sVar210 * (int)sVar284 +
                   (int)sVar218 * (int)sVar295 + (int)sVar226 * (int)sVar319;
              auVar390._12_4_ =
                   iVar394 + (int)sVar163 * (int)(short)((ulong)uVar229 >> 0x30) +
                   (int)sVar171 * (int)sVar338 + (int)sVar179 * (int)sVar341 +
                   (int)sVar187 * (int)(short)((ulong)uVar246 >> 0x30) + (int)sVar195 * (int)sVar344
                   + (int)sVar203 * (int)sVar347 + (int)sVar211 * (int)sVar285 +
                   (int)sVar219 * (int)sVar296 + (int)sVar227 * (int)sVar320;
              bVar298 = *pbVar138;
              bVar301 = pbVar138[1];
              bVar303 = pbVar138[2];
              bVar306 = pbVar138[3];
              bVar308 = pbVar138[4];
              bVar311 = pbVar138[5];
              bVar313 = pbVar138[6];
              bVar316 = pbVar138[7];
              pbVar138 = pbVar138 + param_7;
              auVar407._0_4_ =
                   auVar357._0_4_ + (int)sVar156 * (int)(short)uVar230 +
                   (int)sVar164 * (int)(short)uVar235 +
                   (int)sVar172 * (int)(short)(sVar123 + (short)uVar89) +
                   (int)sVar180 * (int)(short)uVar248 + (int)sVar188 * (int)(short)uVar255 +
                   (int)sVar196 * (int)(short)(sVar123 + (ushort)bVar259) +
                   (int)sVar204 * (int)sVar286 + (int)sVar212 * (int)sVar299 +
                   (int)sVar220 * (int)(short)(sVar123 + (ushort)bVar321);
              auVar407._4_4_ =
                   auVar357._4_4_ + (int)sVar157 * (int)sVar349 + (int)sVar165 * (int)sVar352 +
                   (int)sVar173 * (int)(short)(sVar123 + (ushort)(byte)(uVar89 >> 0x10)) +
                   (int)sVar181 * (int)sVar261 + (int)sVar189 * (int)sVar146 +
                   (int)sVar197 * (int)(short)(sVar123 + (ushort)*pbVar134) +
                   (int)sVar205 * (int)sVar287 + (int)sVar213 * (int)sVar304 +
                   (int)sVar221 * (int)(short)(sVar123 + (ushort)*pbVar107);
              auVar407._8_4_ =
                   auVar357._8_4_ + (int)sVar158 * (int)sVar350 + (int)sVar166 * (int)sVar142 +
                   (int)sVar174 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x10)) +
                   (int)sVar182 * (int)sVar144 + (int)sVar190 * (int)sVar147 +
                   (int)sVar198 * (int)(short)(sVar123 + (ushort)*pbVar135) +
                   (int)sVar206 * (int)sVar288 + (int)sVar214 * (int)sVar309 +
                   (int)sVar222 * (int)(short)(sVar123 + (ushort)*pbVar108);
              auVar407._12_4_ =
                   auVar357._12_4_ + (int)sVar159 * (int)sVar351 + (int)sVar167 * (int)sVar143 +
                   (int)sVar175 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x18)) +
                   (int)sVar183 * (int)sVar145 + (int)sVar191 * (int)sVar264 +
                   (int)sVar199 * (int)(short)(sVar123 + (ushort)*pbVar136) +
                   (int)sVar207 * (int)sVar291 + (int)sVar215 * (int)sVar314 +
                   (int)sVar223 * (int)(short)(sVar123 + (ushort)*pbVar109);
              auVar421._0_4_ =
                   auVar385._0_4_ + (int)sVar160 * (int)(short)uVar234 +
                   (int)sVar168 * (int)(short)uVar240 +
                   (int)sVar176 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x20)) +
                   (int)sVar184 * (int)(short)uVar253 + (int)sVar192 * (int)(short)uVar260 +
                   (int)sVar200 * (int)(short)(sVar123 + (ushort)*pbVar104) +
                   (int)sVar208 * (int)sVar293 + (int)sVar216 * (int)sVar317 +
                   (int)sVar224 * (int)(short)(sVar123 + (ushort)*pbVar110);
              auVar421._4_4_ =
                   auVar385._4_4_ + (int)sVar161 * (int)sVar322 + (int)sVar169 * (int)sVar325 +
                   (int)sVar177 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x28)) +
                   (int)sVar185 * (int)sVar328 + (int)sVar193 * (int)sVar331 +
                   (int)sVar201 * (int)(short)(sVar123 + (ushort)*pbVar105) +
                   (int)sVar209 * (int)sVar294 + (int)sVar217 * (int)sVar318 +
                   (int)sVar225 * (int)(short)(sVar123 + (ushort)*pbVar111);
              auVar421._8_4_ =
                   auVar385._8_4_ + (int)sVar162 * (int)sVar333 + (int)sVar170 * (int)sVar334 +
                   (int)sVar178 * (int)(short)(sVar123 + (ushort)(byte)((uint7)uVar91 >> 0x30)) +
                   (int)sVar186 * (int)sVar335 + (int)sVar194 * (int)sVar336 +
                   (int)sVar202 * (int)(short)(sVar123 + (ushort)*pbVar133) +
                   (int)sVar210 * (int)sVar295 + (int)sVar218 * (int)sVar319 +
                   (int)sVar226 * (int)(short)(sVar123 + (ushort)*pbVar112);
              auVar421._12_4_ =
                   auVar385._12_4_ + (int)sVar163 * (int)sVar338 + (int)sVar171 * (int)sVar341 +
                   (int)sVar179 * (int)(short)(sVar123 + (ushort)*pbVar137) +
                   (int)sVar187 * (int)sVar344 + (int)sVar195 * (int)sVar347 +
                   (int)sVar203 * (int)(short)(sVar123 + (ushort)*pbVar106) +
                   (int)sVar211 * (int)sVar296 + (int)sVar219 * (int)sVar320 +
                   (int)sVar227 * (int)(short)(sVar123 + (ushort)*pbVar113);
              auVar16._4_4_ = uVar2;
              auVar16._0_4_ = uVar2;
              auVar16._8_4_ = uVar2;
              auVar16._12_4_ = uVar2;
              auVar357 = NEON_sqrdmulh(auVar372,auVar16,4);
              auVar17._4_4_ = uVar2;
              auVar17._0_4_ = uVar2;
              auVar17._8_4_ = uVar2;
              auVar17._12_4_ = uVar2;
              auVar385 = NEON_sqrdmulh(auVar390,auVar17,4);
              auVar18._4_4_ = uVar2;
              auVar18._0_4_ = uVar2;
              auVar18._8_4_ = uVar2;
              auVar18._12_4_ = uVar2;
              auVar397 = NEON_sqrdmulh(auVar407,auVar18,4);
              auVar19._4_4_ = uVar2;
              auVar19._0_4_ = uVar2;
              auVar19._8_4_ = uVar2;
              auVar19._12_4_ = uVar2;
              auVar416 = NEON_sqrdmulh(auVar421,auVar19,4);
              auVar46._4_4_ = uVar3;
              auVar46._0_4_ = uVar3;
              auVar46._8_4_ = uVar3;
              auVar46._12_4_ = uVar3;
              auVar357 = NEON_sqrshl(auVar357,auVar46,4);
              auVar47._4_4_ = uVar3;
              auVar47._0_4_ = uVar3;
              auVar47._8_4_ = uVar3;
              auVar47._12_4_ = uVar3;
              auVar385 = NEON_sqrshl(auVar385,auVar47,4);
              auVar48._4_4_ = uVar3;
              auVar48._0_4_ = uVar3;
              auVar48._8_4_ = uVar3;
              auVar48._12_4_ = uVar3;
              auVar397 = NEON_sqrshl(auVar397,auVar48,4);
              auVar49._4_4_ = uVar3;
              auVar49._0_4_ = uVar3;
              auVar49._8_4_ = uVar3;
              auVar49._12_4_ = uVar3;
              auVar416 = NEON_sqrshl(auVar416,auVar49,4);
              auVar373._8_8_ = auVar357._8_8_;
              auVar373._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
              auVar357 = NEON_sqxtn2(auVar373,auVar385,4);
              auVar408._8_8_ = auVar397._8_8_;
              auVar408._0_8_ = NEON_sqxtn(auVar397._0_8_,auVar397,4);
              auVar385 = NEON_sqxtn2(auVar408,auVar416,4);
              auVar68._2_2_ = uVar116;
              auVar68._0_2_ = uVar116;
              auVar68._4_2_ = uVar116;
              auVar68._6_2_ = uVar116;
              auVar68._8_2_ = uVar116;
              auVar68._10_2_ = uVar116;
              auVar68._12_2_ = uVar116;
              auVar68._14_2_ = uVar116;
              auVar357 = NEON_sqadd(auVar357,auVar68,2);
              auVar69._2_2_ = uVar116;
              auVar69._0_2_ = uVar116;
              auVar69._4_2_ = uVar116;
              auVar69._6_2_ = uVar116;
              auVar69._8_2_ = uVar116;
              auVar69._10_2_ = uVar116;
              auVar69._12_2_ = uVar116;
              auVar69._14_2_ = uVar116;
              auVar385 = NEON_sqadd(auVar385,auVar69,2);
              auVar374._8_8_ = auVar357._8_8_;
              auVar374._0_8_ = NEON_sqxtun(auVar357._0_8_,auVar357,2);
              auVar357 = NEON_sqxtun2(auVar374,auVar385,2);
              iVar382 = *(int *)*pauVar1;
              iVar383 = *(int *)(param_3[1] + 4);
              iVar393 = *(int *)(param_3[1] + 8);
              iVar394 = *(int *)(param_3[1] + 0xc);
              auVar79[1] = uVar118;
              auVar79[0] = uVar118;
              auVar79[2] = uVar118;
              auVar79[3] = uVar118;
              auVar79[4] = uVar118;
              auVar79[5] = uVar118;
              auVar79[6] = uVar118;
              auVar79[7] = uVar118;
              auVar79[8] = uVar118;
              auVar79[9] = uVar118;
              auVar79[10] = uVar118;
              auVar79[0xb] = uVar118;
              auVar79[0xc] = uVar118;
              auVar79[0xd] = uVar118;
              auVar79[0xe] = uVar118;
              auVar79[0xf] = uVar118;
              auVar357 = NEON_umax(auVar357,auVar79,1);
              auVar86[1] = uVar114;
              auVar86[0] = uVar114;
              auVar86[2] = uVar114;
              auVar86[3] = uVar114;
              auVar86[4] = uVar114;
              auVar86[5] = uVar114;
              auVar86[6] = uVar114;
              auVar86[7] = uVar114;
              auVar86[8] = uVar114;
              auVar86[9] = uVar114;
              auVar86[10] = uVar114;
              auVar86[0xb] = uVar114;
              auVar86[0xc] = uVar114;
              auVar86[0xd] = uVar114;
              auVar86[0xe] = uVar114;
              auVar86[0xf] = uVar114;
              auVar357 = NEON_umin(auVar357,auVar86,1);
              auVar385 = *pauVar1;
              uVar89 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar141) &
                       0xff00ff;
              uVar355 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar229 = CONCAT26(sVar123 + (ushort)*(byte *)((long)puVar141 + 7),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar92 >> 0x20)))
                                );
              *puVar140 = auVar357[0];
              puVar140[1] = auVar357[1];
              puVar140[2] = auVar357[2];
              puVar140[3] = auVar357[3];
              puVar140[4] = auVar357[4];
              puVar140[5] = auVar357[5];
              puVar140[6] = auVar357[6];
              puVar140[7] = auVar357[7];
              puVar140 = puVar140 + lVar117;
              uVar89 = CONCAT12((char)((uint7)uVar93 >> 8),(short)uVar98) & 0xff00ff;
              uVar230 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar234 = CONCAT26(sVar123 + (ushort)bVar228,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar93 >> 0x20)))
                                );
              *puVar140 = auVar357[8];
              puVar140[1] = auVar357[9];
              puVar140[2] = auVar357[10];
              puVar140[3] = auVar357[0xb];
              puVar140[4] = auVar357[0xc];
              puVar140[5] = auVar357[0xd];
              puVar140[6] = auVar357[0xe];
              puVar140[7] = auVar357[0xf];
              puVar140 = puVar140 + lVar117;
              uVar89 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar99) & 0xff00ff;
              uVar235 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar240 = CONCAT26(sVar123 + (ushort)bVar244,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar94 >> 0x20)))
                                );
              uVar89 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar100) & 0xff00ff;
              uVar241 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar246 = CONCAT26(sVar123 + (ushort)bVar239,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar95 >> 0x20)))
                                );
              uVar89 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar101) & 0xff00ff;
              uVar248 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar253 = CONCAT26(sVar123 + (ushort)bVar245,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar96 >> 0x20)))
                                );
              uVar89 = CONCAT12((char)((uint7)uVar97 >> 8),(short)uVar102) & 0xff00ff;
              uVar255 = CONCAT26(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x18),
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x10),
                                          CONCAT22(sVar123 + (ushort)(byte)(uVar89 >> 0x10),
                                                   sVar123 + (short)uVar89)));
              uVar260 = CONCAT26(sVar123 + (ushort)bVar252,
                                 CONCAT24(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x30),
                                          CONCAT22(sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x28),
                                                   sVar123 + (ushort)(byte)((uint7)uVar97 >> 0x20)))
                                );
              iVar354 = *(int *)*param_3;
              iVar353 = *(int *)(*param_3 + 4);
              iVar380 = *(int *)(*param_3 + 8);
              iVar381 = *(int *)(*param_3 + 0xc);
              auVar357 = *param_3;
              sVar274 = sVar123 + (ushort)bVar269;
              sVar275 = sVar123 + (ushort)bVar297;
              sVar277 = sVar123 + (ushort)bVar300;
              sVar280 = sVar123 + (ushort)bVar302;
              sVar282 = sVar123 + (ushort)bVar305;
              sVar283 = sVar123 + (ushort)bVar276;
              sVar284 = sVar123 + (ushort)bVar278;
              sVar285 = sVar123 + (ushort)bVar279;
              sVar286 = sVar123 + (ushort)bVar281;
              sVar287 = sVar123 + (ushort)bVar307;
              sVar288 = sVar123 + (ushort)bVar310;
              sVar291 = sVar123 + (ushort)bVar312;
              sVar293 = sVar123 + (ushort)bVar315;
              sVar294 = sVar123 + (ushort)bVar289;
              sVar295 = sVar123 + (ushort)bVar290;
              sVar296 = sVar123 + (ushort)bVar292;
              sVar299 = sVar123 + (ushort)bVar298;
              sVar304 = sVar123 + (ushort)bVar301;
              sVar309 = sVar123 + (ushort)bVar303;
              sVar314 = sVar123 + (ushort)bVar306;
              sVar317 = sVar123 + (ushort)bVar308;
              sVar318 = sVar123 + (ushort)bVar311;
              sVar319 = sVar123 + (ushort)bVar313;
              sVar320 = sVar123 + (ushort)bVar316;
            } while (2 < iVar120);
            if (1 < iVar120) goto LAB_002da5a8;
          }
          auVar378._0_4_ =
               iVar354 + (int)sVar156 * (int)(short)uVar355 + (int)sVar164 * (int)(short)uVar230 +
               (int)sVar172 * (int)(short)uVar235 + (int)sVar180 * (int)(short)uVar241 +
               (int)sVar188 * (int)(short)uVar248 + (int)sVar196 * (int)(short)uVar255 +
               (int)sVar204 * (int)sVar274 + (int)sVar212 * (int)sVar286 +
               (int)sVar220 * (int)sVar299;
          auVar378._4_4_ =
               iVar353 + (int)sVar157 * (int)(short)((ulong)uVar355 >> 0x10) +
               (int)sVar165 * (int)(short)((ulong)uVar230 >> 0x10) +
               (int)sVar173 * (int)(short)((ulong)uVar235 >> 0x10) +
               (int)sVar181 * (int)(short)((ulong)uVar241 >> 0x10) +
               (int)sVar189 * (int)(short)((ulong)uVar248 >> 0x10) +
               (int)sVar197 * (int)(short)((ulong)uVar255 >> 0x10) + (int)sVar205 * (int)sVar275 +
               (int)sVar213 * (int)sVar287 + (int)sVar221 * (int)sVar304;
          auVar378._8_4_ =
               iVar380 + (int)sVar158 * (int)(short)((ulong)uVar355 >> 0x20) +
               (int)sVar166 * (int)(short)((ulong)uVar230 >> 0x20) +
               (int)sVar174 * (int)(short)((ulong)uVar235 >> 0x20) +
               (int)sVar182 * (int)(short)((ulong)uVar241 >> 0x20) +
               (int)sVar190 * (int)(short)((ulong)uVar248 >> 0x20) +
               (int)sVar198 * (int)(short)((ulong)uVar255 >> 0x20) + (int)sVar206 * (int)sVar277 +
               (int)sVar214 * (int)sVar288 + (int)sVar222 * (int)sVar309;
          auVar378._12_4_ =
               iVar381 + (int)sVar159 * (int)(short)((ulong)uVar355 >> 0x30) +
               (int)sVar167 * (int)(short)((ulong)uVar230 >> 0x30) +
               (int)sVar175 * (int)(short)((ulong)uVar235 >> 0x30) +
               (int)sVar183 * (int)(short)((ulong)uVar241 >> 0x30) +
               (int)sVar191 * (int)(short)((ulong)uVar248 >> 0x30) +
               (int)sVar199 * (int)(short)((ulong)uVar255 >> 0x30) + (int)sVar207 * (int)sVar280 +
               (int)sVar215 * (int)sVar291 + (int)sVar223 * (int)sVar314;
          auVar392._0_4_ =
               iVar382 + (int)sVar160 * (int)(short)uVar229 + (int)sVar168 * (int)(short)uVar234 +
               (int)sVar176 * (int)(short)uVar240 + (int)sVar184 * (int)(short)uVar246 +
               (int)sVar192 * (int)(short)uVar253 + (int)sVar200 * (int)(short)uVar260 +
               (int)sVar208 * (int)sVar282 + (int)sVar216 * (int)sVar293 +
               (int)sVar224 * (int)sVar317;
          auVar392._4_4_ =
               iVar383 + (int)sVar161 * (int)(short)((ulong)uVar229 >> 0x10) +
               (int)sVar169 * (int)(short)((ulong)uVar234 >> 0x10) +
               (int)sVar177 * (int)(short)((ulong)uVar240 >> 0x10) +
               (int)sVar185 * (int)(short)((ulong)uVar246 >> 0x10) +
               (int)sVar193 * (int)(short)((ulong)uVar253 >> 0x10) +
               (int)sVar201 * (int)(short)((ulong)uVar260 >> 0x10) + (int)sVar209 * (int)sVar283 +
               (int)sVar217 * (int)sVar294 + (int)sVar225 * (int)sVar318;
          auVar392._8_4_ =
               iVar393 + (int)sVar162 * (int)(short)((ulong)uVar229 >> 0x20) +
               (int)sVar170 * (int)(short)((ulong)uVar234 >> 0x20) +
               (int)sVar178 * (int)(short)((ulong)uVar240 >> 0x20) +
               (int)sVar186 * (int)(short)((ulong)uVar246 >> 0x20) +
               (int)sVar194 * (int)(short)((ulong)uVar253 >> 0x20) +
               (int)sVar202 * (int)(short)((ulong)uVar260 >> 0x20) + (int)sVar210 * (int)sVar284 +
               (int)sVar218 * (int)sVar295 + (int)sVar226 * (int)sVar319;
          auVar392._12_4_ =
               iVar394 + (int)sVar163 * (int)(short)((ulong)uVar229 >> 0x30) +
               (int)sVar171 * (int)(short)((ulong)uVar234 >> 0x30) +
               (int)sVar179 * (int)(short)((ulong)uVar240 >> 0x30) +
               (int)sVar187 * (int)(short)((ulong)uVar246 >> 0x30) +
               (int)sVar195 * (int)(short)((ulong)uVar253 >> 0x30) +
               (int)sVar203 * (int)(short)((ulong)uVar260 >> 0x30) + (int)sVar211 * (int)sVar285 +
               (int)sVar219 * (int)sVar296 + (int)sVar227 * (int)sVar320;
          auVar24._4_4_ = uVar2;
          auVar24._0_4_ = uVar2;
          auVar24._8_4_ = uVar2;
          auVar24._12_4_ = uVar2;
          auVar357 = NEON_sqrdmulh(auVar378,auVar24,4);
          auVar25._4_4_ = uVar2;
          auVar25._0_4_ = uVar2;
          auVar25._8_4_ = uVar2;
          auVar25._12_4_ = uVar2;
          auVar385 = NEON_sqrdmulh(auVar392,auVar25,4);
          auVar54._4_4_ = uVar3;
          auVar54._0_4_ = uVar3;
          auVar54._8_4_ = uVar3;
          auVar54._12_4_ = uVar3;
          auVar357 = NEON_sqrshl(auVar357,auVar54,4);
          auVar55._4_4_ = uVar3;
          auVar55._0_4_ = uVar3;
          auVar55._8_4_ = uVar3;
          auVar55._12_4_ = uVar3;
          auVar385 = NEON_sqrshl(auVar385,auVar55,4);
          auVar379._8_8_ = auVar357._8_8_;
          auVar379._0_8_ = NEON_sqxtn(auVar357._0_8_,auVar357,4);
          auVar357 = NEON_sqxtn2(auVar379,auVar385,4);
          auVar72._2_2_ = uVar116;
          auVar72._0_2_ = uVar116;
          auVar72._4_2_ = uVar116;
          auVar72._6_2_ = uVar116;
          auVar72._8_2_ = uVar116;
          auVar72._10_2_ = uVar116;
          auVar72._12_2_ = uVar116;
          auVar72._14_2_ = uVar116;
          auVar357 = NEON_sqadd(auVar357,auVar72,2);
          uVar355 = NEON_sqxtun(auVar357._0_8_,auVar357,2);
          uVar355 = NEON_umax(uVar355,CONCAT17(uVar118,CONCAT16(uVar118,CONCAT15(uVar118,CONCAT14(
                                                  uVar118,CONCAT13(uVar118,CONCAT12(uVar118,CONCAT11
                                                  (uVar118,uVar118))))))),1);
          uVar355 = NEON_umin(uVar355,CONCAT17(uVar114,CONCAT16(uVar114,CONCAT15(uVar114,CONCAT14(
                                                  uVar114,CONCAT13(uVar114,CONCAT12(uVar114,CONCAT11
                                                  (uVar114,uVar114))))))),1);
          *puVar140 = (char)uVar355;
          puVar140[1] = (char)((ulong)uVar355 >> 8);
          puVar140[2] = (char)((ulong)uVar355 >> 0x10);
          puVar140[3] = (char)((ulong)uVar355 >> 0x18);
          puVar140[4] = (char)((ulong)uVar355 >> 0x20);
          puVar140[5] = (char)((ulong)uVar355 >> 0x28);
          puVar140[6] = (char)((ulong)uVar355 >> 0x30);
          puVar140[7] = (char)((ulong)uVar355 >> 0x38);
        }
      }
      param_1 = param_1 + 1;
      param_4 = param_4 + 8;
      param_5 = param_5 + 8;
      param_2 = param_2 + 8;
      param_3 = param_3 + 2;
    } while (param_5 <= param_6 + -8);
  }
  return;
}

