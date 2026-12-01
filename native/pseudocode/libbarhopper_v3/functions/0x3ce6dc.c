// rea decompile_all
// name: FUN_003ce6dc
// address: 0x3ce6dc
// body: available
// range: 0x3ce6dc-0x3cf2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ce6dc(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char cVar12;
  byte bVar13;
  long lVar14;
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
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined7 uVar57;
  undefined7 uVar58;
  undefined7 uVar59;
  undefined7 uVar60;
  undefined7 uVar61;
  undefined7 uVar62;
  undefined7 uVar63;
  undefined7 uVar64;
  uint uVar65;
  undefined8 *puVar66;
  int iVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  int *piVar72;
  undefined8 uVar73;
  undefined8 *puVar74;
  ulong uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  ulong uVar81;
  undefined8 *puVar82;
  undefined8 *puVar83;
  int *piVar84;
  uint uVar85;
  ulong uVar86;
  int *piVar87;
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
  char cVar134;
  char cVar135;
  char cVar136;
  char cVar137;
  char cVar138;
  char cVar139;
  char cVar140;
  char cVar141;
  char cVar142;
  char cVar143;
  char cVar144;
  char cVar145;
  char cVar146;
  undefined8 uVar133;
  char cVar147;
  undefined8 uVar148;
  char cVar149;
  char cVar151;
  char cVar152;
  char cVar153;
  char cVar154;
  char cVar155;
  char cVar156;
  char cVar157;
  char cVar158;
  char cVar159;
  char cVar160;
  char cVar161;
  undefined8 uVar150;
  char cVar162;
  undefined8 uVar163;
  char cVar164;
  char cVar166;
  char cVar167;
  char cVar168;
  char cVar169;
  char cVar170;
  char cVar171;
  char cVar172;
  char cVar173;
  char cVar174;
  char cVar175;
  char cVar176;
  undefined8 uVar165;
  char cVar177;
  undefined8 uVar178;
  char cVar179;
  char cVar181;
  char cVar182;
  char cVar183;
  char cVar184;
  char cVar185;
  char cVar186;
  char cVar187;
  char cVar188;
  char cVar189;
  undefined8 uVar180;
  char cVar190;
  undefined8 uVar191;
  char cVar192;
  char cVar194;
  char cVar195;
  char cVar196;
  char cVar197;
  char cVar198;
  char cVar199;
  char cVar200;
  undefined8 uVar193;
  char cVar201;
  char cVar202;
  char cVar205;
  undefined8 uVar203;
  undefined8 uVar204;
  char cVar206;
  char cVar208;
  char cVar209;
  char cVar210;
  char cVar211;
  char cVar212;
  undefined8 uVar207;
  char cVar213;
  char cVar215;
  char cVar216;
  char cVar217;
  char cVar218;
  char cVar219;
  char cVar220;
  char cVar221;
  undefined8 uVar214;
  short sVar222;
  short sVar223;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  undefined8 uVar230;
  short sVar231;
  short sVar233;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  undefined1 auVar232 [16];
  short sVar240;
  short sVar241;
  short sVar242;
  undefined2 uVar243;
  short sVar244;
  undefined2 uVar245;
  short sVar246;
  undefined2 uVar247;
  short sVar248;
  undefined2 uVar249;
  short sVar250;
  undefined2 uVar251;
  short sVar252;
  undefined2 uVar253;
  undefined8 uVar254;
  undefined1 uVar255;
  undefined1 uVar256;
  undefined1 uVar257;
  undefined1 uVar258;
  undefined1 uVar259;
  undefined1 uVar260;
  undefined1 uVar261;
  undefined1 uVar262;
  undefined1 uVar263;
  undefined1 uVar264;
  undefined1 uVar265;
  int iVar266;
  int iVar276;
  int iVar277;
  int iVar278;
  undefined1 auVar267 [16];
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined1 auVar270 [16];
  undefined1 auVar271 [16];
  undefined1 auVar272 [16];
  undefined1 auVar273 [16];
  undefined1 auVar274 [16];
  undefined1 auVar275 [16];
  int iVar279;
  int iVar288;
  int iVar289;
  int iVar290;
  undefined1 auVar280 [16];
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  undefined1 auVar284 [16];
  undefined1 auVar285 [16];
  undefined1 auVar286 [16];
  undefined1 auVar287 [16];
  int iVar291;
  int iVar297;
  int iVar298;
  int iVar299;
  undefined1 auVar292 [16];
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  undefined1 auVar295 [16];
  undefined1 auVar296 [16];
  int iVar300;
  int iVar306;
  int iVar307;
  int iVar308;
  undefined1 auVar301 [16];
  undefined1 auVar302 [16];
  undefined1 auVar303 [16];
  undefined1 auVar304 [16];
  undefined1 auVar305 [16];
  int iVar309;
  int iVar312;
  int iVar313;
  int iVar314;
  undefined1 auVar310 [16];
  undefined1 auVar311 [16];
  int iVar315;
  int iVar316;
  int iVar317;
  int iVar318;
  int iVar319;
  int iVar322;
  int iVar323;
  int iVar324;
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  int iVar325;
  int iVar326;
  int iVar327;
  int iVar328;
  int iVar329;
  int iVar330;
  int iVar331;
  int iVar332;
  int iVar333;
  int iVar334;
  int iVar335;
  int iVar336;
  int iVar337;
  int iVar338;
  int iVar339;
  int iVar340;
  int iVar341;
  int iVar342;
  int iVar343;
  int iVar344;
  int iVar345;
  int iVar346;
  int iVar347;
  int iVar348;
  int iVar349;
  int iVar350;
  int iVar351;
  int iVar352;
  int iVar353;
  int iVar354;
  int iVar355;
  int iVar356;
  int iVar357;
  int iVar358;
  int iVar359;
  int iVar360;
  
  puVar82 = (undefined8 *)param_1[3];
  puVar83 = (undefined8 *)param_1[6];
  piVar84 = (int *)param_1[7];
  uVar86 = (ulong)*(uint *)((long)param_1 + 0x54);
  iVar8 = *(int *)(param_1 + 0xc);
  iVar9 = *(int *)((long)param_1 + 100);
  cVar12 = *(char *)((long)param_1 + 0x81);
  puVar2 = (undefined8 *)((long)param_1 + 0x94);
  uVar81 = (ulong)*(uint *)(param_1 + 0xe);
  iVar10 = *(int *)((long)param_1 + 0x74);
  uVar57 = *(undefined7 *)puVar82;
  uVar133 = *puVar82;
  uVar70 = puVar82[1];
  uVar58 = *(undefined7 *)(puVar82 + 2);
  uVar150 = puVar82[2];
  uVar71 = puVar82[3];
  uVar59 = *(undefined7 *)(puVar82 + 4);
  uVar165 = puVar82[4];
  uVar73 = puVar82[5];
  uVar60 = *(undefined7 *)(puVar82 + 6);
  uVar180 = puVar82[6];
  uVar76 = puVar82[7];
  uVar61 = *(undefined7 *)puVar83;
  cVar200 = *(char *)((long)puVar83 + 7);
  uVar62 = *(undefined7 *)(puVar83 + 1);
  cVar202 = *(char *)((long)puVar83 + 0xf);
  uVar63 = *(undefined7 *)(puVar83 + 2);
  cVar205 = *(char *)((long)puVar83 + 0x17);
  uVar64 = *(undefined7 *)(puVar83 + 3);
  cVar206 = *(char *)((long)puVar83 + 0x1f);
  uVar207 = puVar83[4];
  uVar79 = puVar83[5];
  uVar214 = puVar83[6];
  uVar80 = puVar83[7];
  cVar123 = (char)((uint7)uVar57 >> 8);
  cVar124 = (char)((uint7)uVar57 >> 0x10);
  cVar125 = (char)((uint7)uVar57 >> 0x18);
  cVar126 = (char)((uint7)uVar57 >> 0x20);
  cVar127 = (char)((uint7)uVar57 >> 0x28);
  cVar128 = (char)((uint7)uVar57 >> 0x30);
  cVar149 = (char)uVar61;
  cVar151 = (char)((uint7)uVar61 >> 8);
  cVar152 = (char)((uint7)uVar61 >> 0x10);
  cVar153 = (char)((uint7)uVar61 >> 0x18);
  cVar154 = (char)((uint7)uVar61 >> 0x20);
  cVar155 = (char)((uint7)uVar61 >> 0x28);
  cVar156 = (char)((uint7)uVar61 >> 0x30);
  cVar129 = (char)((uint7)uVar58 >> 8);
  cVar130 = (char)((uint7)uVar58 >> 0x10);
  cVar131 = (char)((uint7)uVar58 >> 0x18);
  cVar132 = (char)((uint7)uVar58 >> 0x20);
  cVar134 = (char)((uint7)uVar58 >> 0x28);
  cVar135 = (char)((uint7)uVar58 >> 0x30);
  cVar136 = (char)((uint7)uVar59 >> 8);
  cVar137 = (char)((uint7)uVar59 >> 0x10);
  cVar138 = (char)((uint7)uVar59 >> 0x18);
  cVar139 = (char)((uint7)uVar59 >> 0x20);
  cVar140 = (char)((uint7)uVar59 >> 0x28);
  cVar141 = (char)((uint7)uVar59 >> 0x30);
  cVar142 = (char)((uint7)uVar60 >> 8);
  cVar143 = (char)((uint7)uVar60 >> 0x10);
  cVar144 = (char)((uint7)uVar60 >> 0x18);
  cVar145 = (char)((uint7)uVar60 >> 0x20);
  cVar146 = (char)((uint7)uVar60 >> 0x28);
  cVar147 = (char)((uint7)uVar60 >> 0x30);
  cVar157 = (char)uVar63;
  cVar158 = (char)((uint7)uVar63 >> 8);
  cVar159 = (char)((uint7)uVar63 >> 0x10);
  cVar160 = (char)((uint7)uVar63 >> 0x18);
  cVar161 = (char)((uint7)uVar63 >> 0x20);
  cVar162 = (char)((uint7)uVar63 >> 0x28);
  cVar164 = (char)((uint7)uVar63 >> 0x30);
  cVar88 = (char)((ulong)uVar70 >> 8);
  cVar92 = (char)((ulong)uVar70 >> 0x10);
  cVar96 = (char)((ulong)uVar70 >> 0x18);
  cVar100 = (char)((ulong)uVar70 >> 0x20);
  cVar104 = (char)((ulong)uVar70 >> 0x28);
  cVar108 = (char)((ulong)uVar70 >> 0x30);
  cVar112 = (char)((ulong)uVar70 >> 0x38);
  cVar116 = (char)uVar62;
  cVar117 = (char)((uint7)uVar62 >> 8);
  cVar118 = (char)((uint7)uVar62 >> 0x10);
  cVar119 = (char)((uint7)uVar62 >> 0x18);
  cVar120 = (char)((uint7)uVar62 >> 0x20);
  cVar121 = (char)((uint7)uVar62 >> 0x28);
  cVar122 = (char)((uint7)uVar62 >> 0x30);
  sVar222 = (short)(char)uVar57 * (short)cVar149 + (short)(char)uVar70 * (short)cVar116;
  sVar223 = (short)cVar123 * (short)cVar151 + (short)cVar88 * (short)cVar117;
  sVar224 = (short)cVar124 * (short)cVar152 + (short)cVar92 * (short)cVar118;
  sVar225 = (short)cVar125 * (short)cVar153 + (short)cVar96 * (short)cVar119;
  sVar226 = (short)cVar126 * (short)cVar154 + (short)cVar100 * (short)cVar120;
  sVar227 = (short)cVar127 * (short)cVar155 + (short)cVar104 * (short)cVar121;
  sVar228 = (short)cVar128 * (short)cVar156 + (short)cVar108 * (short)cVar122;
  sVar229 = (short)*(char *)((long)puVar82 + 7) * (short)cVar200 + (short)cVar112 * (short)cVar202;
  cVar89 = (char)((ulong)uVar71 >> 8);
  cVar93 = (char)((ulong)uVar71 >> 0x10);
  cVar97 = (char)((ulong)uVar71 >> 0x18);
  cVar101 = (char)((ulong)uVar71 >> 0x20);
  cVar105 = (char)((ulong)uVar71 >> 0x28);
  cVar109 = (char)((ulong)uVar71 >> 0x30);
  cVar113 = (char)((ulong)uVar71 >> 0x38);
  uVar203 = CONCAT26((short)cVar131 * (short)cVar153 + (short)cVar97 * (short)cVar119,
                     CONCAT24((short)cVar130 * (short)cVar152 + (short)cVar93 * (short)cVar118,
                              CONCAT22((short)cVar129 * (short)cVar151 +
                                       (short)cVar89 * (short)cVar117,
                                       (short)(char)uVar58 * (short)cVar149 +
                                       (short)(char)uVar71 * (short)cVar116)));
  uVar204 = CONCAT26((short)*(char *)((long)puVar82 + 0x17) * (short)cVar200 +
                     (short)cVar113 * (short)cVar202,
                     CONCAT24((short)cVar135 * (short)cVar156 + (short)cVar109 * (short)cVar122,
                              CONCAT22((short)cVar134 * (short)cVar155 +
                                       (short)cVar105 * (short)cVar121,
                                       (short)cVar132 * (short)cVar154 +
                                       (short)cVar101 * (short)cVar120)));
  cVar90 = (char)((ulong)uVar73 >> 8);
  cVar94 = (char)((ulong)uVar73 >> 0x10);
  cVar98 = (char)((ulong)uVar73 >> 0x18);
  cVar102 = (char)((ulong)uVar73 >> 0x20);
  cVar106 = (char)((ulong)uVar73 >> 0x28);
  cVar110 = (char)((ulong)uVar73 >> 0x30);
  cVar114 = (char)((ulong)uVar73 >> 0x38);
  uVar68 = CONCAT26((short)cVar138 * (short)cVar153 + (short)cVar98 * (short)cVar119,
                    CONCAT24((short)cVar137 * (short)cVar152 + (short)cVar94 * (short)cVar118,
                             CONCAT22((short)cVar136 * (short)cVar151 +
                                      (short)cVar90 * (short)cVar117,
                                      (short)(char)uVar59 * (short)cVar149 +
                                      (short)(char)uVar73 * (short)cVar116)));
  uVar230 = CONCAT26((short)*(char *)((long)puVar82 + 0x27) * (short)cVar200 +
                     (short)cVar114 * (short)cVar202,
                     CONCAT24((short)cVar141 * (short)cVar156 + (short)cVar110 * (short)cVar122,
                              CONCAT22((short)cVar140 * (short)cVar155 +
                                       (short)cVar106 * (short)cVar121,
                                       (short)cVar139 * (short)cVar154 +
                                       (short)cVar102 * (short)cVar120)));
  cVar91 = (char)((ulong)uVar76 >> 8);
  cVar95 = (char)((ulong)uVar76 >> 0x10);
  cVar99 = (char)((ulong)uVar76 >> 0x18);
  cVar103 = (char)((ulong)uVar76 >> 0x20);
  cVar107 = (char)((ulong)uVar76 >> 0x28);
  cVar111 = (char)((ulong)uVar76 >> 0x30);
  cVar115 = (char)((ulong)uVar76 >> 0x38);
  sVar231 = (short)(char)uVar60 * (short)cVar149 + (short)(char)uVar76 * (short)cVar116;
  sVar233 = (short)cVar142 * (short)cVar151 + (short)cVar91 * (short)cVar117;
  sVar234 = (short)cVar143 * (short)cVar152 + (short)cVar95 * (short)cVar118;
  sVar235 = (short)cVar144 * (short)cVar153 + (short)cVar99 * (short)cVar119;
  sVar236 = (short)cVar145 * (short)cVar154 + (short)cVar103 * (short)cVar120;
  sVar237 = (short)cVar146 * (short)cVar155 + (short)cVar107 * (short)cVar121;
  sVar238 = (short)cVar147 * (short)cVar156 + (short)cVar111 * (short)cVar122;
  sVar239 = (short)*(char *)((long)puVar82 + 0x37) * (short)cVar200 +
            (short)cVar115 * (short)cVar202;
  cVar116 = (char)uVar64;
  cVar117 = (char)((uint7)uVar64 >> 8);
  cVar118 = (char)((uint7)uVar64 >> 0x10);
  cVar119 = (char)((uint7)uVar64 >> 0x18);
  cVar120 = (char)((uint7)uVar64 >> 0x20);
  cVar121 = (char)((uint7)uVar64 >> 0x28);
  cVar122 = (char)((uint7)uVar64 >> 0x30);
  sVar240 = (short)(char)uVar57 * (short)cVar157 + (short)(char)uVar70 * (short)cVar116;
  sVar241 = (short)cVar123 * (short)cVar158 + (short)cVar88 * (short)cVar117;
  sVar242 = (short)cVar124 * (short)cVar159 + (short)cVar92 * (short)cVar118;
  sVar244 = (short)cVar125 * (short)cVar160 + (short)cVar96 * (short)cVar119;
  sVar246 = (short)cVar126 * (short)cVar161 + (short)cVar100 * (short)cVar120;
  sVar248 = (short)cVar127 * (short)cVar162 + (short)cVar104 * (short)cVar121;
  sVar250 = (short)cVar128 * (short)cVar164 + (short)cVar108 * (short)cVar122;
  sVar252 = (short)*(char *)((long)puVar82 + 7) * (short)cVar205 + (short)cVar112 * (short)cVar206;
  uVar69 = CONCAT26((short)cVar131 * (short)cVar160 + (short)cVar97 * (short)cVar119,
                    CONCAT24((short)cVar130 * (short)cVar159 + (short)cVar93 * (short)cVar118,
                             CONCAT22((short)cVar129 * (short)cVar158 +
                                      (short)cVar89 * (short)cVar117,
                                      (short)(char)uVar58 * (short)cVar157 +
                                      (short)(char)uVar71 * (short)cVar116)));
  uVar254 = CONCAT26((short)*(char *)((long)puVar82 + 0x17) * (short)cVar205 +
                     (short)cVar113 * (short)cVar206,
                     CONCAT24((short)cVar135 * (short)cVar164 + (short)cVar109 * (short)cVar122,
                              CONCAT22((short)cVar134 * (short)cVar162 +
                                       (short)cVar105 * (short)cVar121,
                                       (short)cVar132 * (short)cVar161 +
                                       (short)cVar101 * (short)cVar120)));
  sVar29 = (short)(char)uVar59 * (short)cVar157 + (short)(char)uVar73 * (short)cVar116;
  sVar30 = (short)cVar136 * (short)cVar158 + (short)cVar90 * (short)cVar117;
  sVar31 = (short)cVar137 * (short)cVar159 + (short)cVar94 * (short)cVar118;
  sVar32 = (short)cVar138 * (short)cVar160 + (short)cVar98 * (short)cVar119;
  sVar33 = (short)cVar139 * (short)cVar161 + (short)cVar102 * (short)cVar120;
  sVar34 = (short)cVar140 * (short)cVar162 + (short)cVar106 * (short)cVar121;
  sVar35 = (short)cVar141 * (short)cVar164 + (short)cVar110 * (short)cVar122;
  sVar36 = (short)*(char *)((long)puVar82 + 0x27) * (short)cVar205 + (short)cVar114 * (short)cVar206
  ;
  sVar45 = (short)(char)uVar60 * (short)cVar157 + (short)(char)uVar76 * (short)cVar116;
  sVar46 = (short)cVar142 * (short)cVar158 + (short)cVar91 * (short)cVar117;
  sVar47 = (short)cVar143 * (short)cVar159 + (short)cVar95 * (short)cVar118;
  sVar48 = (short)cVar144 * (short)cVar160 + (short)cVar99 * (short)cVar119;
  sVar49 = (short)cVar145 * (short)cVar161 + (short)cVar103 * (short)cVar120;
  sVar50 = (short)cVar146 * (short)cVar162 + (short)cVar107 * (short)cVar121;
  sVar51 = (short)cVar147 * (short)cVar164 + (short)cVar111 * (short)cVar122;
  sVar52 = (short)*(char *)((long)puVar82 + 0x37) * (short)cVar205 + (short)cVar115 * (short)cVar206
  ;
  piVar87 = piVar84;
  uVar65 = *(uint *)(param_1 + 10);
  do {
    iVar353 = 0;
    iVar354 = 0;
    iVar355 = 0;
    iVar356 = 0;
    iVar345 = 0;
    iVar346 = 0;
    iVar347 = 0;
    iVar348 = 0;
    iVar337 = 0;
    iVar338 = 0;
    iVar339 = 0;
    iVar340 = 0;
    iVar329 = 0;
    iVar330 = 0;
    iVar331 = 0;
    iVar332 = 0;
    iVar319 = 0;
    iVar322 = 0;
    iVar323 = 0;
    iVar324 = 0;
    iVar309 = 0;
    iVar312 = 0;
    iVar313 = 0;
    iVar314 = 0;
    iVar300 = 0;
    iVar306 = 0;
    iVar307 = 0;
    iVar308 = 0;
    iVar291 = 0;
    iVar297 = 0;
    iVar298 = 0;
    iVar299 = 0;
    iVar279 = 0;
    iVar288 = 0;
    iVar289 = 0;
    iVar290 = 0;
    iVar266 = 0;
    iVar276 = 0;
    iVar277 = 0;
    iVar278 = 0;
    iVar67 = 0x10;
    iVar360 = 0;
    iVar359 = 0;
    iVar358 = 0;
    iVar357 = 0;
    iVar352 = 0;
    iVar351 = 0;
    iVar350 = 0;
    iVar349 = 0;
    iVar344 = 0;
    iVar343 = 0;
    iVar342 = 0;
    iVar341 = 0;
    iVar336 = 0;
    iVar335 = 0;
    iVar334 = 0;
    iVar333 = 0;
    iVar328 = 0;
    iVar327 = 0;
    iVar326 = 0;
    iVar325 = 0;
    iVar318 = 0;
    iVar317 = 0;
    iVar316 = 0;
    iVar315 = 0;
    uVar148 = uVar70;
    uVar163 = uVar71;
    uVar178 = uVar73;
    uVar191 = uVar76;
    puVar74 = puVar82;
    puVar66 = puVar83;
    if (iVar10 != 0x10) {
      do {
        iVar266 = iVar266 + (int)sVar222 + (int)sVar223;
        iVar276 = iVar276 + (int)sVar224 + (int)sVar225;
        iVar277 = iVar277 + (int)sVar226 + (int)sVar227;
        iVar278 = iVar278 + (int)sVar228 + (int)sVar229;
        uVar193 = puVar66[8];
        cVar132 = (char)uVar133;
        cVar134 = (char)((ulong)uVar133 >> 8);
        cVar136 = (char)((ulong)uVar133 >> 0x10);
        cVar138 = (char)((ulong)uVar133 >> 0x18);
        cVar140 = (char)((ulong)uVar133 >> 0x20);
        cVar142 = (char)((ulong)uVar133 >> 0x28);
        cVar144 = (char)((ulong)uVar133 >> 0x30);
        cVar146 = (char)((ulong)uVar133 >> 0x38);
        cVar186 = (char)uVar207;
        cVar188 = (char)((ulong)uVar207 >> 8);
        cVar190 = (char)((ulong)uVar207 >> 0x10);
        cVar208 = (char)((ulong)uVar207 >> 0x18);
        cVar209 = (char)((ulong)uVar207 >> 0x20);
        cVar210 = (char)((ulong)uVar207 >> 0x28);
        cVar211 = (char)((ulong)uVar207 >> 0x30);
        cVar212 = (char)((ulong)uVar207 >> 0x38);
        uVar77 = puVar66[9];
        iVar279 = iVar279 + (int)(short)uVar203 + (int)(short)((ulong)uVar203 >> 0x10);
        iVar288 = iVar288 + (int)(short)((ulong)uVar203 >> 0x20) +
                            (int)(short)((ulong)uVar203 >> 0x30);
        iVar289 = iVar289 + (int)(short)uVar204 + (int)(short)((ulong)uVar204 >> 0x10);
        iVar290 = iVar290 + (int)(short)((ulong)uVar204 >> 0x20) +
                            (int)(short)((ulong)uVar204 >> 0x30);
        uVar203 = puVar66[10];
        cVar149 = (char)uVar150;
        cVar151 = (char)((ulong)uVar150 >> 8);
        cVar153 = (char)((ulong)uVar150 >> 0x10);
        cVar155 = (char)((ulong)uVar150 >> 0x18);
        cVar200 = (char)((ulong)uVar150 >> 0x20);
        cVar157 = (char)((ulong)uVar150 >> 0x28);
        cVar159 = (char)((ulong)uVar150 >> 0x30);
        cVar161 = (char)((ulong)uVar150 >> 0x38);
        uVar78 = puVar66[0xb];
        iVar291 = iVar291 + (int)(short)uVar68 + (int)(short)((ulong)uVar68 >> 0x10);
        iVar297 = iVar297 + (int)(short)((ulong)uVar68 >> 0x20) +
                            (int)(short)((ulong)uVar68 >> 0x30);
        iVar298 = iVar298 + (int)(short)uVar230 + (int)(short)((ulong)uVar230 >> 0x10);
        iVar299 = iVar299 + (int)(short)((ulong)uVar230 >> 0x20) +
                            (int)(short)((ulong)uVar230 >> 0x30);
        cVar164 = (char)uVar165;
        cVar205 = (char)((ulong)uVar165 >> 8);
        cVar166 = (char)((ulong)uVar165 >> 0x10);
        cVar168 = (char)((ulong)uVar165 >> 0x18);
        cVar170 = (char)((ulong)uVar165 >> 0x20);
        cVar172 = (char)((ulong)uVar165 >> 0x28);
        cVar174 = (char)((ulong)uVar165 >> 0x30);
        cVar176 = (char)((ulong)uVar165 >> 0x38);
        iVar300 = iVar300 + (int)sVar231 + (int)sVar233;
        iVar306 = iVar306 + (int)sVar234 + (int)sVar235;
        iVar307 = iVar307 + (int)sVar236 + (int)sVar237;
        iVar308 = iVar308 + (int)sVar238 + (int)sVar239;
        cVar179 = (char)uVar180;
        cVar181 = (char)((ulong)uVar180 >> 8);
        cVar182 = (char)((ulong)uVar180 >> 0x10);
        cVar183 = (char)((ulong)uVar180 >> 0x18);
        cVar184 = (char)((ulong)uVar180 >> 0x20);
        cVar185 = (char)((ulong)uVar180 >> 0x28);
        cVar187 = (char)((ulong)uVar180 >> 0x30);
        cVar189 = (char)((ulong)uVar180 >> 0x38);
        iVar309 = iVar309 + (int)sVar240 + (int)sVar241;
        iVar312 = iVar312 + (int)sVar242 + (int)sVar244;
        iVar313 = iVar313 + (int)sVar246 + (int)sVar248;
        iVar314 = iVar314 + (int)sVar250 + (int)sVar252;
        iVar67 = iVar67 + 0x10;
        cVar213 = (char)uVar214;
        cVar215 = (char)((ulong)uVar214 >> 8);
        cVar216 = (char)((ulong)uVar214 >> 0x10);
        cVar217 = (char)((ulong)uVar214 >> 0x18);
        cVar218 = (char)((ulong)uVar214 >> 0x20);
        cVar219 = (char)((ulong)uVar214 >> 0x28);
        cVar220 = (char)((ulong)uVar214 >> 0x30);
        cVar221 = (char)((ulong)uVar214 >> 0x38);
        iVar315 = iVar315 + (int)(short)uVar69 + (int)(short)((ulong)uVar69 >> 0x10);
        iVar316 = iVar316 + (int)(short)((ulong)uVar69 >> 0x20) +
                            (int)(short)((ulong)uVar69 >> 0x30);
        iVar317 = iVar317 + (int)(short)uVar254 + (int)(short)((ulong)uVar254 >> 0x10);
        iVar318 = iVar318 + (int)(short)((ulong)uVar254 >> 0x20) +
                            (int)(short)((ulong)uVar254 >> 0x30);
        uVar70 = puVar74[9];
        uVar71 = puVar74[0xb];
        iVar319 = iVar319 + (int)sVar29 + (int)sVar30;
        iVar322 = iVar322 + (int)sVar31 + (int)sVar32;
        iVar323 = iVar323 + (int)sVar33 + (int)sVar34;
        iVar324 = iVar324 + (int)sVar35 + (int)sVar36;
        uVar73 = puVar74[0xd];
        uVar76 = puVar74[0xf];
        iVar325 = iVar325 + (int)sVar45 + (int)sVar46;
        iVar326 = iVar326 + (int)sVar47 + (int)sVar48;
        iVar327 = iVar327 + (int)sVar49 + (int)sVar50;
        iVar328 = iVar328 + (int)sVar51 + (int)sVar52;
        cVar88 = (char)((ulong)uVar148 >> 8);
        cVar92 = (char)((ulong)uVar148 >> 0x10);
        cVar96 = (char)((ulong)uVar148 >> 0x18);
        cVar100 = (char)((ulong)uVar148 >> 0x20);
        cVar104 = (char)((ulong)uVar148 >> 0x28);
        cVar108 = (char)((ulong)uVar148 >> 0x30);
        cVar112 = (char)((ulong)uVar148 >> 0x38);
        cVar116 = (char)uVar79;
        cVar118 = (char)((ulong)uVar79 >> 8);
        cVar120 = (char)((ulong)uVar79 >> 0x10);
        cVar122 = (char)((ulong)uVar79 >> 0x18);
        cVar124 = (char)((ulong)uVar79 >> 0x20);
        cVar126 = (char)((ulong)uVar79 >> 0x28);
        cVar128 = (char)((ulong)uVar79 >> 0x30);
        cVar130 = (char)((ulong)uVar79 >> 0x38);
        cVar89 = (char)((ulong)uVar163 >> 8);
        cVar93 = (char)((ulong)uVar163 >> 0x10);
        cVar97 = (char)((ulong)uVar163 >> 0x18);
        cVar101 = (char)((ulong)uVar163 >> 0x20);
        cVar105 = (char)((ulong)uVar163 >> 0x28);
        cVar109 = (char)((ulong)uVar163 >> 0x30);
        cVar113 = (char)((ulong)uVar163 >> 0x38);
        cVar90 = (char)((ulong)uVar178 >> 8);
        cVar94 = (char)((ulong)uVar178 >> 0x10);
        cVar98 = (char)((ulong)uVar178 >> 0x18);
        cVar102 = (char)((ulong)uVar178 >> 0x20);
        cVar106 = (char)((ulong)uVar178 >> 0x28);
        cVar110 = (char)((ulong)uVar178 >> 0x30);
        cVar114 = (char)((ulong)uVar178 >> 0x38);
        uVar79 = puVar66[0xd];
        cVar91 = (char)((ulong)uVar191 >> 8);
        cVar95 = (char)((ulong)uVar191 >> 0x10);
        cVar99 = (char)((ulong)uVar191 >> 0x18);
        cVar103 = (char)((ulong)uVar191 >> 0x20);
        cVar107 = (char)((ulong)uVar191 >> 0x28);
        cVar111 = (char)((ulong)uVar191 >> 0x30);
        cVar115 = (char)((ulong)uVar191 >> 0x38);
        uVar207 = puVar66[0xc];
        cVar117 = (char)uVar80;
        cVar119 = (char)((ulong)uVar80 >> 8);
        cVar121 = (char)((ulong)uVar80 >> 0x10);
        cVar123 = (char)((ulong)uVar80 >> 0x18);
        cVar125 = (char)((ulong)uVar80 >> 0x20);
        cVar127 = (char)((ulong)uVar80 >> 0x28);
        cVar129 = (char)((ulong)uVar80 >> 0x30);
        cVar131 = (char)((ulong)uVar80 >> 0x38);
        uVar133 = puVar74[8];
        uVar150 = puVar74[10];
        uVar165 = puVar74[0xc];
        iVar329 = iVar329 + (int)(short)((short)cVar132 * (short)cVar186 +
                                        (short)(char)uVar148 * (short)cVar116) +
                            (int)(short)((short)cVar134 * (short)cVar188 +
                                        (short)cVar88 * (short)cVar118);
        iVar330 = iVar330 + (int)(short)((short)cVar136 * (short)cVar190 +
                                        (short)cVar92 * (short)cVar120) +
                            (int)(short)((short)cVar138 * (short)cVar208 +
                                        (short)cVar96 * (short)cVar122);
        iVar331 = iVar331 + (int)(short)((short)cVar140 * (short)cVar209 +
                                        (short)cVar100 * (short)cVar124) +
                            (int)(short)((short)cVar142 * (short)cVar210 +
                                        (short)cVar104 * (short)cVar126);
        iVar332 = iVar332 + (int)(short)((short)cVar144 * (short)cVar211 +
                                        (short)cVar108 * (short)cVar128) +
                            (int)(short)((short)cVar146 * (short)cVar212 +
                                        (short)cVar112 * (short)cVar130);
        uVar180 = puVar74[0xe];
        cVar135 = (char)((ulong)uVar133 >> 8);
        cVar137 = (char)((ulong)uVar133 >> 0x10);
        cVar139 = (char)((ulong)uVar133 >> 0x18);
        cVar141 = (char)((ulong)uVar133 >> 0x20);
        cVar143 = (char)((ulong)uVar133 >> 0x28);
        cVar145 = (char)((ulong)uVar133 >> 0x30);
        cVar147 = (char)((ulong)uVar133 >> 0x38);
        cVar192 = (char)uVar193;
        cVar194 = (char)((ulong)uVar193 >> 8);
        cVar195 = (char)((ulong)uVar193 >> 0x10);
        cVar196 = (char)((ulong)uVar193 >> 0x18);
        cVar197 = (char)((ulong)uVar193 >> 0x20);
        cVar198 = (char)((ulong)uVar193 >> 0x28);
        cVar199 = (char)((ulong)uVar193 >> 0x30);
        cVar201 = (char)((ulong)uVar193 >> 0x38);
        iVar333 = iVar333 + (int)(short)((short)cVar149 * (short)cVar186 +
                                        (short)(char)uVar163 * (short)cVar116) +
                            (int)(short)((short)cVar151 * (short)cVar188 +
                                        (short)cVar89 * (short)cVar118);
        iVar334 = iVar334 + (int)(short)((short)cVar153 * (short)cVar190 +
                                        (short)cVar93 * (short)cVar120) +
                            (int)(short)((short)cVar155 * (short)cVar208 +
                                        (short)cVar97 * (short)cVar122);
        iVar335 = iVar335 + (int)(short)((short)cVar200 * (short)cVar209 +
                                        (short)cVar101 * (short)cVar124) +
                            (int)(short)((short)cVar157 * (short)cVar210 +
                                        (short)cVar105 * (short)cVar126);
        iVar336 = iVar336 + (int)(short)((short)cVar159 * (short)cVar211 +
                                        (short)cVar109 * (short)cVar128) +
                            (int)(short)((short)cVar161 * (short)cVar212 +
                                        (short)cVar113 * (short)cVar130);
        cVar152 = (char)((ulong)uVar150 >> 8);
        cVar154 = (char)((ulong)uVar150 >> 0x10);
        cVar156 = (char)((ulong)uVar150 >> 0x18);
        cVar202 = (char)((ulong)uVar150 >> 0x20);
        cVar158 = (char)((ulong)uVar150 >> 0x28);
        cVar160 = (char)((ulong)uVar150 >> 0x30);
        cVar162 = (char)((ulong)uVar150 >> 0x38);
        uVar214 = puVar66[0xe];
        iVar337 = iVar337 + (int)(short)((short)cVar164 * (short)cVar186 +
                                        (short)(char)uVar178 * (short)cVar116) +
                            (int)(short)((short)cVar205 * (short)cVar188 +
                                        (short)cVar90 * (short)cVar118);
        iVar338 = iVar338 + (int)(short)((short)cVar166 * (short)cVar190 +
                                        (short)cVar94 * (short)cVar120) +
                            (int)(short)((short)cVar168 * (short)cVar208 +
                                        (short)cVar98 * (short)cVar122);
        iVar339 = iVar339 + (int)(short)((short)cVar170 * (short)cVar209 +
                                        (short)cVar102 * (short)cVar124) +
                            (int)(short)((short)cVar172 * (short)cVar210 +
                                        (short)cVar106 * (short)cVar126);
        iVar340 = iVar340 + (int)(short)((short)cVar174 * (short)cVar211 +
                                        (short)cVar110 * (short)cVar128) +
                            (int)(short)((short)cVar176 * (short)cVar212 +
                                        (short)cVar114 * (short)cVar130);
        uVar80 = puVar66[0xf];
        cVar206 = (char)((ulong)uVar165 >> 8);
        cVar167 = (char)((ulong)uVar165 >> 0x10);
        cVar169 = (char)((ulong)uVar165 >> 0x18);
        cVar171 = (char)((ulong)uVar165 >> 0x20);
        cVar173 = (char)((ulong)uVar165 >> 0x28);
        cVar175 = (char)((ulong)uVar165 >> 0x30);
        cVar177 = (char)((ulong)uVar165 >> 0x38);
        iVar341 = iVar341 + (int)(short)((short)cVar179 * (short)cVar186 +
                                        (short)(char)uVar191 * (short)cVar116) +
                            (int)(short)((short)cVar181 * (short)cVar188 +
                                        (short)cVar91 * (short)cVar118);
        iVar342 = iVar342 + (int)(short)((short)cVar182 * (short)cVar190 +
                                        (short)cVar95 * (short)cVar120) +
                            (int)(short)((short)cVar183 * (short)cVar208 +
                                        (short)cVar99 * (short)cVar122);
        iVar343 = iVar343 + (int)(short)((short)cVar184 * (short)cVar209 +
                                        (short)cVar103 * (short)cVar124) +
                            (int)(short)((short)cVar185 * (short)cVar210 +
                                        (short)cVar107 * (short)cVar126);
        iVar344 = iVar344 + (int)(short)((short)cVar187 * (short)cVar211 +
                                        (short)cVar111 * (short)cVar128) +
                            (int)(short)((short)cVar189 * (short)cVar212 +
                                        (short)cVar115 * (short)cVar130);
        cVar124 = (char)((ulong)uVar180 >> 8);
        cVar126 = (char)((ulong)uVar180 >> 0x10);
        cVar128 = (char)((ulong)uVar180 >> 0x18);
        cVar130 = (char)((ulong)uVar180 >> 0x20);
        cVar186 = (char)((ulong)uVar180 >> 0x28);
        cVar188 = (char)((ulong)uVar180 >> 0x30);
        cVar190 = (char)((ulong)uVar180 >> 0x38);
        iVar345 = iVar345 + (int)(short)((short)cVar132 * (short)cVar213 +
                                        (short)(char)uVar148 * (short)cVar117) +
                            (int)(short)((short)cVar134 * (short)cVar215 +
                                        (short)cVar88 * (short)cVar119);
        iVar346 = iVar346 + (int)(short)((short)cVar136 * (short)cVar216 +
                                        (short)cVar92 * (short)cVar121) +
                            (int)(short)((short)cVar138 * (short)cVar217 +
                                        (short)cVar96 * (short)cVar123);
        iVar347 = iVar347 + (int)(short)((short)cVar140 * (short)cVar218 +
                                        (short)cVar100 * (short)cVar125) +
                            (int)(short)((short)cVar142 * (short)cVar219 +
                                        (short)cVar104 * (short)cVar127);
        iVar348 = iVar348 + (int)(short)((short)cVar144 * (short)cVar220 +
                                        (short)cVar108 * (short)cVar129) +
                            (int)(short)((short)cVar146 * (short)cVar221 +
                                        (short)cVar112 * (short)cVar131);
        cVar132 = (char)uVar203;
        cVar134 = (char)((ulong)uVar203 >> 8);
        cVar136 = (char)((ulong)uVar203 >> 0x10);
        cVar138 = (char)((ulong)uVar203 >> 0x18);
        cVar140 = (char)((ulong)uVar203 >> 0x20);
        cVar142 = (char)((ulong)uVar203 >> 0x28);
        cVar144 = (char)((ulong)uVar203 >> 0x30);
        cVar146 = (char)((ulong)uVar203 >> 0x38);
        iVar349 = iVar349 + (int)(short)((short)cVar149 * (short)cVar213 +
                                        (short)(char)uVar163 * (short)cVar117) +
                            (int)(short)((short)cVar151 * (short)cVar215 +
                                        (short)cVar89 * (short)cVar119);
        iVar350 = iVar350 + (int)(short)((short)cVar153 * (short)cVar216 +
                                        (short)cVar93 * (short)cVar121) +
                            (int)(short)((short)cVar155 * (short)cVar217 +
                                        (short)cVar97 * (short)cVar123);
        iVar351 = iVar351 + (int)(short)((short)cVar200 * (short)cVar218 +
                                        (short)cVar101 * (short)cVar125) +
                            (int)(short)((short)cVar157 * (short)cVar219 +
                                        (short)cVar105 * (short)cVar127);
        iVar352 = iVar352 + (int)(short)((short)cVar159 * (short)cVar220 +
                                        (short)cVar109 * (short)cVar129) +
                            (int)(short)((short)cVar161 * (short)cVar221 +
                                        (short)cVar113 * (short)cVar131);
        iVar353 = iVar353 + (int)(short)((short)cVar164 * (short)cVar213 +
                                        (short)(char)uVar178 * (short)cVar117) +
                            (int)(short)((short)cVar205 * (short)cVar215 +
                                        (short)cVar90 * (short)cVar119);
        iVar354 = iVar354 + (int)(short)((short)cVar166 * (short)cVar216 +
                                        (short)cVar94 * (short)cVar121) +
                            (int)(short)((short)cVar168 * (short)cVar217 +
                                        (short)cVar98 * (short)cVar123);
        iVar355 = iVar355 + (int)(short)((short)cVar170 * (short)cVar218 +
                                        (short)cVar102 * (short)cVar125) +
                            (int)(short)((short)cVar172 * (short)cVar219 +
                                        (short)cVar106 * (short)cVar127);
        iVar356 = iVar356 + (int)(short)((short)cVar174 * (short)cVar220 +
                                        (short)cVar110 * (short)cVar129) +
                            (int)(short)((short)cVar176 * (short)cVar221 +
                                        (short)cVar114 * (short)cVar131);
        iVar357 = iVar357 + (int)(short)((short)cVar179 * (short)cVar213 +
                                        (short)(char)uVar191 * (short)cVar117) +
                            (int)(short)((short)cVar181 * (short)cVar215 +
                                        (short)cVar91 * (short)cVar119);
        iVar358 = iVar358 + (int)(short)((short)cVar182 * (short)cVar216 +
                                        (short)cVar95 * (short)cVar121) +
                            (int)(short)((short)cVar183 * (short)cVar217 +
                                        (short)cVar99 * (short)cVar123);
        iVar359 = iVar359 + (int)(short)((short)cVar184 * (short)cVar218 +
                                        (short)cVar103 * (short)cVar125) +
                            (int)(short)((short)cVar185 * (short)cVar219 +
                                        (short)cVar107 * (short)cVar127);
        iVar360 = iVar360 + (int)(short)((short)cVar187 * (short)cVar220 +
                                        (short)cVar111 * (short)cVar129) +
                            (int)(short)((short)cVar189 * (short)cVar221 +
                                        (short)cVar115 * (short)cVar131);
        cVar88 = (char)((ulong)uVar70 >> 8);
        cVar92 = (char)((ulong)uVar70 >> 0x10);
        cVar96 = (char)((ulong)uVar70 >> 0x18);
        cVar100 = (char)((ulong)uVar70 >> 0x20);
        cVar104 = (char)((ulong)uVar70 >> 0x28);
        cVar108 = (char)((ulong)uVar70 >> 0x30);
        cVar112 = (char)((ulong)uVar70 >> 0x38);
        cVar116 = (char)uVar77;
        cVar117 = (char)((ulong)uVar77 >> 8);
        cVar118 = (char)((ulong)uVar77 >> 0x10);
        cVar119 = (char)((ulong)uVar77 >> 0x18);
        cVar120 = (char)((ulong)uVar77 >> 0x20);
        cVar121 = (char)((ulong)uVar77 >> 0x28);
        cVar122 = (char)((ulong)uVar77 >> 0x30);
        cVar123 = (char)((ulong)uVar77 >> 0x38);
        sVar222 = (short)(char)uVar133 * (short)cVar192 + (short)(char)uVar70 * (short)cVar116;
        sVar223 = (short)cVar135 * (short)cVar194 + (short)cVar88 * (short)cVar117;
        sVar224 = (short)cVar137 * (short)cVar195 + (short)cVar92 * (short)cVar118;
        sVar225 = (short)cVar139 * (short)cVar196 + (short)cVar96 * (short)cVar119;
        sVar226 = (short)cVar141 * (short)cVar197 + (short)cVar100 * (short)cVar120;
        sVar227 = (short)cVar143 * (short)cVar198 + (short)cVar104 * (short)cVar121;
        sVar228 = (short)cVar145 * (short)cVar199 + (short)cVar108 * (short)cVar122;
        sVar229 = (short)cVar147 * (short)cVar201 + (short)cVar112 * (short)cVar123;
        cVar89 = (char)((ulong)uVar71 >> 8);
        cVar93 = (char)((ulong)uVar71 >> 0x10);
        cVar97 = (char)((ulong)uVar71 >> 0x18);
        cVar101 = (char)((ulong)uVar71 >> 0x20);
        cVar105 = (char)((ulong)uVar71 >> 0x28);
        cVar109 = (char)((ulong)uVar71 >> 0x30);
        cVar113 = (char)((ulong)uVar71 >> 0x38);
        uVar203 = CONCAT26((short)cVar156 * (short)cVar196 + (short)cVar97 * (short)cVar119,
                           CONCAT24((short)cVar154 * (short)cVar195 + (short)cVar93 * (short)cVar118
                                    ,CONCAT22((short)cVar152 * (short)cVar194 +
                                              (short)cVar89 * (short)cVar117,
                                              (short)(char)uVar150 * (short)cVar192 +
                                              (short)(char)uVar71 * (short)cVar116)));
        uVar204 = CONCAT26((short)cVar162 * (short)cVar201 + (short)cVar113 * (short)cVar123,
                           CONCAT24((short)cVar160 * (short)cVar199 +
                                    (short)cVar109 * (short)cVar122,
                                    CONCAT22((short)cVar158 * (short)cVar198 +
                                             (short)cVar105 * (short)cVar121,
                                             (short)cVar202 * (short)cVar197 +
                                             (short)cVar101 * (short)cVar120)));
        cVar90 = (char)((ulong)uVar73 >> 8);
        cVar94 = (char)((ulong)uVar73 >> 0x10);
        cVar98 = (char)((ulong)uVar73 >> 0x18);
        cVar102 = (char)((ulong)uVar73 >> 0x20);
        cVar106 = (char)((ulong)uVar73 >> 0x28);
        cVar110 = (char)((ulong)uVar73 >> 0x30);
        cVar114 = (char)((ulong)uVar73 >> 0x38);
        uVar68 = CONCAT26((short)cVar169 * (short)cVar196 + (short)cVar98 * (short)cVar119,
                          CONCAT24((short)cVar167 * (short)cVar195 + (short)cVar94 * (short)cVar118,
                                   CONCAT22((short)cVar206 * (short)cVar194 +
                                            (short)cVar90 * (short)cVar117,
                                            (short)(char)uVar165 * (short)cVar192 +
                                            (short)(char)uVar73 * (short)cVar116)));
        uVar230 = CONCAT26((short)cVar177 * (short)cVar201 + (short)cVar114 * (short)cVar123,
                           CONCAT24((short)cVar175 * (short)cVar199 +
                                    (short)cVar110 * (short)cVar122,
                                    CONCAT22((short)cVar173 * (short)cVar198 +
                                             (short)cVar106 * (short)cVar121,
                                             (short)cVar171 * (short)cVar197 +
                                             (short)cVar102 * (short)cVar120)));
        cVar91 = (char)((ulong)uVar76 >> 8);
        cVar95 = (char)((ulong)uVar76 >> 0x10);
        cVar99 = (char)((ulong)uVar76 >> 0x18);
        cVar103 = (char)((ulong)uVar76 >> 0x20);
        cVar107 = (char)((ulong)uVar76 >> 0x28);
        cVar111 = (char)((ulong)uVar76 >> 0x30);
        cVar115 = (char)((ulong)uVar76 >> 0x38);
        sVar231 = (short)(char)uVar180 * (short)cVar192 + (short)(char)uVar76 * (short)cVar116;
        sVar233 = (short)cVar124 * (short)cVar194 + (short)cVar91 * (short)cVar117;
        sVar234 = (short)cVar126 * (short)cVar195 + (short)cVar95 * (short)cVar118;
        sVar235 = (short)cVar128 * (short)cVar196 + (short)cVar99 * (short)cVar119;
        sVar236 = (short)cVar130 * (short)cVar197 + (short)cVar103 * (short)cVar120;
        sVar237 = (short)cVar186 * (short)cVar198 + (short)cVar107 * (short)cVar121;
        sVar238 = (short)cVar188 * (short)cVar199 + (short)cVar111 * (short)cVar122;
        sVar239 = (short)cVar190 * (short)cVar201 + (short)cVar115 * (short)cVar123;
        cVar116 = (char)uVar78;
        cVar117 = (char)((ulong)uVar78 >> 8);
        cVar118 = (char)((ulong)uVar78 >> 0x10);
        cVar119 = (char)((ulong)uVar78 >> 0x18);
        cVar120 = (char)((ulong)uVar78 >> 0x20);
        cVar121 = (char)((ulong)uVar78 >> 0x28);
        cVar122 = (char)((ulong)uVar78 >> 0x30);
        cVar123 = (char)((ulong)uVar78 >> 0x38);
        sVar240 = (short)(char)uVar133 * (short)cVar132 + (short)(char)uVar70 * (short)cVar116;
        sVar241 = (short)cVar135 * (short)cVar134 + (short)cVar88 * (short)cVar117;
        sVar242 = (short)cVar137 * (short)cVar136 + (short)cVar92 * (short)cVar118;
        sVar244 = (short)cVar139 * (short)cVar138 + (short)cVar96 * (short)cVar119;
        sVar246 = (short)cVar141 * (short)cVar140 + (short)cVar100 * (short)cVar120;
        sVar248 = (short)cVar143 * (short)cVar142 + (short)cVar104 * (short)cVar121;
        sVar250 = (short)cVar145 * (short)cVar144 + (short)cVar108 * (short)cVar122;
        sVar252 = (short)cVar147 * (short)cVar146 + (short)cVar112 * (short)cVar123;
        uVar69 = CONCAT26((short)cVar156 * (short)cVar138 + (short)cVar97 * (short)cVar119,
                          CONCAT24((short)cVar154 * (short)cVar136 + (short)cVar93 * (short)cVar118,
                                   CONCAT22((short)cVar152 * (short)cVar134 +
                                            (short)cVar89 * (short)cVar117,
                                            (short)(char)uVar150 * (short)cVar132 +
                                            (short)(char)uVar71 * (short)cVar116)));
        uVar254 = CONCAT26((short)cVar162 * (short)cVar146 + (short)cVar113 * (short)cVar123,
                           CONCAT24((short)cVar160 * (short)cVar144 +
                                    (short)cVar109 * (short)cVar122,
                                    CONCAT22((short)cVar158 * (short)cVar142 +
                                             (short)cVar105 * (short)cVar121,
                                             (short)cVar202 * (short)cVar140 +
                                             (short)cVar101 * (short)cVar120)));
        sVar29 = (short)(char)uVar165 * (short)cVar132 + (short)(char)uVar73 * (short)cVar116;
        sVar30 = (short)cVar206 * (short)cVar134 + (short)cVar90 * (short)cVar117;
        sVar31 = (short)cVar167 * (short)cVar136 + (short)cVar94 * (short)cVar118;
        sVar32 = (short)cVar169 * (short)cVar138 + (short)cVar98 * (short)cVar119;
        sVar33 = (short)cVar171 * (short)cVar140 + (short)cVar102 * (short)cVar120;
        sVar34 = (short)cVar173 * (short)cVar142 + (short)cVar106 * (short)cVar121;
        sVar35 = (short)cVar175 * (short)cVar144 + (short)cVar110 * (short)cVar122;
        sVar36 = (short)cVar177 * (short)cVar146 + (short)cVar114 * (short)cVar123;
        sVar45 = (short)(char)uVar180 * (short)cVar132 + (short)(char)uVar76 * (short)cVar116;
        sVar46 = (short)cVar124 * (short)cVar134 + (short)cVar91 * (short)cVar117;
        sVar47 = (short)cVar126 * (short)cVar136 + (short)cVar95 * (short)cVar118;
        sVar48 = (short)cVar128 * (short)cVar138 + (short)cVar99 * (short)cVar119;
        sVar49 = (short)cVar130 * (short)cVar140 + (short)cVar103 * (short)cVar120;
        sVar50 = (short)cVar186 * (short)cVar142 + (short)cVar107 * (short)cVar121;
        sVar51 = (short)cVar188 * (short)cVar144 + (short)cVar111 * (short)cVar122;
        sVar52 = (short)cVar190 * (short)cVar146 + (short)cVar115 * (short)cVar123;
        uVar148 = uVar70;
        uVar163 = uVar71;
        uVar178 = uVar73;
        uVar191 = uVar76;
        puVar74 = puVar74 + 8;
        puVar66 = puVar66 + 8;
      } while (iVar67 < iVar10);
    }
    cVar132 = (char)((ulong)uVar133 >> 8);
    cVar134 = (char)((ulong)uVar133 >> 0x10);
    cVar135 = (char)((ulong)uVar133 >> 0x18);
    cVar136 = (char)((ulong)uVar133 >> 0x20);
    cVar137 = (char)((ulong)uVar133 >> 0x28);
    cVar138 = (char)((ulong)uVar133 >> 0x30);
    cVar139 = (char)((ulong)uVar133 >> 0x38);
    cVar161 = (char)uVar207;
    cVar162 = (char)((ulong)uVar207 >> 8);
    cVar164 = (char)((ulong)uVar207 >> 0x10);
    cVar205 = (char)((ulong)uVar207 >> 0x18);
    cVar206 = (char)((ulong)uVar207 >> 0x20);
    cVar166 = (char)((ulong)uVar207 >> 0x28);
    cVar167 = (char)((ulong)uVar207 >> 0x30);
    cVar168 = (char)((ulong)uVar207 >> 0x38);
    cVar140 = (char)((ulong)uVar150 >> 8);
    cVar141 = (char)((ulong)uVar150 >> 0x10);
    cVar142 = (char)((ulong)uVar150 >> 0x18);
    cVar143 = (char)((ulong)uVar150 >> 0x20);
    cVar144 = (char)((ulong)uVar150 >> 0x28);
    cVar145 = (char)((ulong)uVar150 >> 0x30);
    cVar146 = (char)((ulong)uVar150 >> 0x38);
    cVar147 = (char)((ulong)uVar165 >> 8);
    cVar149 = (char)((ulong)uVar165 >> 0x10);
    cVar151 = (char)((ulong)uVar165 >> 0x18);
    cVar152 = (char)((ulong)uVar165 >> 0x20);
    cVar153 = (char)((ulong)uVar165 >> 0x28);
    cVar154 = (char)((ulong)uVar165 >> 0x30);
    cVar155 = (char)((ulong)uVar165 >> 0x38);
    cVar156 = (char)((ulong)uVar180 >> 8);
    cVar200 = (char)((ulong)uVar180 >> 0x10);
    cVar202 = (char)((ulong)uVar180 >> 0x18);
    cVar157 = (char)((ulong)uVar180 >> 0x20);
    cVar158 = (char)((ulong)uVar180 >> 0x28);
    cVar159 = (char)((ulong)uVar180 >> 0x30);
    cVar160 = (char)((ulong)uVar180 >> 0x38);
    cVar169 = (char)uVar214;
    cVar170 = (char)((ulong)uVar214 >> 8);
    cVar171 = (char)((ulong)uVar214 >> 0x10);
    cVar172 = (char)((ulong)uVar214 >> 0x18);
    cVar173 = (char)((ulong)uVar214 >> 0x20);
    cVar174 = (char)((ulong)uVar214 >> 0x28);
    cVar175 = (char)((ulong)uVar214 >> 0x30);
    cVar176 = (char)((ulong)uVar214 >> 0x38);
    cVar88 = (char)((ulong)uVar70 >> 8);
    cVar92 = (char)((ulong)uVar70 >> 0x10);
    cVar96 = (char)((ulong)uVar70 >> 0x18);
    cVar100 = (char)((ulong)uVar70 >> 0x20);
    cVar104 = (char)((ulong)uVar70 >> 0x28);
    cVar108 = (char)((ulong)uVar70 >> 0x30);
    cVar112 = (char)((ulong)uVar70 >> 0x38);
    cVar116 = (char)uVar79;
    cVar118 = (char)((ulong)uVar79 >> 8);
    cVar120 = (char)((ulong)uVar79 >> 0x10);
    cVar122 = (char)((ulong)uVar79 >> 0x18);
    cVar124 = (char)((ulong)uVar79 >> 0x20);
    cVar126 = (char)((ulong)uVar79 >> 0x28);
    cVar128 = (char)((ulong)uVar79 >> 0x30);
    cVar130 = (char)((ulong)uVar79 >> 0x38);
    cVar89 = (char)((ulong)uVar71 >> 8);
    cVar93 = (char)((ulong)uVar71 >> 0x10);
    cVar97 = (char)((ulong)uVar71 >> 0x18);
    cVar101 = (char)((ulong)uVar71 >> 0x20);
    cVar105 = (char)((ulong)uVar71 >> 0x28);
    cVar109 = (char)((ulong)uVar71 >> 0x30);
    cVar113 = (char)((ulong)uVar71 >> 0x38);
    cVar90 = (char)((ulong)uVar73 >> 8);
    cVar94 = (char)((ulong)uVar73 >> 0x10);
    cVar98 = (char)((ulong)uVar73 >> 0x18);
    cVar102 = (char)((ulong)uVar73 >> 0x20);
    cVar106 = (char)((ulong)uVar73 >> 0x28);
    cVar110 = (char)((ulong)uVar73 >> 0x30);
    cVar114 = (char)((ulong)uVar73 >> 0x38);
    cVar91 = (char)((ulong)uVar76 >> 8);
    cVar95 = (char)((ulong)uVar76 >> 0x10);
    cVar99 = (char)((ulong)uVar76 >> 0x18);
    cVar103 = (char)((ulong)uVar76 >> 0x20);
    cVar107 = (char)((ulong)uVar76 >> 0x28);
    cVar111 = (char)((ulong)uVar76 >> 0x30);
    cVar115 = (char)((ulong)uVar76 >> 0x38);
    cVar117 = (char)uVar80;
    cVar119 = (char)((ulong)uVar80 >> 8);
    cVar121 = (char)((ulong)uVar80 >> 0x10);
    cVar123 = (char)((ulong)uVar80 >> 0x18);
    cVar125 = (char)((ulong)uVar80 >> 0x20);
    cVar127 = (char)((ulong)uVar80 >> 0x28);
    cVar129 = (char)((ulong)uVar80 >> 0x30);
    cVar131 = (char)((ulong)uVar80 >> 0x38);
    puVar74 = (undefined8 *)param_1[3];
    iVar67 = *(int *)((long)param_1 + 0x5c);
    iVar266 = iVar266 + (int)sVar222 + (int)sVar223 + iVar276 + (int)sVar224 + (int)sVar225 +
              iVar277 + (int)sVar226 + (int)sVar227 + iVar278 + (int)sVar228 + (int)sVar229;
    iVar279 = iVar279 + (int)(short)uVar203 + (int)(short)((ulong)uVar203 >> 0x10) +
              iVar288 + (int)(short)((ulong)uVar203 >> 0x20) + (int)(short)((ulong)uVar203 >> 0x30)
              + iVar289 + (int)(short)uVar204 + (int)(short)((ulong)uVar204 >> 0x10) +
                iVar290 + (int)(short)((ulong)uVar204 >> 0x20) +
                          (int)(short)((ulong)uVar204 >> 0x30);
    iVar291 = iVar291 + (int)(short)uVar68 + (int)(short)((ulong)uVar68 >> 0x10) +
              iVar297 + (int)(short)((ulong)uVar68 >> 0x20) + (int)(short)((ulong)uVar68 >> 0x30) +
              iVar298 + (int)(short)uVar230 + (int)(short)((ulong)uVar230 >> 0x10) +
              iVar299 + (int)(short)((ulong)uVar230 >> 0x20) + (int)(short)((ulong)uVar230 >> 0x30);
    iVar300 = iVar300 + (int)sVar231 + (int)sVar233 + iVar306 + (int)sVar234 + (int)sVar235 +
              iVar307 + (int)sVar236 + (int)sVar237 + iVar308 + (int)sVar238 + (int)sVar239;
    iVar276 = iVar309 + (int)sVar240 + (int)sVar241 + iVar312 + (int)sVar242 + (int)sVar244 +
              iVar313 + (int)sVar246 + (int)sVar248 + iVar314 + (int)sVar250 + (int)sVar252;
    iVar288 = iVar315 + (int)(short)uVar69 + (int)(short)((ulong)uVar69 >> 0x10) +
              iVar316 + (int)(short)((ulong)uVar69 >> 0x20) + (int)(short)((ulong)uVar69 >> 0x30) +
              iVar317 + (int)(short)uVar254 + (int)(short)((ulong)uVar254 >> 0x10) +
              iVar318 + (int)(short)((ulong)uVar254 >> 0x20) + (int)(short)((ulong)uVar254 >> 0x30);
    iVar297 = iVar319 + (int)sVar29 + (int)sVar30 + iVar322 + (int)sVar31 + (int)sVar32 +
              iVar323 + (int)sVar33 + (int)sVar34 + iVar324 + (int)sVar35 + (int)sVar36;
    iVar306 = iVar325 + (int)sVar45 + (int)sVar46 + iVar326 + (int)sVar47 + (int)sVar48 +
              iVar327 + (int)sVar49 + (int)sVar50 + iVar328 + (int)sVar51 + (int)sVar52;
    iVar277 = iVar329 + (int)(short)((short)(char)uVar133 * (short)cVar161 +
                                    (short)(char)uVar70 * (short)cVar116) +
                        (int)(short)((short)cVar132 * (short)cVar162 +
                                    (short)cVar88 * (short)cVar118) +
              iVar330 + (int)(short)((short)cVar134 * (short)cVar164 +
                                    (short)cVar92 * (short)cVar120) +
                        (int)(short)((short)cVar135 * (short)cVar205 +
                                    (short)cVar96 * (short)cVar122) +
              iVar331 + (int)(short)((short)cVar136 * (short)cVar206 +
                                    (short)cVar100 * (short)cVar124) +
                        (int)(short)((short)cVar137 * (short)cVar166 +
                                    (short)cVar104 * (short)cVar126) +
              iVar332 + (int)(short)((short)cVar138 * (short)cVar167 +
                                    (short)cVar108 * (short)cVar128) +
                        (int)(short)((short)cVar139 * (short)cVar168 +
                                    (short)cVar112 * (short)cVar130);
    iVar289 = iVar333 + (int)(short)((short)(char)uVar150 * (short)cVar161 +
                                    (short)(char)uVar71 * (short)cVar116) +
                        (int)(short)((short)cVar140 * (short)cVar162 +
                                    (short)cVar89 * (short)cVar118) +
              iVar334 + (int)(short)((short)cVar141 * (short)cVar164 +
                                    (short)cVar93 * (short)cVar120) +
                        (int)(short)((short)cVar142 * (short)cVar205 +
                                    (short)cVar97 * (short)cVar122) +
              iVar335 + (int)(short)((short)cVar143 * (short)cVar206 +
                                    (short)cVar101 * (short)cVar124) +
                        (int)(short)((short)cVar144 * (short)cVar166 +
                                    (short)cVar105 * (short)cVar126) +
              iVar336 + (int)(short)((short)cVar145 * (short)cVar167 +
                                    (short)cVar109 * (short)cVar128) +
                        (int)(short)((short)cVar146 * (short)cVar168 +
                                    (short)cVar113 * (short)cVar130);
    iVar298 = iVar337 + (int)(short)((short)(char)uVar165 * (short)cVar161 +
                                    (short)(char)uVar73 * (short)cVar116) +
                        (int)(short)((short)cVar147 * (short)cVar162 +
                                    (short)cVar90 * (short)cVar118) +
              iVar338 + (int)(short)((short)cVar149 * (short)cVar164 +
                                    (short)cVar94 * (short)cVar120) +
                        (int)(short)((short)cVar151 * (short)cVar205 +
                                    (short)cVar98 * (short)cVar122) +
              iVar339 + (int)(short)((short)cVar152 * (short)cVar206 +
                                    (short)cVar102 * (short)cVar124) +
                        (int)(short)((short)cVar153 * (short)cVar166 +
                                    (short)cVar106 * (short)cVar126) +
              iVar340 + (int)(short)((short)cVar154 * (short)cVar167 +
                                    (short)cVar110 * (short)cVar128) +
                        (int)(short)((short)cVar155 * (short)cVar168 +
                                    (short)cVar114 * (short)cVar130);
    iVar307 = iVar341 + (int)(short)((short)(char)uVar180 * (short)cVar161 +
                                    (short)(char)uVar76 * (short)cVar116) +
                        (int)(short)((short)cVar156 * (short)cVar162 +
                                    (short)cVar91 * (short)cVar118) +
              iVar342 + (int)(short)((short)cVar200 * (short)cVar164 +
                                    (short)cVar95 * (short)cVar120) +
                        (int)(short)((short)cVar202 * (short)cVar205 +
                                    (short)cVar99 * (short)cVar122) +
              iVar343 + (int)(short)((short)cVar157 * (short)cVar206 +
                                    (short)cVar103 * (short)cVar124) +
                        (int)(short)((short)cVar158 * (short)cVar166 +
                                    (short)cVar107 * (short)cVar126) +
              iVar344 + (int)(short)((short)cVar159 * (short)cVar167 +
                                    (short)cVar111 * (short)cVar128) +
                        (int)(short)((short)cVar160 * (short)cVar168 +
                                    (short)cVar115 * (short)cVar130);
    iVar278 = iVar345 + (int)(short)((short)(char)uVar133 * (short)cVar169 +
                                    (short)(char)uVar70 * (short)cVar117) +
                        (int)(short)((short)cVar132 * (short)cVar170 +
                                    (short)cVar88 * (short)cVar119) +
              iVar346 + (int)(short)((short)cVar134 * (short)cVar171 +
                                    (short)cVar92 * (short)cVar121) +
                        (int)(short)((short)cVar135 * (short)cVar172 +
                                    (short)cVar96 * (short)cVar123) +
              iVar347 + (int)(short)((short)cVar136 * (short)cVar173 +
                                    (short)cVar100 * (short)cVar125) +
                        (int)(short)((short)cVar137 * (short)cVar174 +
                                    (short)cVar104 * (short)cVar127) +
              iVar348 + (int)(short)((short)cVar138 * (short)cVar175 +
                                    (short)cVar108 * (short)cVar129) +
                        (int)(short)((short)cVar139 * (short)cVar176 +
                                    (short)cVar112 * (short)cVar131);
    iVar290 = iVar349 + (int)(short)((short)(char)uVar150 * (short)cVar169 +
                                    (short)(char)uVar71 * (short)cVar117) +
                        (int)(short)((short)cVar140 * (short)cVar170 +
                                    (short)cVar89 * (short)cVar119) +
              iVar350 + (int)(short)((short)cVar141 * (short)cVar171 +
                                    (short)cVar93 * (short)cVar121) +
                        (int)(short)((short)cVar142 * (short)cVar172 +
                                    (short)cVar97 * (short)cVar123) +
              iVar351 + (int)(short)((short)cVar143 * (short)cVar173 +
                                    (short)cVar101 * (short)cVar125) +
                        (int)(short)((short)cVar144 * (short)cVar174 +
                                    (short)cVar105 * (short)cVar127) +
              iVar352 + (int)(short)((short)cVar145 * (short)cVar175 +
                                    (short)cVar109 * (short)cVar129) +
                        (int)(short)((short)cVar146 * (short)cVar176 +
                                    (short)cVar113 * (short)cVar131);
    iVar299 = iVar353 + (int)(short)((short)(char)uVar165 * (short)cVar169 +
                                    (short)(char)uVar73 * (short)cVar117) +
                        (int)(short)((short)cVar147 * (short)cVar170 +
                                    (short)cVar90 * (short)cVar119) +
              iVar354 + (int)(short)((short)cVar149 * (short)cVar171 +
                                    (short)cVar94 * (short)cVar121) +
                        (int)(short)((short)cVar151 * (short)cVar172 +
                                    (short)cVar98 * (short)cVar123) +
              iVar355 + (int)(short)((short)cVar152 * (short)cVar173 +
                                    (short)cVar102 * (short)cVar125) +
                        (int)(short)((short)cVar153 * (short)cVar174 +
                                    (short)cVar106 * (short)cVar127) +
              iVar356 + (int)(short)((short)cVar154 * (short)cVar175 +
                                    (short)cVar110 * (short)cVar129) +
                        (int)(short)((short)cVar155 * (short)cVar176 +
                                    (short)cVar114 * (short)cVar131);
    iVar308 = iVar357 + (int)(short)((short)(char)uVar180 * (short)cVar169 +
                                    (short)(char)uVar76 * (short)cVar117) +
                        (int)(short)((short)cVar156 * (short)cVar170 +
                                    (short)cVar91 * (short)cVar119) +
              iVar358 + (int)(short)((short)cVar200 * (short)cVar171 +
                                    (short)cVar95 * (short)cVar121) +
                        (int)(short)((short)cVar202 * (short)cVar172 +
                                    (short)cVar99 * (short)cVar123) +
              iVar359 + (int)(short)((short)cVar157 * (short)cVar173 +
                                    (short)cVar103 * (short)cVar125) +
                        (int)(short)((short)cVar158 * (short)cVar174 +
                                    (short)cVar107 * (short)cVar127) +
              iVar360 + (int)(short)((short)cVar159 * (short)cVar175 +
                                    (short)cVar111 * (short)cVar129) +
                        (int)(short)((short)cVar160 * (short)cVar176 +
                                    (short)cVar115 * (short)cVar131);
    uVar85 = (uint)uVar86;
    if ((int)uVar65 < *(int *)(param_1 + 0xb)) {
      puVar74 = (undefined8 *)((long)puVar82 + (ulong)*(uint *)(param_1 + 0xd) * 4);
    }
    else if ((int)uVar85 < iVar67) {
      puVar83 = (undefined8 *)((long)puVar83 + (ulong)*(uint *)((long)param_1 + 0x6c) * 4);
    }
    uVar11 = *(undefined4 *)(param_1 + 9);
    iVar309 = *(int *)((long)param_1 + 0x4c);
    bVar13 = *(byte *)(param_1 + 0x10);
    uVar1 = uVar65;
    if ((bVar13 & 0x20) != 0) {
      uVar1 = uVar85;
    }
    piVar72 = (int *)*param_1;
    if ((bVar13 & 1) != 0) {
      piVar72 = (int *)*param_1 + uVar1;
    }
    piVar7 = (int *)param_1[4];
    if ((bVar13 & 8) != 0) {
      piVar7 = (int *)param_1[4] + uVar1;
    }
    iVar315 = piVar7[1];
    uVar255 = (undefined1)((uint)iVar315 >> 8);
    uVar256 = (undefined1)((uint)iVar315 >> 0x10);
    uVar257 = (undefined1)((uint)iVar315 >> 0x18);
    iVar316 = piVar7[2];
    uVar258 = (undefined1)iVar316;
    uVar259 = (undefined1)((uint)iVar316 >> 8);
    uVar260 = (undefined1)((uint)iVar316 >> 0x10);
    uVar261 = (undefined1)((uint)iVar316 >> 0x18);
    iVar317 = piVar7[3];
    uVar262 = (undefined1)iVar317;
    uVar263 = (undefined1)((uint)iVar317 >> 8);
    uVar264 = (undefined1)((uint)iVar317 >> 0x10);
    uVar265 = (undefined1)((uint)iVar317 >> 0x18);
    iVar312 = *piVar72 + iVar309;
    iVar313 = piVar72[1] + iVar309;
    iVar314 = piVar72[2] + iVar309;
    iVar309 = piVar72[3] + iVar309;
    uVar133 = *puVar74;
    if ((bVar13 & 0x20) == 0) {
      auVar232._0_4_ = iVar266 + iVar312;
      auVar232._4_4_ = iVar279 + iVar313;
      auVar232._8_4_ = iVar291 + iVar314;
      auVar232._12_4_ = iVar300 + iVar309;
      uVar150 = puVar74[2];
      auVar268._0_4_ = iVar276 + iVar312;
      auVar268._4_4_ = iVar288 + iVar313;
      auVar268._8_4_ = iVar297 + iVar314;
      auVar268._12_4_ = iVar306 + iVar309;
      uVar165 = puVar74[4];
      auVar282._0_4_ = iVar277 + iVar312;
      auVar282._4_4_ = iVar289 + iVar313;
      auVar282._8_4_ = iVar298 + iVar314;
      auVar282._12_4_ = iVar307 + iVar309;
      uVar180 = puVar74[6];
      auVar294._0_4_ = iVar278 + iVar312;
      auVar294._4_4_ = iVar290 + iVar313;
      auVar294._8_4_ = iVar299 + iVar314;
      auVar294._12_4_ = iVar308 + iVar309;
      uVar203 = *puVar83;
      uVar204 = puVar83[2];
      uVar207 = puVar83[4];
      uVar214 = puVar83[6];
    }
    else {
      uVar150 = puVar74[2];
      uVar165 = puVar74[4];
      uVar180 = puVar74[6];
      uVar203 = *puVar83;
      auVar232._0_4_ = iVar266 + iVar312;
      auVar232._4_4_ = iVar279 + iVar312;
      auVar232._8_4_ = iVar291 + iVar312;
      auVar232._12_4_ = iVar300 + iVar312;
      uVar204 = puVar83[2];
      auVar268._0_4_ = iVar276 + iVar313;
      auVar268._4_4_ = iVar288 + iVar313;
      auVar268._8_4_ = iVar297 + iVar313;
      auVar268._12_4_ = iVar306 + iVar313;
      uVar207 = puVar83[4];
      auVar282._0_4_ = iVar277 + iVar314;
      auVar282._4_4_ = iVar289 + iVar314;
      auVar282._8_4_ = iVar298 + iVar314;
      auVar282._12_4_ = iVar307 + iVar314;
      uVar214 = puVar83[6];
      auVar294._0_4_ = iVar278 + iVar309;
      auVar294._4_4_ = iVar290 + iVar309;
      auVar294._8_4_ = iVar299 + iVar309;
      auVar294._12_4_ = iVar308 + iVar309;
    }
    auVar303 = auVar232;
    auVar280 = auVar268;
    auVar292 = auVar282;
    auVar301 = auVar294;
    if ((bVar13 & 4) != 0) {
      piVar72 = (int *)(param_1[2] + uVar86 * 4);
      iVar276 = *piVar72;
      iVar277 = piVar72[1];
      iVar278 = piVar72[2];
      iVar279 = piVar72[3];
      iVar266 = *(int *)(param_1 + 8);
      auVar303._0_4_ = auVar232._0_4_ - iVar266 * iVar276;
      auVar303._4_4_ = auVar232._4_4_ - iVar266 * iVar276;
      auVar303._8_4_ = auVar232._8_4_ - iVar266 * iVar276;
      auVar303._12_4_ = auVar232._12_4_ - iVar266 * iVar276;
      auVar280._0_4_ = auVar268._0_4_ - iVar266 * iVar277;
      auVar280._4_4_ = auVar268._4_4_ - iVar266 * iVar277;
      auVar280._8_4_ = auVar268._8_4_ - iVar266 * iVar277;
      auVar280._12_4_ = auVar268._12_4_ - iVar266 * iVar277;
      auVar292._0_4_ = auVar282._0_4_ - iVar266 * iVar278;
      auVar292._4_4_ = auVar282._4_4_ - iVar266 * iVar278;
      auVar292._8_4_ = auVar282._8_4_ - iVar266 * iVar278;
      auVar292._12_4_ = auVar282._12_4_ - iVar266 * iVar278;
      auVar301._0_4_ = auVar294._0_4_ - iVar266 * iVar279;
      auVar301._4_4_ = auVar294._4_4_ - iVar266 * iVar279;
      auVar301._8_4_ = auVar294._8_4_ - iVar266 * iVar279;
      auVar301._12_4_ = auVar294._12_4_ - iVar266 * iVar279;
    }
    auVar267 = auVar303;
    auVar281 = auVar280;
    auVar293 = auVar292;
    auVar302 = auVar301;
    if ((bVar13 & 2) == 0) {
LAB_003ceb38:
      uVar1 = uVar65;
      if ((bVar13 & 0x20) != 0) {
        uVar1 = uVar85;
      }
      piVar72 = (int *)param_1[5];
      if ((bVar13 & 8) != 0) {
        piVar72 = (int *)param_1[5] + uVar1;
      }
      iVar276 = piVar72[1];
      iVar277 = piVar72[2];
      iVar278 = piVar72[3];
      auVar15._8_2_ = 0xffff;
      auVar15._0_8_ = 0xffffffffffffffff;
      auVar15._10_2_ = 0xffff;
      auVar15._12_2_ = 0xffff;
      auVar15._14_2_ = 0xffff;
      auVar20[5] = (char)((uint)iVar276 >> 8);
      auVar20._0_5_ = *(undefined5 *)piVar72;
      auVar20[6] = (char)((uint)iVar276 >> 0x10);
      auVar20[7] = (char)((uint)iVar276 >> 0x18);
      auVar20[8] = (char)iVar277;
      auVar20[9] = (char)((uint)iVar277 >> 8);
      auVar20[10] = (char)((uint)iVar277 >> 0x10);
      auVar20[0xb] = (char)((uint)iVar277 >> 0x18);
      auVar20[0xc] = (char)iVar278;
      auVar20[0xd] = (char)((uint)iVar278 >> 8);
      auVar20[0xe] = (char)((uint)iVar278 >> 0x10);
      auVar20[0xf] = (char)((uint)iVar278 >> 0x18);
      auVar232 = NEON_smin(auVar15,auVar20,4);
      uVar70 = puVar74[1];
      iVar279 = auVar232._0_4_;
      iVar266 = *piVar72 - iVar279;
      iVar288 = auVar232._4_4_;
      iVar276 = iVar276 - iVar288;
      uVar243 = (undefined2)iVar276;
      uVar245 = (undefined2)((uint)iVar276 >> 0x10);
      iVar289 = auVar232._8_4_;
      iVar277 = iVar277 - iVar289;
      uVar247 = (undefined2)iVar277;
      uVar249 = (undefined2)((uint)iVar277 >> 0x10);
      iVar290 = auVar232._12_4_;
      iVar278 = iVar278 - iVar290;
      uVar251 = (undefined2)iVar278;
      uVar253 = (undefined2)((uint)iVar278 >> 0x10);
      if ((bVar13 & 0x20) == 0) {
        auVar16._4_2_ = uVar243;
        auVar16._0_4_ = iVar266;
        auVar16._6_2_ = uVar245;
        auVar16._8_2_ = uVar247;
        auVar16._10_2_ = uVar249;
        auVar16._12_2_ = uVar251;
        auVar16._14_2_ = uVar253;
        auVar268 = NEON_sshl(auVar267,auVar16,4);
        uVar71 = puVar74[3];
        auVar17._4_2_ = uVar243;
        auVar17._0_4_ = iVar266;
        auVar17._6_2_ = uVar245;
        auVar17._8_2_ = uVar247;
        auVar17._10_2_ = uVar249;
        auVar17._12_2_ = uVar251;
        auVar17._14_2_ = uVar253;
        auVar282 = NEON_sshl(auVar281,auVar17,4);
        uVar73 = puVar74[5];
        auVar18._4_2_ = uVar243;
        auVar18._0_4_ = iVar266;
        auVar18._6_2_ = uVar245;
        auVar18._8_2_ = uVar247;
        auVar18._10_2_ = uVar249;
        auVar18._12_2_ = uVar251;
        auVar18._14_2_ = uVar253;
        auVar294 = NEON_sshl(auVar293,auVar18,4);
        uVar76 = puVar74[7];
        auVar19._4_2_ = uVar243;
        auVar19._0_4_ = iVar266;
        auVar19._6_2_ = uVar245;
        auVar19._8_2_ = uVar247;
        auVar19._10_2_ = uVar249;
        auVar19._12_2_ = uVar251;
        auVar19._14_2_ = uVar253;
        auVar303 = NEON_sshl(auVar302,auVar19,4);
        uVar68 = puVar83[1];
        auVar37[5] = uVar255;
        auVar37._0_5_ = *(undefined5 *)piVar7;
        auVar37[6] = uVar256;
        auVar37[7] = uVar257;
        auVar37[8] = uVar258;
        auVar37[9] = uVar259;
        auVar37[10] = uVar260;
        auVar37[0xb] = uVar261;
        auVar37[0xc] = uVar262;
        auVar37[0xd] = uVar263;
        auVar37[0xe] = uVar264;
        auVar37[0xf] = uVar265;
        auVar268 = NEON_sqdmulh(auVar268,auVar37,4);
        uVar69 = puVar83[3];
        auVar38[5] = uVar255;
        auVar38._0_5_ = *(undefined5 *)piVar7;
        auVar38[6] = uVar256;
        auVar38[7] = uVar257;
        auVar38[8] = uVar258;
        auVar38[9] = uVar259;
        auVar38[10] = uVar260;
        auVar38[0xb] = uVar261;
        auVar38[0xc] = uVar262;
        auVar38[0xd] = uVar263;
        auVar38[0xe] = uVar264;
        auVar38[0xf] = uVar265;
        auVar282 = NEON_sqdmulh(auVar282,auVar38,4);
        uVar79 = puVar83[5];
        auVar39[5] = uVar255;
        auVar39._0_5_ = *(undefined5 *)piVar7;
        auVar39[6] = uVar256;
        auVar39[7] = uVar257;
        auVar39[8] = uVar258;
        auVar39[9] = uVar259;
        auVar39[10] = uVar260;
        auVar39[0xb] = uVar261;
        auVar39[0xc] = uVar262;
        auVar39[0xd] = uVar263;
        auVar39[0xe] = uVar264;
        auVar39[0xf] = uVar265;
        auVar294 = NEON_sqdmulh(auVar294,auVar39,4);
        uVar80 = puVar83[7];
        auVar40[5] = uVar255;
        auVar40._0_5_ = *(undefined5 *)piVar7;
        auVar40[6] = uVar256;
        auVar40[7] = uVar257;
        auVar40[8] = uVar258;
        auVar40[9] = uVar259;
        auVar40[10] = uVar260;
        auVar40[0xb] = uVar261;
        auVar40[0xc] = uVar262;
        auVar40[0xd] = uVar263;
        auVar40[0xe] = uVar264;
        auVar40[0xf] = uVar265;
        auVar303 = NEON_sqdmulh(auVar303,auVar40,4);
        auVar268 = NEON_srshl(auVar268,auVar232,4);
        auVar282 = NEON_srshl(auVar282,auVar232,4);
        auVar294 = NEON_srshl(auVar294,auVar232,4);
        auVar232 = NEON_srshl(auVar303,auVar232,4);
      }
      else {
        auVar310._4_4_ = iVar266;
        auVar310._0_4_ = iVar266;
        auVar310._8_4_ = iVar266;
        auVar310._12_4_ = iVar266;
        uVar71 = puVar74[3];
        uVar73 = puVar74[5];
        uVar76 = puVar74[7];
        auVar320._4_4_ = iVar277;
        auVar320._0_4_ = iVar277;
        auVar320._8_4_ = iVar277;
        auVar320._12_4_ = iVar277;
        uVar68 = puVar83[1];
        auVar232 = NEON_sshl(auVar267,auVar310,4);
        auVar53._4_4_ = iVar276;
        auVar53._0_4_ = iVar276;
        auVar53._8_4_ = iVar276;
        auVar53._12_4_ = iVar276;
        auVar268 = NEON_sshl(auVar281,auVar53,4);
        uVar69 = puVar83[3];
        auVar282 = NEON_sshl(auVar293,auVar320,4);
        auVar55._4_4_ = iVar278;
        auVar55._0_4_ = iVar278;
        auVar55._8_4_ = iVar278;
        auVar55._12_4_ = iVar278;
        auVar294 = NEON_sshl(auVar302,auVar55,4);
        uVar79 = puVar83[5];
        lVar14 = (long)*piVar7;
        auVar269._4_4_ = (int)((ulong)(auVar232._4_4_ * lVar14 * 2) >> 0x20);
        auVar269._0_4_ = (int)((ulong)(auVar232._0_4_ * lVar14 * 2) >> 0x20);
        auVar269._8_4_ = (int)((ulong)(auVar232._8_4_ * lVar14 * 2) >> 0x20);
        auVar269._12_4_ = (int)((ulong)(auVar232._12_4_ * lVar14 * 2) >> 0x20);
        lVar14 = (long)iVar315;
        auVar283._4_4_ = (int)((ulong)(auVar268._4_4_ * lVar14 * 2) >> 0x20);
        auVar283._0_4_ = (int)((ulong)(auVar268._0_4_ * lVar14 * 2) >> 0x20);
        auVar283._8_4_ = (int)((ulong)(auVar268._8_4_ * lVar14 * 2) >> 0x20);
        auVar283._12_4_ = (int)((ulong)(auVar268._12_4_ * lVar14 * 2) >> 0x20);
        uVar80 = puVar83[7];
        lVar14 = (long)iVar316;
        auVar295._4_4_ = (int)((ulong)(auVar282._4_4_ * lVar14 * 2) >> 0x20);
        auVar295._0_4_ = (int)((ulong)(auVar282._0_4_ * lVar14 * 2) >> 0x20);
        auVar295._8_4_ = (int)((ulong)(auVar282._8_4_ * lVar14 * 2) >> 0x20);
        auVar295._12_4_ = (int)((ulong)(auVar282._12_4_ * lVar14 * 2) >> 0x20);
        auVar311._4_4_ = iVar279;
        auVar311._0_4_ = iVar279;
        auVar311._8_4_ = iVar279;
        auVar311._12_4_ = iVar279;
        lVar14 = (long)iVar317;
        auVar304._4_4_ = (int)((ulong)(auVar294._4_4_ * lVar14 * 2) >> 0x20);
        auVar304._0_4_ = (int)((ulong)(auVar294._0_4_ * lVar14 * 2) >> 0x20);
        auVar304._8_4_ = (int)((ulong)(auVar294._8_4_ * lVar14 * 2) >> 0x20);
        auVar304._12_4_ = (int)((ulong)(auVar294._12_4_ * lVar14 * 2) >> 0x20);
        auVar268 = NEON_srshl(auVar269,auVar311,4);
        auVar321._4_4_ = iVar289;
        auVar321._0_4_ = iVar289;
        auVar321._8_4_ = iVar289;
        auVar321._12_4_ = iVar289;
        auVar54._4_4_ = iVar288;
        auVar54._0_4_ = iVar288;
        auVar54._8_4_ = iVar288;
        auVar54._12_4_ = iVar288;
        auVar282 = NEON_srshl(auVar283,auVar54,4);
        auVar294 = NEON_srshl(auVar295,auVar321,4);
        auVar56._4_4_ = iVar290;
        auVar56._0_4_ = iVar290;
        auVar56._8_4_ = iVar290;
        auVar56._12_4_ = iVar290;
        auVar232 = NEON_srshl(auVar304,auVar56,4);
      }
      uVar255 = (undefined1)uVar11;
      uVar256 = (undefined1)((uint)uVar11 >> 8);
      auVar270._8_8_ = auVar268._8_8_;
      auVar284._8_8_ = auVar282._8_8_;
      sVar29 = (short)uVar11;
      if (cVar12 == '\x03') {
        auVar274._0_8_ = CONCAT44(auVar268._4_4_ + (int)sVar29,auVar268._0_4_ + (int)sVar29);
        auVar274._8_4_ = auVar268._8_4_ + (int)sVar29;
        auVar274._12_4_ = auVar268._12_4_ + (int)sVar29;
        auVar286._0_8_ = CONCAT44(auVar282._4_4_ + (int)sVar29,auVar282._0_4_ + (int)sVar29);
        auVar286._8_4_ = auVar282._8_4_ + (int)sVar29;
        auVar286._12_4_ = auVar282._12_4_ + (int)sVar29;
        auVar296._0_4_ = auVar294._0_4_ + (int)sVar29;
        auVar296._4_4_ = auVar294._4_4_ + (int)sVar29;
        auVar296._8_4_ = auVar294._8_4_ + (int)sVar29;
        auVar296._12_4_ = auVar294._12_4_ + (int)sVar29;
        auVar305._0_4_ = auVar232._0_4_ + (int)sVar29;
        auVar305._4_4_ = auVar232._4_4_ + (int)sVar29;
        auVar305._8_4_ = auVar232._8_4_ + (int)sVar29;
        auVar305._12_4_ = auVar232._12_4_ + (int)sVar29;
        auVar275._8_8_ = auVar274._8_8_;
        auVar275._0_8_ = NEON_sqxtn(auVar274._0_8_,auVar274,4);
        auVar232 = NEON_sqxtn2(auVar275,auVar286,4);
        auVar287._8_8_ = auVar286._8_8_;
        auVar287._0_8_ = NEON_sqxtn(auVar286._0_8_,auVar296,4);
        auVar268 = NEON_sqxtn2(auVar287,auVar305,4);
        uVar243 = *(undefined2 *)(param_1 + 0xf);
        uVar245 = *(undefined2 *)((long)param_1 + 0x7c);
        uVar255 = (undefined1)uVar243;
        uVar256 = (undefined1)((ushort)uVar243 >> 8);
        uVar257 = (undefined1)uVar245;
        uVar258 = (undefined1)((ushort)uVar245 >> 8);
        auVar27[2] = uVar255;
        auVar27._0_2_ = uVar243;
        auVar27[3] = uVar256;
        auVar27[4] = uVar255;
        auVar27[5] = uVar256;
        auVar27[6] = uVar255;
        auVar27[7] = uVar256;
        auVar27[8] = uVar255;
        auVar27[9] = uVar256;
        auVar27[10] = uVar255;
        auVar27[0xb] = uVar256;
        auVar27[0xc] = uVar255;
        auVar27[0xd] = uVar256;
        auVar27[0xe] = uVar255;
        auVar27[0xf] = uVar256;
        auVar232 = NEON_smax(auVar232,auVar27,2);
        auVar28[2] = uVar255;
        auVar28._0_2_ = uVar243;
        auVar28[3] = uVar256;
        auVar28[4] = uVar255;
        auVar28[5] = uVar256;
        auVar28[6] = uVar255;
        auVar28[7] = uVar256;
        auVar28[8] = uVar255;
        auVar28[9] = uVar256;
        auVar28[10] = uVar255;
        auVar28[0xb] = uVar256;
        auVar28[0xc] = uVar255;
        auVar28[0xd] = uVar256;
        auVar28[0xe] = uVar255;
        auVar28[0xf] = uVar256;
        auVar268 = NEON_smax(auVar268,auVar28,2);
        auVar43[2] = uVar257;
        auVar43._0_2_ = uVar245;
        auVar43[3] = uVar258;
        auVar43[4] = uVar257;
        auVar43[5] = uVar258;
        auVar43[6] = uVar257;
        auVar43[7] = uVar258;
        auVar43[8] = uVar257;
        auVar43[9] = uVar258;
        auVar43[10] = uVar257;
        auVar43[0xb] = uVar258;
        auVar43[0xc] = uVar257;
        auVar43[0xd] = uVar258;
        auVar43[0xe] = uVar257;
        auVar43[0xf] = uVar258;
        auVar232 = NEON_smin(auVar232,auVar43,2);
        auVar44[2] = uVar257;
        auVar44._0_2_ = uVar245;
        auVar44[3] = uVar258;
        auVar44[4] = uVar257;
        auVar44[5] = uVar258;
        auVar44[6] = uVar257;
        auVar44[7] = uVar258;
        auVar44[8] = uVar257;
        auVar44[9] = uVar258;
        auVar44[10] = uVar257;
        auVar44[0xb] = uVar258;
        auVar44[0xc] = uVar257;
        auVar44[0xd] = uVar258;
        auVar44[0xe] = uVar257;
        auVar44[0xf] = uVar258;
        auVar268 = NEON_smin(auVar268,auVar44,2);
        iVar266 = iVar8 - uVar65;
        iVar276 = iVar9 - uVar85;
        if (4 < iVar266) {
          iVar266 = 4;
        }
        if (4 < iVar276) {
          iVar276 = 4;
        }
        if (iVar266 == 4 && iVar276 == 4) {
          Hint_Prefetch(piVar87,2,0,1);
          *(short *)piVar87 = auVar232._0_2_;
          puVar5 = (undefined2 *)((long)piVar87 + uVar81);
          *(short *)((long)piVar87 + 2) = auVar232._2_2_;
          *(short *)(piVar87 + 1) = auVar232._4_2_;
          *(short *)((long)piVar87 + 6) = auVar232._6_2_;
          Hint_Prefetch(puVar5,2,0,1);
          *puVar5 = auVar232._8_2_;
          puVar6 = (undefined2 *)((long)puVar5 + uVar81);
          puVar5[1] = auVar232._10_2_;
          puVar5[2] = auVar232._12_2_;
          puVar5[3] = auVar232._14_2_;
          Hint_Prefetch(puVar6,2,0,1);
          *puVar6 = auVar268._0_2_;
          puVar5 = (undefined2 *)((long)puVar6 + uVar81);
          puVar6[1] = auVar268._2_2_;
          puVar6[2] = auVar268._4_2_;
          puVar6[3] = auVar268._6_2_;
          Hint_Prefetch(puVar5,2,0,1);
          *puVar5 = auVar268._8_2_;
          puVar5[1] = auVar268._10_2_;
          puVar5[2] = auVar268._12_2_;
          puVar5[3] = auVar268._14_2_;
        }
        else {
          *(long *)((long)param_1 + 0x9c) = auVar232._8_8_;
          *puVar2 = auVar232._0_8_;
          *(long *)((long)param_1 + 0xac) = auVar268._8_8_;
          *(long *)((long)param_1 + 0xa4) = auVar268._0_8_;
          iVar277 = 0;
          puVar82 = puVar2;
          piVar72 = piVar87;
          do {
            Hint_Prefetch(piVar72,2,0,1);
            uVar75 = 0;
            do {
              *(undefined2 *)((long)piVar72 + uVar75 * 2) =
                   *(undefined2 *)((long)puVar82 + uVar75 * 2);
              uVar1 = (int)uVar75 + 1;
              uVar75 = (ulong)uVar1;
            } while ((int)uVar1 < iVar266);
            iVar277 = iVar277 + 1;
            puVar82 = puVar82 + 1;
            piVar72 = (int *)((long)piVar72 + uVar81);
          } while (iVar277 < iVar276);
        }
        piVar87 = piVar87 + 2;
      }
      else if (cVar12 == '\x02') {
        auVar272._0_8_ = NEON_sqxtn(auVar268._0_8_,auVar268,4);
        auVar272._8_8_ = auVar270._8_8_;
        auVar268 = NEON_sqxtn2(auVar272,auVar282,4);
        auVar285._0_8_ = NEON_sqxtn(auVar282._0_8_,auVar294,4);
        auVar285._8_8_ = auVar284._8_8_;
        auVar282 = NEON_sqxtn2(auVar285,auVar232,4);
        auVar24[2] = uVar255;
        auVar24._0_2_ = sVar29;
        auVar24[3] = uVar256;
        auVar24[4] = uVar255;
        auVar24[5] = uVar256;
        auVar24[6] = uVar255;
        auVar24[7] = uVar256;
        auVar24[8] = uVar255;
        auVar24[9] = uVar256;
        auVar24[10] = uVar255;
        auVar24[0xb] = uVar256;
        auVar24[0xc] = uVar255;
        auVar24[0xd] = uVar256;
        auVar24[0xe] = uVar255;
        auVar24[0xf] = uVar256;
        auVar232 = NEON_sqadd(auVar268,auVar24,2);
        auVar25[2] = uVar255;
        auVar25._0_2_ = sVar29;
        auVar25[3] = uVar256;
        auVar25[4] = uVar255;
        auVar25[5] = uVar256;
        auVar25[6] = uVar255;
        auVar25[7] = uVar256;
        auVar25[8] = uVar255;
        auVar25[9] = uVar256;
        auVar25[10] = uVar255;
        auVar25[0xb] = uVar256;
        auVar25[0xc] = uVar255;
        auVar25[0xd] = uVar256;
        auVar25[0xe] = uVar255;
        auVar25[0xf] = uVar256;
        auVar268 = NEON_sqadd(auVar282,auVar25,2);
        auVar273._8_8_ = auVar232._8_8_;
        auVar273._0_8_ = NEON_sqxtn(auVar232._0_8_,auVar232,2);
        auVar232 = NEON_sqxtn2(auVar273,auVar268,2);
        uVar255 = *(undefined1 *)(param_1 + 0xf);
        uVar256 = *(undefined1 *)((long)param_1 + 0x7c);
        auVar26[1] = uVar255;
        auVar26[0] = uVar255;
        auVar26[2] = uVar255;
        auVar26[3] = uVar255;
        auVar26[4] = uVar255;
        auVar26[5] = uVar255;
        auVar26[6] = uVar255;
        auVar26[7] = uVar255;
        auVar26[8] = uVar255;
        auVar26[9] = uVar255;
        auVar26[10] = uVar255;
        auVar26[0xb] = uVar255;
        auVar26[0xc] = uVar255;
        auVar26[0xd] = uVar255;
        auVar26[0xe] = uVar255;
        auVar26[0xf] = uVar255;
        auVar232 = NEON_smax(auVar232,auVar26,1);
        auVar42[1] = uVar256;
        auVar42[0] = uVar256;
        auVar42[2] = uVar256;
        auVar42[3] = uVar256;
        auVar42[4] = uVar256;
        auVar42[5] = uVar256;
        auVar42[6] = uVar256;
        auVar42[7] = uVar256;
        auVar42[8] = uVar256;
        auVar42[9] = uVar256;
        auVar42[10] = uVar256;
        auVar42[0xb] = uVar256;
        auVar42[0xc] = uVar256;
        auVar42[0xd] = uVar256;
        auVar42[0xe] = uVar256;
        auVar42[0xf] = uVar256;
        auVar232 = NEON_smin(auVar232,auVar42,1);
        iVar266 = iVar8 - uVar65;
        iVar276 = iVar9 - uVar85;
        if (4 < iVar266) {
          iVar266 = 4;
        }
        if (4 < iVar276) {
          iVar276 = 4;
        }
        if (iVar266 == 4 && iVar276 == 4) {
          Hint_Prefetch(piVar87,2,0,1);
          *(char *)piVar87 = auVar232[0];
          puVar3 = (undefined1 *)((long)piVar87 + uVar81);
          *(char *)((long)piVar87 + 1) = auVar232[1];
          *(char *)((long)piVar87 + 2) = auVar232[2];
          *(char *)((long)piVar87 + 3) = auVar232[3];
          Hint_Prefetch(puVar3,2,0,1);
          *puVar3 = auVar232[4];
          puVar4 = puVar3 + uVar81;
          puVar3[1] = auVar232[5];
          puVar3[2] = auVar232[6];
          puVar3[3] = auVar232[7];
          Hint_Prefetch(puVar4,2,0,1);
          *puVar4 = auVar232[8];
          puVar3 = puVar4 + uVar81;
          puVar4[1] = auVar232[9];
          puVar4[2] = auVar232[10];
          puVar4[3] = auVar232[0xb];
          Hint_Prefetch(puVar3,2,0,1);
          *puVar3 = auVar232[0xc];
          puVar3[1] = auVar232[0xd];
          puVar3[2] = auVar232[0xe];
          puVar3[3] = auVar232[0xf];
        }
        else {
          *(char *)puVar2 = auVar232[0];
          *(char *)((long)param_1 + 0x95) = auVar232[1];
          *(char *)((long)param_1 + 0x96) = auVar232[2];
          *(char *)((long)param_1 + 0x97) = auVar232[3];
          *(char *)(param_1 + 0x13) = auVar232[4];
          *(char *)((long)param_1 + 0x99) = auVar232[5];
          *(char *)((long)param_1 + 0x9a) = auVar232[6];
          *(char *)((long)param_1 + 0x9b) = auVar232[7];
          *(char *)((long)param_1 + 0x9c) = auVar232[8];
          *(char *)((long)param_1 + 0x9d) = auVar232[9];
          *(char *)((long)param_1 + 0x9e) = auVar232[10];
          *(char *)((long)param_1 + 0x9f) = auVar232[0xb];
          *(char *)(param_1 + 0x14) = auVar232[0xc];
          *(char *)((long)param_1 + 0xa1) = auVar232[0xd];
          *(char *)((long)param_1 + 0xa2) = auVar232[0xe];
          *(char *)((long)param_1 + 0xa3) = auVar232[0xf];
          iVar277 = 0;
          puVar82 = puVar2;
          piVar72 = piVar87;
          do {
            Hint_Prefetch(piVar72,2,0,1);
            uVar75 = 0;
            do {
              *(undefined1 *)((long)piVar72 + uVar75) = *(undefined1 *)((long)puVar82 + uVar75);
              uVar1 = (int)uVar75 + 1;
              uVar75 = (ulong)uVar1;
            } while ((int)uVar1 < iVar266);
            iVar277 = iVar277 + 1;
            puVar82 = (undefined8 *)((long)puVar82 + 4);
            piVar72 = (int *)((long)piVar72 + uVar81);
          } while (iVar277 < iVar276);
        }
        piVar87 = piVar87 + 1;
      }
      else {
        auVar270._0_8_ = NEON_sqxtn(auVar268._0_8_,auVar268,4);
        auVar268 = NEON_sqxtn2(auVar270,auVar282,4);
        auVar284._0_8_ = NEON_sqxtn(auVar282._0_8_,auVar294,4);
        auVar282 = NEON_sqxtn2(auVar284,auVar232,4);
        auVar21[2] = uVar255;
        auVar21._0_2_ = sVar29;
        auVar21[3] = uVar256;
        auVar21[4] = uVar255;
        auVar21[5] = uVar256;
        auVar21[6] = uVar255;
        auVar21[7] = uVar256;
        auVar21[8] = uVar255;
        auVar21[9] = uVar256;
        auVar21[10] = uVar255;
        auVar21[0xb] = uVar256;
        auVar21[0xc] = uVar255;
        auVar21[0xd] = uVar256;
        auVar21[0xe] = uVar255;
        auVar21[0xf] = uVar256;
        auVar232 = NEON_sqadd(auVar268,auVar21,2);
        auVar22[2] = uVar255;
        auVar22._0_2_ = sVar29;
        auVar22[3] = uVar256;
        auVar22[4] = uVar255;
        auVar22[5] = uVar256;
        auVar22[6] = uVar255;
        auVar22[7] = uVar256;
        auVar22[8] = uVar255;
        auVar22[9] = uVar256;
        auVar22[10] = uVar255;
        auVar22[0xb] = uVar256;
        auVar22[0xc] = uVar255;
        auVar22[0xd] = uVar256;
        auVar22[0xe] = uVar255;
        auVar22[0xf] = uVar256;
        auVar268 = NEON_sqadd(auVar282,auVar22,2);
        auVar271._8_8_ = auVar232._8_8_;
        auVar271._0_8_ = NEON_sqxtun(auVar232._0_8_,auVar232,2);
        auVar232 = NEON_sqxtun2(auVar271,auVar268,2);
        uVar255 = *(undefined1 *)(param_1 + 0xf);
        uVar256 = *(undefined1 *)((long)param_1 + 0x7c);
        auVar23[1] = uVar255;
        auVar23[0] = uVar255;
        auVar23[2] = uVar255;
        auVar23[3] = uVar255;
        auVar23[4] = uVar255;
        auVar23[5] = uVar255;
        auVar23[6] = uVar255;
        auVar23[7] = uVar255;
        auVar23[8] = uVar255;
        auVar23[9] = uVar255;
        auVar23[10] = uVar255;
        auVar23[0xb] = uVar255;
        auVar23[0xc] = uVar255;
        auVar23[0xd] = uVar255;
        auVar23[0xe] = uVar255;
        auVar23[0xf] = uVar255;
        auVar232 = NEON_umax(auVar232,auVar23,1);
        auVar41[1] = uVar256;
        auVar41[0] = uVar256;
        auVar41[2] = uVar256;
        auVar41[3] = uVar256;
        auVar41[4] = uVar256;
        auVar41[5] = uVar256;
        auVar41[6] = uVar256;
        auVar41[7] = uVar256;
        auVar41[8] = uVar256;
        auVar41[9] = uVar256;
        auVar41[10] = uVar256;
        auVar41[0xb] = uVar256;
        auVar41[0xc] = uVar256;
        auVar41[0xd] = uVar256;
        auVar41[0xe] = uVar256;
        auVar41[0xf] = uVar256;
        auVar232 = NEON_umin(auVar232,auVar41,1);
        iVar266 = iVar8 - uVar65;
        iVar276 = iVar9 - uVar85;
        if (4 < iVar266) {
          iVar266 = 4;
        }
        if (4 < iVar276) {
          iVar276 = 4;
        }
        if (iVar266 == 4 && iVar276 == 4) {
          Hint_Prefetch(piVar87,2,0,1);
          *(char *)piVar87 = auVar232[0];
          puVar3 = (undefined1 *)((long)piVar87 + uVar81);
          *(char *)((long)piVar87 + 1) = auVar232[1];
          *(char *)((long)piVar87 + 2) = auVar232[2];
          *(char *)((long)piVar87 + 3) = auVar232[3];
          Hint_Prefetch(puVar3,2,0,1);
          *puVar3 = auVar232[4];
          puVar4 = puVar3 + uVar81;
          puVar3[1] = auVar232[5];
          puVar3[2] = auVar232[6];
          puVar3[3] = auVar232[7];
          Hint_Prefetch(puVar4,2,0,1);
          *puVar4 = auVar232[8];
          puVar3 = puVar4 + uVar81;
          puVar4[1] = auVar232[9];
          puVar4[2] = auVar232[10];
          puVar4[3] = auVar232[0xb];
          Hint_Prefetch(puVar3,2,0,1);
          *puVar3 = auVar232[0xc];
          puVar3[1] = auVar232[0xd];
          puVar3[2] = auVar232[0xe];
          puVar3[3] = auVar232[0xf];
        }
        else {
          *(char *)puVar2 = auVar232[0];
          *(char *)((long)param_1 + 0x95) = auVar232[1];
          *(char *)((long)param_1 + 0x96) = auVar232[2];
          *(char *)((long)param_1 + 0x97) = auVar232[3];
          *(char *)(param_1 + 0x13) = auVar232[4];
          *(char *)((long)param_1 + 0x99) = auVar232[5];
          *(char *)((long)param_1 + 0x9a) = auVar232[6];
          *(char *)((long)param_1 + 0x9b) = auVar232[7];
          *(char *)((long)param_1 + 0x9c) = auVar232[8];
          *(char *)((long)param_1 + 0x9d) = auVar232[9];
          *(char *)((long)param_1 + 0x9e) = auVar232[10];
          *(char *)((long)param_1 + 0x9f) = auVar232[0xb];
          *(char *)(param_1 + 0x14) = auVar232[0xc];
          *(char *)((long)param_1 + 0xa1) = auVar232[0xd];
          *(char *)((long)param_1 + 0xa2) = auVar232[0xe];
          *(char *)((long)param_1 + 0xa3) = auVar232[0xf];
          iVar277 = 0;
          puVar82 = puVar2;
          piVar72 = piVar87;
          do {
            Hint_Prefetch(piVar72,2,0,1);
            uVar75 = 0;
            do {
              *(undefined1 *)((long)piVar72 + uVar75) = *(undefined1 *)((long)puVar82 + uVar75);
              uVar1 = (int)uVar75 + 1;
              uVar75 = (ulong)uVar1;
            } while ((int)uVar1 < iVar266);
            iVar277 = iVar277 + 1;
            puVar82 = (undefined8 *)((long)puVar82 + 4);
            piVar72 = (int *)((long)piVar72 + uVar81);
          } while (iVar277 < iVar276);
        }
        piVar87 = piVar87 + 1;
      }
    }
    else {
      piVar72 = (int *)(param_1[1] + (ulong)uVar65 * 4);
      iVar266 = *(int *)((long)param_1 + 0x44);
      iVar276 = *piVar72 * iVar266;
      iVar277 = piVar72[1] * iVar266;
      iVar278 = piVar72[2] * iVar266;
      iVar266 = piVar72[3] * iVar266;
      iVar279 = auVar303._0_4_ - iVar276;
      iVar288 = auVar303._4_4_ - iVar277;
      auVar267._0_8_ = CONCAT44(iVar288,iVar279);
      auVar267._8_4_ = auVar303._8_4_ - iVar278;
      auVar267._12_4_ = auVar303._12_4_ - iVar266;
      iVar289 = auVar280._0_4_ - iVar276;
      iVar290 = auVar280._4_4_ - iVar277;
      auVar281._0_8_ = CONCAT44(iVar290,iVar289);
      auVar281._8_4_ = auVar280._8_4_ - iVar278;
      auVar281._12_4_ = auVar280._12_4_ - iVar266;
      iVar291 = auVar292._0_4_ - iVar276;
      iVar297 = auVar292._4_4_ - iVar277;
      auVar293._0_8_ = CONCAT44(iVar297,iVar291);
      auVar293._8_4_ = auVar292._8_4_ - iVar278;
      auVar293._12_4_ = auVar292._12_4_ - iVar266;
      iVar276 = auVar301._0_4_ - iVar276;
      iVar277 = auVar301._4_4_ - iVar277;
      auVar302._0_8_ = CONCAT44(iVar277,iVar276);
      auVar302._8_4_ = auVar301._8_4_ - iVar278;
      auVar302._12_4_ = auVar301._12_4_ - iVar266;
      if (cVar12 != '\x04') goto LAB_003ceb38;
      uVar70 = puVar74[1];
      uVar71 = puVar74[3];
      uVar73 = puVar74[5];
      uVar76 = puVar74[7];
      uVar68 = puVar83[1];
      uVar69 = puVar83[3];
      uVar79 = puVar83[5];
      uVar80 = puVar83[7];
      iVar266 = iVar8 - uVar65;
      iVar278 = iVar9 - uVar85;
      if (4 < iVar266) {
        iVar266 = 4;
      }
      if (4 < iVar278) {
        iVar278 = 4;
      }
      if (iVar266 == 4 && iVar278 == 4) {
        Hint_Prefetch(piVar87,2,0,1);
        *piVar87 = iVar279;
        piVar72 = (int *)((long)piVar87 + uVar81);
        piVar87[1] = iVar288;
        piVar87[2] = auVar267._8_4_;
        piVar87[3] = auVar267._12_4_;
        Hint_Prefetch(piVar72,2,0,1);
        *piVar72 = iVar289;
        piVar7 = (int *)((long)piVar72 + uVar81);
        piVar72[1] = iVar290;
        piVar72[2] = auVar281._8_4_;
        piVar72[3] = auVar281._12_4_;
        Hint_Prefetch(piVar7,2,0,1);
        *piVar7 = iVar291;
        piVar72 = (int *)((long)piVar7 + uVar81);
        piVar7[1] = iVar297;
        piVar7[2] = auVar293._8_4_;
        piVar7[3] = auVar293._12_4_;
        Hint_Prefetch(piVar72,2,0,1);
        *piVar72 = iVar276;
        piVar72[1] = iVar277;
        piVar72[2] = auVar302._8_4_;
        piVar72[3] = auVar302._12_4_;
      }
      else {
        *(long *)((long)param_1 + 0x9c) = auVar267._8_8_;
        *puVar2 = auVar267._0_8_;
        *(long *)((long)param_1 + 0xac) = auVar281._8_8_;
        *(undefined8 *)((long)param_1 + 0xa4) = auVar281._0_8_;
        *(long *)((long)param_1 + 0xbc) = auVar293._8_8_;
        *(undefined8 *)((long)param_1 + 0xb4) = auVar293._0_8_;
        *(long *)((long)param_1 + 0xcc) = auVar302._8_8_;
        *(undefined8 *)((long)param_1 + 0xc4) = auVar302._0_8_;
        iVar276 = 0;
        puVar82 = puVar2;
        piVar72 = piVar87;
        do {
          Hint_Prefetch(piVar72,2,0,1);
          uVar75 = 0;
          do {
            piVar72[uVar75] = *(int *)((long)puVar82 + uVar75 * 4);
            uVar1 = (int)uVar75 + 1;
            uVar75 = (ulong)uVar1;
          } while ((int)uVar1 < iVar266);
          iVar276 = iVar276 + 1;
          puVar82 = puVar82 + 2;
          piVar72 = (int *)((long)piVar72 + uVar81);
        } while (iVar276 < iVar278);
      }
      piVar87 = piVar87 + 4;
    }
    cVar124 = (char)((ulong)uVar133 >> 8);
    cVar125 = (char)((ulong)uVar133 >> 0x10);
    cVar126 = (char)((ulong)uVar133 >> 0x18);
    cVar127 = (char)((ulong)uVar133 >> 0x20);
    cVar128 = (char)((ulong)uVar133 >> 0x28);
    cVar129 = (char)((ulong)uVar133 >> 0x30);
    cVar130 = (char)((ulong)uVar133 >> 0x38);
    cVar155 = (char)uVar203;
    cVar156 = (char)((ulong)uVar203 >> 8);
    cVar200 = (char)((ulong)uVar203 >> 0x10);
    cVar202 = (char)((ulong)uVar203 >> 0x18);
    cVar157 = (char)((ulong)uVar203 >> 0x20);
    cVar158 = (char)((ulong)uVar203 >> 0x28);
    cVar159 = (char)((ulong)uVar203 >> 0x30);
    cVar160 = (char)((ulong)uVar203 >> 0x38);
    cVar131 = (char)((ulong)uVar150 >> 8);
    cVar132 = (char)((ulong)uVar150 >> 0x10);
    cVar134 = (char)((ulong)uVar150 >> 0x18);
    cVar135 = (char)((ulong)uVar150 >> 0x20);
    cVar136 = (char)((ulong)uVar150 >> 0x28);
    cVar137 = (char)((ulong)uVar150 >> 0x30);
    cVar138 = (char)((ulong)uVar150 >> 0x38);
    cVar139 = (char)((ulong)uVar165 >> 8);
    cVar140 = (char)((ulong)uVar165 >> 0x10);
    cVar141 = (char)((ulong)uVar165 >> 0x18);
    cVar142 = (char)((ulong)uVar165 >> 0x20);
    cVar143 = (char)((ulong)uVar165 >> 0x28);
    cVar144 = (char)((ulong)uVar165 >> 0x30);
    cVar145 = (char)((ulong)uVar165 >> 0x38);
    cVar146 = (char)((ulong)uVar180 >> 8);
    cVar147 = (char)((ulong)uVar180 >> 0x10);
    cVar149 = (char)((ulong)uVar180 >> 0x18);
    cVar151 = (char)((ulong)uVar180 >> 0x20);
    cVar152 = (char)((ulong)uVar180 >> 0x28);
    cVar153 = (char)((ulong)uVar180 >> 0x30);
    cVar154 = (char)((ulong)uVar180 >> 0x38);
    uVar1 = *(uint *)(param_1 + 10);
    cVar161 = (char)uVar204;
    cVar162 = (char)((ulong)uVar204 >> 8);
    cVar164 = (char)((ulong)uVar204 >> 0x10);
    cVar205 = (char)((ulong)uVar204 >> 0x18);
    cVar206 = (char)((ulong)uVar204 >> 0x20);
    cVar166 = (char)((ulong)uVar204 >> 0x28);
    cVar167 = (char)((ulong)uVar204 >> 0x30);
    cVar168 = (char)((ulong)uVar204 >> 0x38);
    cVar88 = (char)((ulong)uVar70 >> 8);
    cVar92 = (char)((ulong)uVar70 >> 0x10);
    cVar96 = (char)((ulong)uVar70 >> 0x18);
    cVar100 = (char)((ulong)uVar70 >> 0x20);
    cVar104 = (char)((ulong)uVar70 >> 0x28);
    cVar108 = (char)((ulong)uVar70 >> 0x30);
    cVar112 = (char)((ulong)uVar70 >> 0x38);
    cVar116 = (char)uVar68;
    cVar117 = (char)((ulong)uVar68 >> 8);
    cVar118 = (char)((ulong)uVar68 >> 0x10);
    cVar119 = (char)((ulong)uVar68 >> 0x18);
    cVar120 = (char)((ulong)uVar68 >> 0x20);
    cVar121 = (char)((ulong)uVar68 >> 0x28);
    cVar122 = (char)((ulong)uVar68 >> 0x30);
    cVar123 = (char)((ulong)uVar68 >> 0x38);
    sVar222 = (short)(char)uVar133 * (short)cVar155 + (short)(char)uVar70 * (short)cVar116;
    sVar223 = (short)cVar124 * (short)cVar156 + (short)cVar88 * (short)cVar117;
    sVar224 = (short)cVar125 * (short)cVar200 + (short)cVar92 * (short)cVar118;
    sVar225 = (short)cVar126 * (short)cVar202 + (short)cVar96 * (short)cVar119;
    sVar226 = (short)cVar127 * (short)cVar157 + (short)cVar100 * (short)cVar120;
    sVar227 = (short)cVar128 * (short)cVar158 + (short)cVar104 * (short)cVar121;
    sVar228 = (short)cVar129 * (short)cVar159 + (short)cVar108 * (short)cVar122;
    sVar229 = (short)cVar130 * (short)cVar160 + (short)cVar112 * (short)cVar123;
    cVar89 = (char)((ulong)uVar71 >> 8);
    cVar93 = (char)((ulong)uVar71 >> 0x10);
    cVar97 = (char)((ulong)uVar71 >> 0x18);
    cVar101 = (char)((ulong)uVar71 >> 0x20);
    cVar105 = (char)((ulong)uVar71 >> 0x28);
    cVar109 = (char)((ulong)uVar71 >> 0x30);
    cVar113 = (char)((ulong)uVar71 >> 0x38);
    uVar203 = CONCAT26((short)cVar134 * (short)cVar202 + (short)cVar97 * (short)cVar119,
                       CONCAT24((short)cVar132 * (short)cVar200 + (short)cVar93 * (short)cVar118,
                                CONCAT22((short)cVar131 * (short)cVar156 +
                                         (short)cVar89 * (short)cVar117,
                                         (short)(char)uVar150 * (short)cVar155 +
                                         (short)(char)uVar71 * (short)cVar116)));
    uVar204 = CONCAT26((short)cVar138 * (short)cVar160 + (short)cVar113 * (short)cVar123,
                       CONCAT24((short)cVar137 * (short)cVar159 + (short)cVar109 * (short)cVar122,
                                CONCAT22((short)cVar136 * (short)cVar158 +
                                         (short)cVar105 * (short)cVar121,
                                         (short)cVar135 * (short)cVar157 +
                                         (short)cVar101 * (short)cVar120)));
    cVar90 = (char)((ulong)uVar73 >> 8);
    cVar94 = (char)((ulong)uVar73 >> 0x10);
    cVar98 = (char)((ulong)uVar73 >> 0x18);
    cVar102 = (char)((ulong)uVar73 >> 0x20);
    cVar106 = (char)((ulong)uVar73 >> 0x28);
    cVar110 = (char)((ulong)uVar73 >> 0x30);
    cVar114 = (char)((ulong)uVar73 >> 0x38);
    uVar68 = CONCAT26((short)cVar141 * (short)cVar202 + (short)cVar98 * (short)cVar119,
                      CONCAT24((short)cVar140 * (short)cVar200 + (short)cVar94 * (short)cVar118,
                               CONCAT22((short)cVar139 * (short)cVar156 +
                                        (short)cVar90 * (short)cVar117,
                                        (short)(char)uVar165 * (short)cVar155 +
                                        (short)(char)uVar73 * (short)cVar116)));
    uVar230 = CONCAT26((short)cVar145 * (short)cVar160 + (short)cVar114 * (short)cVar123,
                       CONCAT24((short)cVar144 * (short)cVar159 + (short)cVar110 * (short)cVar122,
                                CONCAT22((short)cVar143 * (short)cVar158 +
                                         (short)cVar106 * (short)cVar121,
                                         (short)cVar142 * (short)cVar157 +
                                         (short)cVar102 * (short)cVar120)));
    cVar91 = (char)((ulong)uVar76 >> 8);
    cVar95 = (char)((ulong)uVar76 >> 0x10);
    cVar99 = (char)((ulong)uVar76 >> 0x18);
    cVar103 = (char)((ulong)uVar76 >> 0x20);
    cVar107 = (char)((ulong)uVar76 >> 0x28);
    cVar111 = (char)((ulong)uVar76 >> 0x30);
    cVar115 = (char)((ulong)uVar76 >> 0x38);
    sVar231 = (short)(char)uVar180 * (short)cVar155 + (short)(char)uVar76 * (short)cVar116;
    sVar233 = (short)cVar146 * (short)cVar156 + (short)cVar91 * (short)cVar117;
    sVar234 = (short)cVar147 * (short)cVar200 + (short)cVar95 * (short)cVar118;
    sVar235 = (short)cVar149 * (short)cVar202 + (short)cVar99 * (short)cVar119;
    sVar236 = (short)cVar151 * (short)cVar157 + (short)cVar103 * (short)cVar120;
    sVar237 = (short)cVar152 * (short)cVar158 + (short)cVar107 * (short)cVar121;
    sVar238 = (short)cVar153 * (short)cVar159 + (short)cVar111 * (short)cVar122;
    sVar239 = (short)cVar154 * (short)cVar160 + (short)cVar115 * (short)cVar123;
    cVar116 = (char)uVar69;
    cVar117 = (char)((ulong)uVar69 >> 8);
    cVar118 = (char)((ulong)uVar69 >> 0x10);
    cVar119 = (char)((ulong)uVar69 >> 0x18);
    cVar120 = (char)((ulong)uVar69 >> 0x20);
    cVar121 = (char)((ulong)uVar69 >> 0x28);
    cVar122 = (char)((ulong)uVar69 >> 0x30);
    cVar123 = (char)((ulong)uVar69 >> 0x38);
    sVar240 = (short)(char)uVar133 * (short)cVar161 + (short)(char)uVar70 * (short)cVar116;
    sVar241 = (short)cVar124 * (short)cVar162 + (short)cVar88 * (short)cVar117;
    sVar242 = (short)cVar125 * (short)cVar164 + (short)cVar92 * (short)cVar118;
    sVar244 = (short)cVar126 * (short)cVar205 + (short)cVar96 * (short)cVar119;
    sVar246 = (short)cVar127 * (short)cVar206 + (short)cVar100 * (short)cVar120;
    sVar248 = (short)cVar128 * (short)cVar166 + (short)cVar104 * (short)cVar121;
    sVar250 = (short)cVar129 * (short)cVar167 + (short)cVar108 * (short)cVar122;
    sVar252 = (short)cVar130 * (short)cVar168 + (short)cVar112 * (short)cVar123;
    uVar69 = CONCAT26((short)cVar134 * (short)cVar205 + (short)cVar97 * (short)cVar119,
                      CONCAT24((short)cVar132 * (short)cVar164 + (short)cVar93 * (short)cVar118,
                               CONCAT22((short)cVar131 * (short)cVar162 +
                                        (short)cVar89 * (short)cVar117,
                                        (short)(char)uVar150 * (short)cVar161 +
                                        (short)(char)uVar71 * (short)cVar116)));
    uVar254 = CONCAT26((short)cVar138 * (short)cVar168 + (short)cVar113 * (short)cVar123,
                       CONCAT24((short)cVar137 * (short)cVar167 + (short)cVar109 * (short)cVar122,
                                CONCAT22((short)cVar136 * (short)cVar166 +
                                         (short)cVar105 * (short)cVar121,
                                         (short)cVar135 * (short)cVar206 +
                                         (short)cVar101 * (short)cVar120)));
    sVar29 = (short)(char)uVar165 * (short)cVar161 + (short)(char)uVar73 * (short)cVar116;
    sVar30 = (short)cVar139 * (short)cVar162 + (short)cVar90 * (short)cVar117;
    sVar31 = (short)cVar140 * (short)cVar164 + (short)cVar94 * (short)cVar118;
    sVar32 = (short)cVar141 * (short)cVar205 + (short)cVar98 * (short)cVar119;
    sVar33 = (short)cVar142 * (short)cVar206 + (short)cVar102 * (short)cVar120;
    sVar34 = (short)cVar143 * (short)cVar166 + (short)cVar106 * (short)cVar121;
    sVar35 = (short)cVar144 * (short)cVar167 + (short)cVar110 * (short)cVar122;
    sVar36 = (short)cVar145 * (short)cVar168 + (short)cVar114 * (short)cVar123;
    sVar45 = (short)(char)uVar180 * (short)cVar161 + (short)(char)uVar76 * (short)cVar116;
    sVar46 = (short)cVar146 * (short)cVar162 + (short)cVar91 * (short)cVar117;
    sVar47 = (short)cVar147 * (short)cVar164 + (short)cVar95 * (short)cVar118;
    sVar48 = (short)cVar149 * (short)cVar205 + (short)cVar99 * (short)cVar119;
    sVar49 = (short)cVar151 * (short)cVar206 + (short)cVar103 * (short)cVar120;
    sVar50 = (short)cVar152 * (short)cVar166 + (short)cVar107 * (short)cVar121;
    sVar51 = (short)cVar153 * (short)cVar167 + (short)cVar111 * (short)cVar122;
    sVar52 = (short)cVar154 * (short)cVar168 + (short)cVar115 * (short)cVar123;
    if (uVar65 == *(uint *)(param_1 + 0xb)) {
      uVar86 = (ulong)(uVar85 + 4);
      piVar84 = piVar84 + uVar81;
      piVar87 = piVar84;
    }
    else {
      uVar1 = uVar65 + 4;
    }
    puVar82 = puVar74;
    uVar65 = uVar1;
    if (iVar67 < (int)uVar86) {
      return;
    }
  } while( true );
}

