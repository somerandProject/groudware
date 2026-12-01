// rea decompile_all
// name: FUN_00c4f134
// address: 0xc4f134
// body: available
// range: 0xc4f134-0xc4f907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c4f134(undefined8 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  undefined1 *local_210;
  undefined8 uStack_208;
  char *local_200;
  undefined8 local_1f8;
  undefined4 local_1f0 [2];
  undefined1 local_1e8;
  undefined1 auStack_1d8 [16];
  undefined4 local_1c8 [2];
  long local_1c0;
  long local_1b0;
  undefined8 local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  undefined4 local_190 [2];
  long local_188;
  undefined8 local_180;
  undefined1 auStack_178 [16];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 local_140 [2];
  undefined1 local_138;
  undefined1 auStack_128 [16];
  undefined4 local_118 [2];
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 local_f0 [2];
  undefined1 local_e8;
  undefined1 auStack_d8 [16];
  undefined4 local_c8 [2];
  undefined1 local_c0;
  undefined1 auStack_b0 [16];
  undefined4 local_a0 [2];
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 local_78 [2];
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  
  uVar3 = *param_2;
  piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_active_013e0900);
  if (*piVar7 != 4) {
    if (*piVar7 - 1U < 3) {
      FUN_01096c14(piVar7);
    }
    *piVar7 = 4;
  }
  *(undefined1 *)(piVar7 + 2) = uVar3;
  local_200 = "name";
  local_1f8._0_4_ = 4;
                    /* try { // try from 00c4f1ac to 00c4f1bb has its CatchHandler @ 00c4f960 */
  FUN_0121c414(&local_1a0,&local_200);
  local_188 = (long)&local_180 + 4;
  local_190[0] = 1;
  local_180 = 0;
                    /* try { // try from 00c4f1d4 to 00c4f1df has its CatchHandler @ 00c4f94c */
  FUN_0121cbc8(&local_188,param_2 + 0x10,0,0x7fffffff);
  local_200 = "description";
  local_1f8 = CONCAT44(local_1f8._4_4_,0xb);
                    /* try { // try from 00c4f200 to 00c4f20b has its CatchHandler @ 00c4f944 */
  FUN_0121c414(auStack_178,&local_200);
  local_160 = (undefined1 *)((long)&uStack_158 + 4);
  local_168[0] = 1;
  uStack_158 = 0;
                    /* try { // try from 00c4f224 to 00c4f22f has its CatchHandler @ 00c4f934 */
  FUN_0121cbc8(&local_160,param_2 + 0x20,0,0x7fffffff);
  local_50 = (char *)0x0;
  local_48 = 0;
                    /* try { // try from 00c4f23c to 00c4f257 has its CatchHandler @ 00c4f984 */
  FUN_00949094(&local_50,&local_1a0,local_190);
  FUN_00949094(&local_50,auStack_178,local_168);
                    /* try { // try from 00c4f258 to 00c4f28b has its CatchHandler @ 00c4f968 */
  piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_cipherSuite_013e0990);
  if (*piVar7 != 3) {
    if (*piVar7 - 1U < 3) {
      FUN_01096c14(piVar7);
    }
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    *piVar7 = 3;
  }
  uVar4 = local_48;
  pcVar6 = local_50;
  if (&local_50 != (char **)(piVar7 + 2)) {
    local_50 = (char *)0x0;
    local_48 = 0;
    local_200 = *(char **)(piVar7 + 2);
    local_1f8 = *(undefined8 *)(piVar7 + 4);
    *(char **)(piVar7 + 2) = pcVar6;
    *(undefined8 *)(piVar7 + 4) = uVar4;
    FUN_006772d4(&local_200);
  }
  FUN_006772d4(&local_50);
                    /* try { // try from 00c4f2e4 to 00c4f2f7 has its CatchHandler @ 00c4f980 */
  FUN_01096c14(local_168);
  FUN_0121c4d4(auStack_178);
  FUN_01096c14(local_190);
  FUN_0121c4d4(&local_1a0);
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 1) {
    ppuVar8 = &PTR_DAT_013e0980;
LAB_00c4f33c:
    puVar9 = *ppuVar8;
    uVar2 = *(undefined4 *)(ppuVar8 + 1);
    piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_keyExchange_013e0950);
    if (*piVar7 != 1) {
      if (*piVar7 - 1U < 3) {
        FUN_01096c14(piVar7);
      }
      *piVar7 = 1;
      *(int **)(piVar7 + 2) = piVar7 + 5;
      piVar7[4] = 0;
      piVar7[5] = 0;
    }
    local_1a0 = puVar9;
    local_198 = uVar2;
    FUN_0121cc9c(piVar7 + 2,&local_1a0);
  }
  else {
    if (iVar1 == 2) {
      ppuVar8 = &PTR_DAT_013e0970;
      goto LAB_00c4f33c;
    }
    if (iVar1 == 3) {
      ppuVar8 = &PTR_DAT_013e0960;
      goto LAB_00c4f33c;
    }
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 2) {
    ppuVar8 = &PTR_s_Encrypted_013e0940;
  }
  else if (iVar1 == 1) {
    ppuVar8 = &PTR_s_KeyExchange_013e0930;
  }
  else {
    if (iVar1 != 0) goto LAB_00c4f42c;
    ppuVar8 = &PTR_s_Unencrypted_013e0920;
  }
  puVar9 = *ppuVar8;
  uVar2 = *(undefined4 *)(ppuVar8 + 1);
  piVar7 = (int *)FUN_0073a84c(param_1,&PTR_s_state_013e0910);
  if (*piVar7 != 1) {
    if (*piVar7 - 1U < 3) {
      FUN_01096c14(piVar7);
    }
    *piVar7 = 1;
    *(int **)(piVar7 + 2) = piVar7 + 5;
    piVar7[4] = 0;
    piVar7[5] = 0;
  }
  local_1a0 = puVar9;
  local_198 = uVar2;
  FUN_0121cc9c(piVar7 + 2,&local_1a0);
