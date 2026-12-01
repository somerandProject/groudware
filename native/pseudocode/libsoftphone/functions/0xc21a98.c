// rea decompile_all
// name: FUN_00c21a98
// address: 0xc21a98
// body: available
// range: 0xc21a98-0xc230af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c226b8) */

void FUN_00c21a98(long param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  int *piVar3;
  undefined4 *__s2;
  int *piVar4;
  byte bVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  long lVar14;
  int *piVar15;
  uint uVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  long lVar20;
  char *pcVar21;
  ulong uVar22;
  undefined8 *puVar23;
  int *piVar24;
  long *plVar25;
  uint5 uVar26;
  undefined8 in_d4;
  ulong uVar27;
  uint5 uVar28;
  undefined8 in_d5;
  undefined8 uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 local_348;
  undefined8 uStack_340;
  char *local_338;
  undefined8 local_330;
  undefined4 local_328 [4];
  undefined1 *local_318;
  undefined4 local_310;
  undefined1 local_30c [4];
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  char *local_298;
  uint local_290;
  undefined4 *local_288;
  int local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined4 *local_268;
  int local_260;
  undefined4 *local_258;
  uint local_250;
  undefined4 *local_248;
  uint local_240;
  undefined4 *local_238;
  undefined4 local_230;
  undefined1 auStack_228 [16];
  undefined4 *local_218;
  int local_210;
  char *local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 *local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0 [4];
  undefined4 local_1d0 [2];
  long local_1c8;
  undefined8 local_1b8;
  undefined8 local_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  undefined1 *local_198;
  undefined4 local_190;
  undefined1 local_18c [4];
  undefined1 *local_188;
  int local_180;
  undefined1 local_17c [4];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  char *local_78;
  undefined8 local_70;
  
  local_208 = "contact";
  local_200._0_4_ = 7;
  FUN_0121c414(auStack_88,&local_208);
                    /* try { // try from 00c21ae4 to 00c21b3f has its CatchHandler @ 00c2345c */
  iVar11 = FUN_0070c664(param_2,&PTR_s_contactId_013ceed8);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(auStack_98,piVar15,0,0x7fffffff);
                    /* try { // try from 00c21b40 to 00c21b53 has its CatchHandler @ 00c233f4 */
  FUN_0121c350(param_1,auStack_88,0,0x7fffffff);
                    /* try { // try from 00c21b58 to 00c21b67 has its CatchHandler @ 00c233e4 */
  FUN_0121c350(param_1 + 0x10,auStack_98,0,0x7fffffff);
  puVar23 = (undefined8 *)(param_1 + 0x20);
  *puVar23 = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_88);
  local_338 = "displayName";
  local_330._0_4_ = 0xb;
                    /* try { // try from 00c21b98 to 00c21ba3 has its CatchHandler @ 00c233dc */
  FUN_0121c414(auStack_a8,&local_338);
                    /* try { // try from 00c21ba4 to 00c21bff has its CatchHandler @ 00c23450 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_displayName_013ceee8);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(auStack_b8,piVar15,0,0x7fffffff);
                    /* try { // try from 00c21c00 to 00c21c17 has its CatchHandler @ 00c233c8 */
  FUN_0121c350(&local_208,auStack_a8,0,0x7fffffff);
                    /* try { // try from 00c21c1c to 00c21c2f has its CatchHandler @ 00c233b8 */
  FUN_0121c350(&local_1f8,auStack_b8,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c21c40 to 00c21c4f has its CatchHandler @ 00c233a8 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_a8);
                    /* try { // try from 00c21c70 to 00c21ccb has its CatchHandler @ 00c23448 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_displayName_013ceee8);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(&local_78,piVar15,0,0x7fffffff);
                    /* try { // try from 00c21ccc to 00c21ce7 has its CatchHandler @ 00c2343c */
  uVar12 = FUN_0132c7fc(&local_78);
  FUN_0121cbc8(&local_78,uVar12,0,0x7fffffff);
  local_338 = "displayNameWithoutDiacritics";
  local_330._0_4_ = 0x1c;
                    /* try { // try from 00c21d00 to 00c21d0b has its CatchHandler @ 00c233a4 */
  FUN_0121c414(auStack_c8,&local_338);
                    /* try { // try from 00c21d0c to 00c21d1f has its CatchHandler @ 00c23390 */
  FUN_0121c350(auStack_d8,&local_78,0,0x7fffffff);
                    /* try { // try from 00c21d20 to 00c21d37 has its CatchHandler @ 00c23380 */
  FUN_0121c350(&local_208,auStack_c8,0,0x7fffffff);
                    /* try { // try from 00c21d3c to 00c21d4f has its CatchHandler @ 00c23370 */
  FUN_0121c350(&local_1f8,auStack_d8,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c21d60 to 00c21d6f has its CatchHandler @ 00c23360 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(&local_78);
  local_338 = "cloudUsernanme";
  local_330._0_4_ = 0xe;
                    /* try { // try from 00c21db0 to 00c21dbb has its CatchHandler @ 00c23358 */
  FUN_0121c414(auStack_e8,&local_338);
                    /* try { // try from 00c21dbc to 00c21e17 has its CatchHandler @ 00c23430 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_cloudUsername_013cef78);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(auStack_f8,piVar15,0,0x7fffffff);
                    /* try { // try from 00c21e18 to 00c21e2f has its CatchHandler @ 00c23344 */
  FUN_0121c350(&local_208,auStack_e8,0,0x7fffffff);
                    /* try { // try from 00c21e34 to 00c21e47 has its CatchHandler @ 00c23334 */
  FUN_0121c350(&local_1f8,auStack_f8,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c21e58 to 00c21e67 has its CatchHandler @ 00c23324 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_e8);
  local_338 = "networkId";
  local_330._0_4_ = 9;
                    /* try { // try from 00c21ea0 to 00c21eab has its CatchHandler @ 00c2331c */
  FUN_0121c414(auStack_108,&local_338);
                    /* try { // try from 00c21eac to 00c21f07 has its CatchHandler @ 00c23424 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_networkId_013cef88);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(auStack_118,piVar15,0,0x7fffffff);
                    /* try { // try from 00c21f08 to 00c21f1f has its CatchHandler @ 00c23308 */
  FUN_0121c350(&local_208,auStack_108,0,0x7fffffff);
                    /* try { // try from 00c21f24 to 00c21f37 has its CatchHandler @ 00c232f8 */
  FUN_0121c350(&local_1f8,auStack_118,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c21f48 to 00c21f57 has its CatchHandler @ 00c232e8 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(auStack_108);
  local_338 = "company";
  local_330._0_4_ = 7;
                    /* try { // try from 00c21f90 to 00c21f9b has its CatchHandler @ 00c232e0 */
  FUN_0121c414(auStack_128,&local_338);
                    /* try { // try from 00c21f9c to 00c21ff7 has its CatchHandler @ 00c23418 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_company_013cf028);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(auStack_138,piVar15,0,0x7fffffff);
                    /* try { // try from 00c21ff8 to 00c2200f has its CatchHandler @ 00c232cc */
  FUN_0121c350(&local_208,auStack_128,0,0x7fffffff);
                    /* try { // try from 00c22014 to 00c22027 has its CatchHandler @ 00c232bc */
  FUN_0121c350(&local_1f8,auStack_138,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c22038 to 00c22047 has its CatchHandler @ 00c232ac */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_138);
  FUN_0121c4d4(auStack_128);
  local_338 = "source";
  local_330 = (undefined4 *)CONCAT44(local_330._4_4_,6);
                    /* try { // try from 00c22080 to 00c2208b has its CatchHandler @ 00c232a4 */
  FUN_0121c414(auStack_148,&local_338);
                    /* try { // try from 00c2208c to 00c220e7 has its CatchHandler @ 00c2340c */
  iVar11 = FUN_0070c664(param_2,&PTR_DAT_013ceec8);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(auStack_158,piVar15,0,0x7fffffff);
                    /* try { // try from 00c220e8 to 00c220ff has its CatchHandler @ 00c23290 */
  FUN_0121c350(&local_208,auStack_148,0,0x7fffffff);
                    /* try { // try from 00c22104 to 00c22117 has its CatchHandler @ 00c23280 */
  FUN_0121c350(&local_1f8,auStack_158,0,0x7fffffff);
  local_1e0[0] = 0;
  local_1e8 = 0x200000001;
                    /* try { // try from 00c22128 to 00c22137 has its CatchHandler @ 00c23270 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_158);
  FUN_0121c4d4(auStack_148);
                    /* try { // try from 00c22158 to 00c221b3 has its CatchHandler @ 00c23404 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_displayName_013ceee8);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 1) {
    piVar15 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(&local_78,piVar15,0,0x7fffffff);
  local_338 = (char *)((long)&local_330 + 4);
  local_208 = "";
  if (local_78 != (char *)0x0) {
    local_208 = local_78;
  }
  local_330 = (undefined4 *)0x0;
  local_200._0_4_ = (uint)local_70;
                    /* try { // try from 00c221e0 to 00c221ef has its CatchHandler @ 00c23264 */
  FUN_0108ea78(param_3,&local_338,&local_208);
  FUN_0121cd54(&local_78,&local_338,0,0x7fffffff);
  FUN_0121c4d4(&local_338);
  lVar20 = (long)(int)(uint)local_70;
  if ((uint)local_70 == 0) goto LAB_00c22348;
  lVar14 = lVar20;
  if ((uint)local_70 - 1 < 3) {
LAB_00c222d4:
    do {
      bVar5 = local_78[lVar14 + -1];
      lVar20 = lVar14 + -1;
      bVar18 = bVar5 ^ 0x20;
      if (0x19 < bVar5 - 0x61) {
        bVar18 = bVar5;
      }
      local_78[lVar14 + -1] = bVar18;
      lVar14 = lVar20;
    } while ((int)lVar20 != 0);
  }
  else {
    uVar1 = (ulong)((uint)local_70 - 1) + 1;
    uVar19 = uVar1 & 0x1fffffffc;
    lVar14 = lVar20 - uVar19;
    pcVar21 = local_78 + lVar20 + -2;
    uVar22 = uVar19;
    do {
      uVar22 = uVar22 - 4;
      uVar12 = CONCAT71((int7)((ulong)in_d4 >> 8),pcVar21[1]);
      uVar29 = CONCAT71((int7)((ulong)in_d5 >> 8),pcVar21[-1]);
      uVar26 = CONCAT14(*pcVar21,(int)uVar12);
      uVar27 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar26);
      uVar28 = CONCAT14(pcVar21[-2],(int)uVar29);
      uVar30 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar28);
      uVar31 = (ulong)uVar26 & 0xff000000ff;
      uVar32 = (ulong)uVar28 & 0xff000000ff;
      in_d4 = NEON_rev64(uVar27 ^ (uVar27 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                     CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                              CONCAT15((char)((ulong)in_d4 >> 0x28),
                                                                       CONCAT14(*pcVar21,CONCAT13((
                                                  char)((ulong)in_d4 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                           (short)uVar12)))))) ^ 0x2000000020) &
                                  CONCAT44(-(uint)((int)(uVar31 >> 0x20) - 0x61U < 0x1a),
                                           -(uint)((int)uVar31 - 0x61U < 0x1a)),4);
      in_d5 = NEON_rev64(uVar30 ^ (uVar30 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                     CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                              CONCAT15((char)((ulong)in_d5 >> 0x28),
                                                                       CONCAT14(pcVar21[-2],
                                                                                CONCAT13((char)((
                                                  ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar29)))))) ^ 0x2000000020) &
                                  CONCAT44(-(uint)((int)(uVar32 >> 0x20) - 0x61U < 0x1a),
                                           -(uint)((int)uVar32 - 0x61U < 0x1a)),4);
      *pcVar21 = (char)in_d4;
      pcVar21[-2] = (char)in_d5;
      pcVar21[1] = (char)((ulong)in_d4 >> 0x20);
      pcVar21[-1] = (char)((ulong)in_d5 >> 0x20);
      pcVar21 = pcVar21 + -4;
    } while (uVar22 != 0);
    if (uVar1 != uVar19) goto LAB_00c222d4;
  }
  if ((uint)local_70 != 0) {
    pbVar17 = (byte *)(local_78 + (int)(uint)local_70);
    iVar11 = (uint)local_70;
    do {
      pbVar17 = pbVar17 + -1;
      if (*pbVar17 - 0x41 < 0x1a) {
        bVar18 = (&DAT_002d5424)[(char)(*pbVar17 - 0x41)];
      }
      else {
        bVar18 = 0x20;
      }
      iVar11 = iVar11 + -1;
      *pbVar17 = bVar18;
    } while (iVar11 != 0);
  }