LAB_00c4f42c:
  local_50 = "mismatch";
  local_48._0_4_ = 8;
                    /* try { // try from 00c4f444 to 00c4f453 has its CatchHandler @ 00c4f930 */
  FUN_0121c414(&local_200,&local_50);
  local_1f0[0] = 4;
  local_1e8 = param_2[0x50];
  iVar1 = *(int *)(param_2 + 0x3c);
  local_50 = "flags";
  local_48._0_4_ = 5;
                    /* try { // try from 00c4f484 to 00c4f48b has its CatchHandler @ 00c4f924 */
  FUN_0121c414(auStack_1d8,&local_50);
  local_1b0 = 0;
  local_1a8 = 0;
  local_1c8[0] = 5;
                    /* try { // try from 00c4f4a4 to 00c4f4bf has its CatchHandler @ 00c4f970 */
  local_1c0 = (long)iVar1;
  FUN_00949094(&local_1b0,&local_200,local_1f0);
  FUN_00949094(&local_1b0,auStack_1d8,local_1c8);
  local_50 = "cache";
  local_48 = CONCAT44(local_48._4_4_,5);
                    /* try { // try from 00c4f4dc to 00c4f57f has its CatchHandler @ 00c4f9ac */
  FUN_0121c414(&local_1a0,&local_50);
  local_50 = (char *)0x0;
  local_190[0] = 3;
  local_188 = local_1b0;
  local_180 = local_1a8;
  local_1b0 = 0;
  local_48 = 0;
  local_1a8 = 0;
  FUN_006772d4(&local_50);
  local_50 = "mitm";
  local_48._0_4_ = 4;
  FUN_0121c414(auStack_178,&local_50);
  local_168[0] = 4;
  local_50 = "pbxEnrollment";
  local_48._0_4_ = 0xd;
  local_160 = (undefined1 *)CONCAT71(local_160._1_7_,param_2[0x52]);
  FUN_0121c414(auStack_150,&local_50);
  local_138 = param_2[0x51];
  local_210 = (undefined1 *)((long)&uStack_208 + 4);
  local_50 = param_2 + 0x30;
  local_140[0] = 4;
  uStack_208 = 0;
  local_48._0_4_ = 0xc;
                    /* try { // try from 00c4f5ac to 00c4f5bb has its CatchHandler @ 00c4f920 */
  FUN_0108dfb0(&local_210,&local_50,0);
  local_50 = "remoteZid";
  local_48._0_4_ = 9;
                    /* try { // try from 00c4f5d4 to 00c4f69f has its CatchHandler @ 00c4f9b8 */
  FUN_0121c414(auStack_128,&local_50);
  local_110 = (undefined1 *)((long)&uStack_108 + 4);
  local_118[0] = 1;
  uStack_108 = 0;
  FUN_0121cd54(&local_110,&local_210,0,0x7fffffff);
  local_50 = "confirmInfoValid";
  local_48._0_4_ = 0x10;
  FUN_0121c414(auStack_100,&local_50);
  local_f0[0] = 4;
  local_e8 = param_2[0x58];
  local_50 = "confirmInfoFromMitmValid";
  local_48._0_4_ = 0x18;
  FUN_0121c414(auStack_d8,&local_50);
  local_c8[0] = 4;
  local_c0 = param_2[0x78];
  local_50 = "confirmInfoSas";
  local_48._0_4_ = 0xe;
  FUN_0121c414(auStack_b0,&local_50);
  local_98 = (undefined1 *)((long)&uStack_90 + 4);
  local_a0[0] = 1;
  uStack_90 = 0;
                    /* try { // try from 00c4f6b8 to 00c4f6c3 has its CatchHandler @ 00c4f90c */
  FUN_0121cbc8(&local_98,param_2 + 0x60,0,0x7fffffff);
  local_50 = "confirmInfoFromMitmSas";
  local_48 = CONCAT44(local_48._4_4_,0x16);
                    /* try { // try from 00c4f6e4 to 00c4f6ef has its CatchHandler @ 00c4f9b8 */
  FUN_0121c414(auStack_88,&local_50);
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  local_78[0] = 1;
  uStack_68 = 0;
                    /* try { // try from 00c4f708 to 00c4f713 has its CatchHandler @ 00c4f908 */
  FUN_0121cbc8(&local_70,param_2 + 0x80,0,0x7fffffff);
  local_60 = 0;
  local_58 = 0;
                    /* try { // try from 00c4f720 to 00c4f7a7 has its CatchHandler @ 00c4f9c8 */
  FUN_00949094(&local_60,&local_1a0,local_190);
  FUN_00949094(&local_60,auStack_178,local_168);
  FUN_00949094(&local_60,auStack_150,local_140);
  FUN_00949094(&local_60,auStack_128,local_118);
  FUN_00949094(&local_60,auStack_100,local_f0);
  FUN_00949094(&local_60,auStack_d8,local_c8);
  FUN_00949094(&local_60,auStack_b0,local_a0);
  FUN_00949094(&local_60,auStack_88,local_78);
                    /* try { // try from 00c4f7a8 to 00c4f7db has its CatchHandler @ 00c4f964 */
  piVar7 = (int *)FUN_0073a84c(param_1,&PTR_DAT_013e09c0);
  if (*piVar7 != 3) {
    if (*piVar7 - 1U < 3) {
      FUN_01096c14(piVar7);
    }
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    *piVar7 = 3;
  }
  uVar5 = local_58;
  uVar4 = local_60;
  if ((int *)&local_60 != piVar7 + 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = *(char **)(piVar7 + 2);
    local_48 = *(undefined8 *)(piVar7 + 4);
    *(undefined8 *)(piVar7 + 2) = uVar4;
    *(undefined8 *)(piVar7 + 4) = uVar5;
    FUN_006772d4(&local_50);
  }
  FUN_006772d4(&local_60);
                    /* try { // try from 00c4f834 to 00c4f8b3 has its CatchHandler @ 00c4f9c4 */
  FUN_01096c14(local_78);
  FUN_0121c4d4(auStack_88);
  FUN_01096c14(local_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_01096c14(local_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_01096c14(local_f0);
  FUN_0121c4d4(auStack_100);
  FUN_01096c14(local_118);
  FUN_0121c4d4(auStack_128);
  FUN_01096c14(local_140);
  FUN_0121c4d4(auStack_150);
  FUN_01096c14(local_168);
  FUN_0121c4d4(auStack_178);
  FUN_01096c14(local_190);
  FUN_0121c4d4(&local_1a0);
  FUN_0121c4d4(&local_210);
  FUN_006772d4(&local_1b0);
                    /* try { // try from 00c4f8d4 to 00c4f8e7 has its CatchHandler @ 00c4f96c */
  FUN_01096c14(local_1c8);
  FUN_0121c4d4(auStack_1d8);
  FUN_01096c14(local_1f0);
  FUN_0121c4d4(&local_200);
  return;
}