LAB_00c22348:
  local_338 = "t9";
  local_330 = (undefined4 *)CONCAT44(local_330._4_4_,2);
                    /* try { // try from 00c22360 to 00c2236b has its CatchHandler @ 00c23260 */
  FUN_0121c414(auStack_168,&local_338);
                    /* try { // try from 00c2236c to 00c2237f has its CatchHandler @ 00c23254 */
  FUN_0121c350(auStack_178,&local_78,0,0x7fffffff);
                    /* try { // try from 00c22380 to 00c22397 has its CatchHandler @ 00c23240 */
  FUN_0121c350(&local_208,auStack_168,0,0x7fffffff);
                    /* try { // try from 00c2239c to 00c223af has its CatchHandler @ 00c23230 */
  FUN_0121c350(&local_1f8,auStack_178,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c223c0 to 00c223cf has its CatchHandler @ 00c23220 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_178);
  FUN_0121c4d4(auStack_168);
  FUN_0121c4d4(&local_78);
  local_188 = local_17c;
  local_198 = local_18c;
  local_180 = 0;
  local_17c[0] = 0;
  local_190 = 0;
  local_18c[0] = 0;
  local_1a0 = 0;
  local_1a8 = (void *)0x0;
                    /* try { // try from 00c2242c to 00c2243b has its CatchHandler @ 00c23218 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_contactEntries_013ceef8);
  piVar24 = &DAT_0148bbe8;
  if (iVar11 != (int)param_2[1]) {
    piVar24 = (int *)(*param_2 + (long)iVar11 * 0x28 + 0x10);
  }
  piVar15 = piVar24 + 2;
  if (*piVar24 != 2) {
    piVar15 = (int *)&DAT_0148bbd8;
  }
  if (piVar15[2] == 0) {
    bVar9 = false;
  }
  else {
    piVar24 = *(int **)piVar15;
    bVar9 = false;
    piVar15 = piVar24 + (long)piVar15[2] * 6;
    do {
      plVar25 = (long *)(piVar24 + 2);
      plVar2 = plVar25;
      if (*piVar24 != 3) {
        plVar2 = &DAT_0148bc00;
      }
                    /* try { // try from 00c2251c to 00c22573 has its CatchHandler @ 00c235d0 */
      iVar11 = FUN_0070c664(plVar2,&PTR_s_entryId_013cef38);
      piVar4 = &DAT_0148bbe8;
      if (iVar11 != (int)plVar2[1]) {
        piVar4 = (int *)(*plVar2 + (long)iVar11 * 0x28 + 0x10);
      }
      iVar11 = *piVar4;
      local_338 = "id";
      local_330._0_4_ = 2;
      FUN_0121c414(&local_208,&local_338);
      piVar4 = piVar4 + 2;
      if (iVar11 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      local_1f8 = CONCAT44(local_1f8._4_4_,1);
      local_1e8 = 0;
      local_1f0 = (undefined1 *)((long)&local_1e8 + 4);
                    /* try { // try from 00c22598 to 00c225a3 has its CatchHandler @ 00c23564 */
      FUN_0121cbc8(&local_1f0,piVar4,0,0x7fffffff);
      lVar20 = (long)local_180;
      local_338 = "pos";
      local_330 = (undefined4 *)CONCAT44(local_330._4_4_,3);
                    /* try { // try from 00c225bc to 00c225c7 has its CatchHandler @ 00c2355c */
      FUN_0121c414(local_1e0,&local_338);
      local_1b8 = 0;
      local_1b0 = 0;
      local_1d0[0] = 5;
                    /* try { // try from 00c225d8 to 00c225f7 has its CatchHandler @ 00c235ac */
      local_1c8 = lVar20;
      FUN_00949094(&local_1b8,&local_208,&local_1f8);
      FUN_00949094(&local_1b8,local_1e0,local_1d0);
                    /* try { // try from 00c225f8 to 00c2260f has its CatchHandler @ 00c235a8 */
      FUN_01096c14(local_1d0);
      FUN_0121c4d4(local_1e0);
      FUN_01096c14(&local_1f8);
      FUN_0121c4d4(&local_208);
      plVar2 = plVar25;
      if (*piVar24 != 3) {
        plVar2 = &DAT_0148bc00;
      }
                    /* try { // try from 00c22624 to 00c22633 has its CatchHandler @ 00c23550 */
      iVar11 = FUN_0070c664(plVar2,&PTR_DAT_013cef48);
      piVar4 = &DAT_0148bbe8;
      if (iVar11 != (int)plVar2[1]) {
        piVar4 = (int *)(*plVar2 + (long)iVar11 * 0x28 + 0x10);
      }
      piVar3 = piVar4 + 2;
      if (*piVar4 != 1) {
        piVar3 = (int *)&DAT_0148bc10;
      }
      puVar13 = &DAT_002bc31a;
      if (*(undefined4 **)piVar3 != (undefined4 *)0x0) {
        puVar13 = *(undefined4 **)piVar3;
      }
      if (piVar3[2] == 3) {
        iVar11 = memcmp(puVar13,&DAT_0028752c,3);
        bVar10 = iVar11 == 0;
      }
      else {
        bVar10 = false;
      }
      local_338 = (char *)0x0;
      local_1f8 = local_1b0;
      local_208 = (char *)CONCAT44(local_208._4_4_,3);
      local_200 = local_1b8;
      local_1b8 = 0;
      local_330 = (undefined4 *)0x0;
      local_1b0 = 0;
      FUN_006772d4(&local_338);
      if ((int)local_1a0 == local_1a0._4_4_) {
                    /* try { // try from 00c22700 to 00c2272b has its CatchHandler @ 00c23538 */
        FUN_008beac4(&local_1a8,(long)(int)local_1a0,0,&local_208);
      }
      else {
        puVar13 = (undefined4 *)((long)local_1a8 + (long)(int)local_1a0 * 0x18);
        *puVar13 = 0;
        FUN_0073ae24(puVar13,&local_208);
        local_1a0 = CONCAT44(local_1a0._4_4_,(int)local_1a0 + 1);
      }
                    /* try { // try from 00c22738 to 00c2273f has its CatchHandler @ 00c23534 */
      FUN_01096c14(&local_208);
      plVar2 = plVar25;
      if (*piVar24 != 3) {
        plVar2 = &DAT_0148bc00;
      }
                    /* try { // try from 00c2274c to 00c2275b has its CatchHandler @ 00c23530 */
      iVar11 = FUN_0070c664(plVar2,&PTR_DAT_013cef58);
      piVar4 = &DAT_0148bbe8;
      if (iVar11 != (int)plVar2[1]) {
        piVar4 = (int *)(*plVar2 + (long)iVar11 * 0x28 + 0x10);
      }
      piVar3 = piVar4 + 2;
      if (*piVar4 != 1) {
        piVar3 = (int *)&DAT_0148bc10;
      }
      iVar11 = FUN_0121de88(piVar3,0x3a,0);
      if (iVar11 == 0x7fffffff) {
        uVar16 = piVar3[2];
        local_208 = "";
        if (*(char **)piVar3 != (char *)0x0) {
          local_208 = *(char **)piVar3;
        }
      }
      else {
        puVar13 = &DAT_002bc31a;
        if (*(undefined4 **)piVar3 != (undefined4 *)0x0) {
          puVar13 = *(undefined4 **)piVar3;
        }
        uVar16 = piVar3[2] - (iVar11 + 1);
        local_208 = (char *)((long)puVar13 + (long)(iVar11 + 1));
      }
                    /* try { // try from 00c227e8 to 00c227f3 has its CatchHandler @ 00c2352c */
      local_200._0_4_ = uVar16;
      FUN_0121c414(&local_218,&local_208);
                    /* try { // try from 00c227f4 to 00c22807 has its CatchHandler @ 00c23520 */
      FUN_0121c350(auStack_228,&local_218,0,0x7fffffff);
                    /* try { // try from 00c22808 to 00c22813 has its CatchHandler @ 00c2350c */
      FUN_010832b0(&local_338,auStack_228);
      FUN_0121c4d4(auStack_228);
      local_238 = &DAT_002bc31a;
      if (local_330 != (undefined4 *)0x0) {
        local_238 = local_330;
      }
      local_230 = local_328[0];
                    /* try { // try from 00c22834 to 00c2284f has its CatchHandler @ 00c23584 */
      FUN_0121d03c(&local_188,&local_238);
      FUN_0121d138(&local_188,0x20,1);
                    /* try { // try from 00c22850 to 00c22863 has its CatchHandler @ 00c23508 */
      FUN_0121c350(&local_248,&local_330,0,0x7fffffff);
      if (1 < (int)local_240) {
        lVar20 = 0;
        lVar14 = (ulong)local_240 - 1;
        do {
          uVar6 = *(undefined1 *)((long)local_248 + lVar20);
          *(undefined1 *)((long)local_248 + lVar20) = *(undefined1 *)((long)local_248 + lVar14);
          lVar20 = lVar20 + 1;
          *(undefined1 *)((long)local_248 + lVar14) = uVar6;
          lVar14 = lVar14 + -1;
        } while (lVar20 < lVar14);
      }
      local_250 = local_240;
      local_258 = &DAT_002bc31a;
      if (local_248 != (undefined4 *)0x0) {
        local_258 = local_248;
      }
                    /* try { // try from 00c228b4 to 00c228cf has its CatchHandler @ 00c23574 */
      FUN_0121d03c(&local_198,&local_258);
      FUN_0121d138(&local_198,0x20,1);
      if ((int)local_338 == 1) {
        plVar2 = plVar25;
        if (*piVar24 != 3) {
          plVar2 = &DAT_0148bc00;
        }
                    /* try { // try from 00c228e8 to 00c228f7 has its CatchHandler @ 00c23500 */
        iVar11 = FUN_0070c664(plVar2,&PTR_DAT_013cef68);
        piVar4 = &DAT_0148bbe8;
        if (iVar11 != (int)plVar2[1]) {
          piVar4 = (int *)(*plVar2 + (long)iVar11 * 0x28 + 0x10);
        }
        piVar3 = piVar4 + 2;
        if (*piVar4 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        if (piVar3[2] != 0) {
          iVar11 = FUN_0121de88(piVar3,0x3a,0);
          if (iVar11 == 0x7fffffff) {
            local_200._0_4_ = piVar3[2];
            local_208 = "";
            if (*(char **)piVar3 != (char *)0x0) {
              local_208 = *(char **)piVar3;
            }
          }
          else {
            puVar13 = &DAT_002bc31a;
            if (*(undefined4 **)piVar3 != (undefined4 *)0x0) {
              puVar13 = *(undefined4 **)piVar3;
            }
            local_200._0_4_ = piVar3[2] - (iVar11 + 1);
            local_208 = (char *)((long)puVar13 + (long)(iVar11 + 1));
          }
                    /* try { // try from 00c2298c to 00c22997 has its CatchHandler @ 00c234a4 */
          FUN_0121c414(&local_268,&local_208);
          puVar13 = &DAT_002bc31a;
          if (local_268 != (undefined4 *)0x0) {
            puVar13 = local_268;
          }
          __s2 = &DAT_002bc31a;
          if (local_218 != (undefined4 *)0x0) {
            __s2 = local_218;
          }
          if ((local_260 != local_210) ||
             ((local_260 != 0 && (iVar11 = memcmp(puVar13,__s2,(long)local_260), iVar11 != 0)))) {
            if (*piVar24 != 3) {
              plVar25 = &DAT_0148bc00;
            }
                    /* try { // try from 00c229d8 to 00c22a2f has its CatchHandler @ 00c234f0 */
            iVar11 = FUN_0070c664(plVar25,&PTR_s_entryId_013cef38);
            piVar4 = &DAT_0148bbe8;
            if (iVar11 != (int)plVar25[1]) {
              piVar4 = (int *)(*plVar25 + (long)iVar11 * 0x28 + 0x10);
            }
            iVar11 = *piVar4;
            local_78 = "id";
            local_70._0_4_ = 2;
            FUN_0121c414(&local_208,&local_78);
            piVar4 = piVar4 + 2;
            if (iVar11 != 1) {
              piVar4 = (int *)&DAT_0148bc10;
            }
            local_1f8 = CONCAT44(local_1f8._4_4_,1);
            local_1e8 = 0;
            local_1f0 = (undefined1 *)((long)&local_1e8 + 4);
                    /* try { // try from 00c22a54 to 00c22a5f has its CatchHandler @ 00c23494 */
            FUN_0121cbc8(&local_1f0,piVar4,0,0x7fffffff);
            lVar20 = (long)local_180;
            local_78 = "pos";
            local_70 = CONCAT44(local_70._4_4_,3);
                    /* try { // try from 00c22a78 to 00c22a83 has its CatchHandler @ 00c2348c */
            FUN_0121c414(local_1e0,&local_78);
            local_278._0_4_ = 0;
            local_278._4_4_ = 0;
            local_270 = 0;
            local_1d0[0] = 5;
                    /* try { // try from 00c22a94 to 00c22ab3 has its CatchHandler @ 00c234cc */
            local_1c8 = lVar20;
            FUN_00949094(&local_278,&local_208,&local_1f8);
            FUN_00949094(&local_278,local_1e0,local_1d0);
                    /* try { // try from 00c22ab4 to 00c22acb has its CatchHandler @ 00c234c8 */
            FUN_01096c14(local_1d0);
            FUN_0121c4d4(local_1e0);
            FUN_01096c14(&local_1f8);
            FUN_0121c4d4(&local_208);
            local_78 = (char *)0x0;
            local_1f8 = local_270;
            local_208 = (char *)CONCAT44(local_208._4_4_,3);
            local_200._0_4_ = (uint)local_278;
            local_200._4_4_ = local_278._4_4_;
            local_278 = 0;
            local_70 = 0;
            local_270 = 0;
            FUN_006772d4(&local_78);
            if ((int)local_1a0 == local_1a0._4_4_) {
                    /* try { // try from 00c22b18 to 00c22b43 has its CatchHandler @ 00c23478 */
              FUN_008beac4(&local_1a8,(long)(int)local_1a0,0,&local_208);
            }
            else {
              puVar13 = (undefined4 *)((long)local_1a8 + (long)(int)local_1a0 * 0x18);
              *puVar13 = 0;
              FUN_0073ae24(puVar13,&local_208);
              local_1a0 = CONCAT44(local_1a0._4_4_,(int)local_1a0 + 1);
            }
                    /* try { // try from 00c22b50 to 00c22b57 has its CatchHandler @ 00c23474 */
            FUN_01096c14(&local_208);
            local_288 = &DAT_002bc31a;
            if (local_268 != (undefined4 *)0x0) {
              local_288 = local_268;
            }
            local_280 = local_260;
                    /* try { // try from 00c22b70 to 00c22b8b has its CatchHandler @ 00c234b8 */
            FUN_0121d03c(&local_188,&local_288);
            FUN_0121d138(&local_188,0x20,1);
                    /* try { // try from 00c22b8c to 00c22b9f has its CatchHandler @ 00c23470 */
            FUN_0121c350(&local_208,&local_268,0,0x7fffffff);
            if (1 < (int)(uint)local_200) {
              lVar20 = 0;
              lVar14 = (ulong)(uint)local_200 - 1;
              do {
                cVar7 = local_208[lVar20];
                local_208[lVar20] = local_208[lVar14];
                lVar20 = lVar20 + 1;
                local_208[lVar14] = cVar7;
                lVar14 = lVar14 + -1;
              } while (lVar20 < lVar14);
            }
            local_290 = (uint)local_200;
            local_298 = "";
            if (local_208 != (char *)0x0) {
              local_298 = local_208;
            }
                    /* try { // try from 00c22bf0 to 00c22c0b has its CatchHandler @ 00c234a8 */
            FUN_0121d03c(&local_198,&local_298);
            FUN_0121d138(&local_198,0x20,1);
            FUN_0121c4d4(&local_208);
            FUN_006772d4(&local_278);
          }
          FUN_0121c4d4(&local_268);
        }
      }
      bVar9 = (bool)(bVar10 | bVar9);
      FUN_0121c4d4(&local_248);
      FUN_0121c4d4(&local_330);
      FUN_0121c4d4(&local_218);
      FUN_006772d4(&local_1b8);
      piVar24 = piVar24 + 6;
    } while (piVar24 != piVar15);
  }
                    /* try { // try from 00c22c24 to 00c22c37 has its CatchHandler @ 00c23214 */
  iVar11 = FUN_0070c664(param_2,&PTR_s_cloudUsername_013cef78);
  lVar20 = *param_2 + (long)iVar11 * 0x28;
  if ((iVar11 == (int)param_2[1]) || (*(int *)(lVar20 + 0x10) != 1)) {
    bVar10 = false;
  }
  else {
    bVar10 = *(int *)(lVar20 + 0x20) != 0;
  }
  local_338 = "hasCloudUsername";
                    /* try { // try from 00c22c98 to 00c22ca3 has its CatchHandler @ 00c23210 */
  local_330._0_4_ = 0x10;
  FUN_0121c414(auStack_2a8,&local_338);
  local_338 = "1";
  if (!bVar10) {
    local_338 = "0";
  }
  local_330._0_4_ = 1;
                    /* try { // try from 00c22cc8 to 00c22cd3 has its CatchHandler @ 00c23204 */
  FUN_0121c414(auStack_2b8,&local_338);
                    /* try { // try from 00c22cd4 to 00c22ceb has its CatchHandler @ 00c231f0 */
  FUN_0121c350(&local_208,auStack_2a8,0,0x7fffffff);
                    /* try { // try from 00c22cf0 to 00c22d03 has its CatchHandler @ 00c231e0 */
  FUN_0121c350(&local_1f8,auStack_2b8,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c22d14 to 00c22d23 has its CatchHandler @ 00c231d0 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_2b8);
  FUN_0121c4d4(auStack_2a8);
  local_338 = "hasPhoneNumber";
  local_330._0_4_ = 0xe;
                    /* try { // try from 00c22d5c to 00c22d67 has its CatchHandler @ 00c231cc */
  FUN_0121c414(auStack_2c8,&local_338);
  local_338 = "1";
  if (!bVar9) {
    local_338 = "0";
  }
  local_330._0_4_ = 1;
                    /* try { // try from 00c22d7c to 00c22d87 has its CatchHandler @ 00c231c0 */
  FUN_0121c414(auStack_2d8,&local_338);
                    /* try { // try from 00c22d88 to 00c22d9f has its CatchHandler @ 00c231ac */
  FUN_0121c350(&local_208,auStack_2c8,0,0x7fffffff);
                    /* try { // try from 00c22da4 to 00c22db7 has its CatchHandler @ 00c2319c */
  FUN_0121c350(&local_1f8,auStack_2d8,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c22dc8 to 00c22dd7 has its CatchHandler @ 00c2318c */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_2d8);
  FUN_0121c4d4(auStack_2c8);
  local_338 = "contactEntries";
  local_330._0_4_ = 0xe;
                    /* try { // try from 00c22e10 to 00c22e1b has its CatchHandler @ 00c23188 */
  FUN_0121c414(auStack_2e8,&local_338);
                    /* try { // try from 00c22e1c to 00c22e2f has its CatchHandler @ 00c2317c */
  FUN_0121c350(auStack_2f8,&local_188,0,0x7fffffff);
                    /* try { // try from 00c22e30 to 00c22e47 has its CatchHandler @ 00c23168 */
  FUN_0121c350(&local_208,auStack_2e8,0,0x7fffffff);
                    /* try { // try from 00c22e4c to 00c22e5f has its CatchHandler @ 00c23158 */
  FUN_0121c350(&local_1f8,auStack_2f8,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c22e70 to 00c22e7f has its CatchHandler @ 00c23148 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_2f8);
  FUN_0121c4d4(auStack_2e8);
  local_338 = "contactEntryPositions";
  local_330._0_4_ = 0x15;
                    /* try { // try from 00c22eb8 to 00c22ec3 has its CatchHandler @ 00c23144 */
  FUN_0121c414(auStack_308,&local_338);
  local_348 = 0;
  uStack_340 = 0;
                    /* try { // try from 00c22ec8 to 00c22ed7 has its CatchHandler @ 00c23138 */
  FUN_01098fe8(&local_338,&local_1a8,&local_348);
  local_318 = local_30c;
  local_310 = 0;
  local_30c[0] = 0;
  FUN_0121c688(&local_318,&local_338);
                    /* try { // try from 00c22ef8 to 00c22f0f has its CatchHandler @ 00c23110 */
  FUN_0121c350(&local_208,auStack_308,0,0x7fffffff);
                    /* try { // try from 00c22f14 to 00c22f27 has its CatchHandler @ 00c23100 */
  FUN_0121c350(&local_1f8,&local_318,0,0x7fffffff);
  local_1e0[0] = 0;
  local_1e8 = 1;
                    /* try { // try from 00c22f38 to 00c22f47 has its CatchHandler @ 00c230f0 */
  FUN_00c23cec(puVar23,&local_208,&local_78);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(&local_318);
  FUN_0121c4d4(local_328);
  FUN_0121c4d4(&local_338);
  FUN_0121c4d4(auStack_308);
  local_338 = "contactEntriesReversed";
  local_330 = (undefined4 *)CONCAT44(local_330._4_4_,0x16);
                    /* try { // try from 00c22f94 to 00c22f9f has its CatchHandler @ 00c230ec */
  FUN_0121c414(auStack_358,&local_338);
                    /* try { // try from 00c22fa0 to 00c22fb3 has its CatchHandler @ 00c230e0 */
  FUN_0121c350(auStack_368,&local_198,0,0x7fffffff);
                    /* try { // try from 00c22fb4 to 00c22fcb has its CatchHandler @ 00c230d0 */
  FUN_0121c350(&local_208,auStack_358,0,0x7fffffff);
                    /* try { // try from 00c22fd0 to 00c22fe3 has its CatchHandler @ 00c230c0 */
  FUN_0121c350(&local_1f8,auStack_368,0,0x7fffffff);
  local_1e0[0] = 4;
  local_1e8 = 0x100000001;
                    /* try { // try from 00c22ff4 to 00c23003 has its CatchHandler @ 00c230b0 */
  FUN_00c23cec(puVar23,&local_208,&local_338);
  FUN_0121c4d4(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(auStack_368);
  FUN_0121c4d4(auStack_358);
  if ((int)local_1a0 != 0) {
    iVar11 = (int)local_1a0;
    while( true ) {
      iVar11 = iVar11 + -1;
      iVar8 = (int)local_1a0 + -1;
      local_1a0 = CONCAT44(local_1a0._4_4_,iVar8);
                    /* try { // try from 00c23044 to 00c23047 has its CatchHandler @ 00c23504 */
      FUN_01096c14((void *)((long)local_1a8 + (long)iVar8 * 0x18));
      if (iVar11 == 0) break;
    }
  }
  if (local_1a0._4_4_ != 0) {
    memset(local_1a8,0,(long)local_1a0._4_4_ * 0x18);
  }
  if (local_1a8 != (void *)0x0) {
    operator_delete__(local_1a8);
  }
  FUN_0121c4d4(&local_198);
  FUN_0121c4d4(&local_188);
  return;
}

