// rea decompile_all
// name: FUN_00ab1878
// address: 0xab1878
// body: available
// range: 0xab1878-0xab260b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab1878(long param_1,long param_2)

{
  long *plVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  short *psVar9;
  char *pcVar10;
  int *piVar11;
  void *pvVar12;
  long lVar13;
  int *piVar14;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  undefined *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  undefined *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  long local_108 [2];
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  local_70 = 7;
  local_78 = "account";
  local_108[0] = FUN_0121b4a8(&local_78);
                    /* try { // try from 00ab18c0 to 00ab18cb has its CatchHandler @ 00ab26f8 */
  FUN_0122c578(param_1,local_108);
  if (*(int *)(local_108[0] + -4) != 0) {
    pvVar12 = (void *)(local_108[0] + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  plVar1 = (long *)(param_2 + 0x10);
  local_78 = "video-conferencing";
  local_70 = 0x12;
                    /* try { // try from 00ab1910 to 00ab1923 has its CatchHandler @ 00ab26f4 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if ((-1 < (int)uVar4) && (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 != 0)) {
    local_88 = "enabled";
    local_80 = 7;
                    /* try { // try from 00ab194c to 00ab1953 has its CatchHandler @ 00ab2654 */
    lVar6 = FUN_008f6710(lVar6 + 0x20,&local_88);
    if (((*(int **)(lVar6 + 8))[-1] == 4) && (**(int **)(lVar6 + 8) == 0x65757274)) {
      pcVar10 = "1";
    }
    else {
      pcVar10 = "0";
    }
    local_98 = "conferencingEnabled";
    local_90 = 0x13;
                    /* try { // try from 00ab1998 to 00ab19b7 has its CatchHandler @ 00ab2658 */
    lVar6 = FUN_0081a9b4(param_1 + 0x10,&local_98);
    local_70 = 1;
    local_78 = pcVar10;
    uVar5 = FUN_0121b4a8(&local_78);
    lVar7 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
  }
  local_70 = 9;
  local_78 = "protocols";
                    /* try { // try from 00ab19fc to 00ab1a1f has its CatchHandler @ 00ab27b8 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_78 = "sip";
  local_70 = 3;
                    /* try { // try from 00ab1a38 to 00ab1a5b has its CatchHandler @ 00ab27b4 */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  plVar1 = (long *)(lVar6 + 0x10);
  local_78 = "credentials";
  local_70 = 0xb;
                    /* try { // try from 00ab1a74 to 00ab1a97 has its CatchHandler @ 00ab27b0 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_78 = "username";
  local_70 = 8;
                    /* try { // try from 00ab1ab0 to 00ab1ad3 has its CatchHandler @ 00ab27ac */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  lVar6 = *(long *)(lVar6 + 8);
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  param_1 = param_1 + 0x10;
  local_a8 = "username";
  local_a0 = 8;
                    /* try { // try from 00ab1afc to 00ab1b07 has its CatchHandler @ 00ab26e0 */
  lVar7 = FUN_0081a9b4(param_1,&local_a8);
  lVar8 = *(long *)(lVar7 + 8);
  *(long *)(lVar7 + 8) = lVar6;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar12 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_78 = "credentials";
  local_70 = 0xb;
                    /* try { // try from 00ab1b44 to 00ab1b67 has its CatchHandler @ 00ab27a8 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_78 = "password";
  local_70 = 8;
                    /* try { // try from 00ab1b80 to 00ab1ba3 has its CatchHandler @ 00ab27a4 */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  lVar6 = *(long *)(lVar6 + 8);
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  local_b8 = "password";
  local_b0 = 8;
                    /* try { // try from 00ab1bc8 to 00ab1bd3 has its CatchHandler @ 00ab26dc */
  lVar7 = FUN_0081a9b4(param_1,&local_b8);
  lVar8 = *(long *)(lVar7 + 8);
  *(long *)(lVar7 + 8) = lVar6;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar12 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_78 = "credentials";
  local_70 = 0xb;
                    /* try { // try from 00ab1c10 to 00ab1c33 has its CatchHandler @ 00ab27a0 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_78 = "phone-number";
  local_70 = 0xc;
                    /* try { // try from 00ab1c4c to 00ab1c6f has its CatchHandler @ 00ab279c */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  lVar6 = *(long *)(lVar6 + 8);
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  local_c0 = 0xb;
  local_c8 = "displayName";
                    /* try { // try from 00ab1c9c to 00ab1ca7 has its CatchHandler @ 00ab26d8 */
  lVar7 = FUN_0081a9b4(param_1,&local_c8);
  lVar8 = *(long *)(lVar7 + 8);
  *(long *)(lVar7 + 8) = lVar6;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar12 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_78 = "credentials";
  local_70 = 0xb;
                    /* try { // try from 00ab1ce4 to 00ab1d07 has its CatchHandler @ 00ab2798 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_78 = "auth";
  local_70 = 4;
                    /* try { // try from 00ab1d20 to 00ab1d43 has its CatchHandler @ 00ab2794 */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_78 = "username";
  local_70 = 8;
                    /* try { // try from 00ab1d54 to 00ab1d77 has its CatchHandler @ 00ab2790 */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  lVar6 = *(long *)(lVar6 + 8);
  piVar14 = (int *)(lVar6 + -4);
  if (*piVar14 != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  local_78 = "credentials";
  local_70 = 0xb;
                    /* try { // try from 00ab1da0 to 00ab1dc3 has its CatchHandler @ 00ab2760 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  local_78 = "auth";
  local_70 = 4;
                    /* try { // try from 00ab1dd4 to 00ab1df7 has its CatchHandler @ 00ab275c */
  uVar4 = FUN_0122bc3c((long *)(lVar7 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (ulong)uVar4 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  local_78 = "password";
  local_70 = 8;
                    /* try { // try from 00ab1e08 to 00ab1e2b has its CatchHandler @ 00ab2758 */
  uVar4 = FUN_0122bc3c((long *)(lVar7 + 0x10),&local_78,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (ulong)uVar4 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  lVar7 = *(long *)(lVar7 + 8);
  if (*(int *)(lVar7 + -4) != 0) {
    FUN_013a0a00(1,lVar7 + -8);
  }
  lVar8 = lVar6;
  lVar13 = lVar7;
  piVar11 = piVar14;
  if (*piVar14 == 0) {
    if (*(int *)(lVar7 + -4) == 0) {
      local_78 = "auth";
      local_70 = 4;
                    /* try { // try from 00ab232c to 00ab234f has its CatchHandler @ 00ab2648 */
      uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar4 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar8 == 0)) {
        lVar8 = FUN_0122c33c();
      }
      local_78 = "auth401";
      local_70 = 7;
                    /* try { // try from 00ab2368 to 00ab238b has its CatchHandler @ 00ab2640 */
      uVar4 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_78,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar4 * 8), lVar8 == 0)) {
        lVar8 = FUN_0122c33c();
      }
      local_78 = "default";
      local_70 = 7;
                    /* try { // try from 00ab23a4 to 00ab23c7 has its CatchHandler @ 00ab2638 */
      uVar4 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_78,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar4 * 8), lVar8 == 0)) {
        lVar8 = FUN_0122c33c();
      }
      local_78 = "username";
      local_70 = 8;
                    /* try { // try from 00ab23d8 to 00ab23fb has its CatchHandler @ 00ab2630 */
      uVar4 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_78,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar4 * 8), lVar8 == 0)) {
        lVar8 = FUN_0122c33c();
      }
      lVar8 = *(long *)(lVar8 + 8);
      piVar11 = (int *)(lVar8 + -4);
      if (*piVar11 != 0) {
        FUN_013a0a00(1,lVar8 + -8);
      }
      if (*piVar14 != 0) {
        iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar6 + -8));
        if (iVar3 == 1) {
          operator_delete__((void *)(lVar6 + -8));
        }
      }
      local_78 = "auth";
      local_70 = 4;
                    /* try { // try from 00ab244c to 00ab246f has its CatchHandler @ 00ab2628 */
      uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
        lVar6 = FUN_0122c33c();
      }
      local_70 = 7;
      local_78 = "auth401";
                    /* try { // try from 00ab2488 to 00ab24ab has its CatchHandler @ 00ab2620 */
      uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
        lVar6 = FUN_0122c33c();
      }
      local_70 = 7;
      local_78 = "default";
                    /* try { // try from 00ab24c4 to 00ab24e7 has its CatchHandler @ 00ab2618 */
      uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
        lVar6 = FUN_0122c33c();
      }
      local_78 = "password";
      local_70 = 8;
                    /* try { // try from 00ab24f8 to 00ab251b has its CatchHandler @ 00ab260c */
      uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
      if (((int)uVar4 < 0) ||
         (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
        lVar6 = FUN_0122c33c();
      }
      lVar13 = *(long *)(lVar6 + 8);
      if (*(int *)(lVar13 + -4) != 0) {
        FUN_013a0a00(1,lVar13 + -8);
      }
      if (*(int *)(lVar7 + -4) != 0) {
        iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar7 + -8));
        if (iVar3 == 1) {
          operator_delete__((void *)(lVar7 + -8));
        }
      }
      if (*piVar11 != 0) goto LAB_00ab1e50;
    }
  }
  else {
LAB_00ab1e50:
    FUN_013a0a00(1,lVar8 + -8);
  }
  local_d0 = 0xc;
  local_d8 = "authUsername";
                    /* try { // try from 00ab1e80 to 00ab1e8b has its CatchHandler @ 00ab267c */
  lVar6 = FUN_0081a9b4(param_1,&local_d8);
  lVar7 = *(long *)(lVar6 + 8);
  *(long *)(lVar6 + 8) = lVar8;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar12 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  if (*(int *)(lVar13 + -4) != 0) {
    FUN_013a0a00(1,lVar13 + -8);
  }
  local_e0 = 0xc;
  local_e8 = "authPassword";
                    /* try { // try from 00ab1ee4 to 00ab1eef has its CatchHandler @ 00ab2668 */
  lVar6 = FUN_0081a9b4(param_1,&local_e8);
  lVar7 = *(long *)(lVar6 + 8);
  *(long *)(lVar6 + 8) = lVar13;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar12 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  if (*(int *)(lVar13 + -4) != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar13 + -8));
    if (iVar3 == 1) {
      operator_delete__((void *)(lVar13 + -8));
    }
  }
  if (*piVar11 != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar8 + -8));
    if (iVar3 == 1) {
      operator_delete__((void *)(lVar8 + -8));
    }
  }
  local_70 = 6;
  local_78 = "domain";
                    /* try { // try from 00ab1f84 to 00ab1fa7 has its CatchHandler @ 00ab2754 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  lVar6 = *(long *)(lVar6 + 8);
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  local_f0 = 4;
  local_f8 = &DAT_0029e439;
                    /* try { // try from 00ab1fd4 to 00ab1fdf has its CatchHandler @ 00ab2664 */
  lVar7 = FUN_0081a9b4(param_1,&local_f8);
  lVar8 = *(long *)(lVar7 + 8);
  *(long *)(lVar7 + 8) = lVar6;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar12 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_118 = &DAT_0029b1fb;
  local_110 = 3;
  local_78 = "proxy";
  local_70 = 5;
                    /* try { // try from 00ab2038 to 00ab205b has its CatchHandler @ 00ab2750 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_128 = "address";
  local_120 = 7;
                    /* try { // try from 00ab2074 to 00ab208b has its CatchHandler @ 00ab27cc */
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_128);
  FUN_00923c08(local_108,&local_118,lVar6 + 8);
  local_138 = "proxy";
  local_130 = 5;
                    /* try { // try from 00ab2098 to 00ab20af has its CatchHandler @ 00ab27bc */
  lVar6 = FUN_0081a9b4(param_1,&local_138);
  uVar5 = FUN_0121b69c(local_108);
  lVar7 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar12 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  FUN_0121c4d4(local_108);
  local_78 = "proxy";
  local_70 = 5;
                    /* try { // try from 00ab20f4 to 00ab2117 has its CatchHandler @ 00ab274c */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_148 = &DAT_00277c5c;
  local_140 = 4;
                    /* try { // try from 00ab2130 to 00ab2137 has its CatchHandler @ 00ab2660 */
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_148);
  if (*(int *)(*(long *)(lVar6 + 8) + -4) != 0) {
    local_168 = "proxy";
    local_150 = 7;
    local_158 = "%{}:%{}";
    local_160 = 5;
                    /* try { // try from 00ab2168 to 00ab2187 has its CatchHandler @ 00ab2740 */
    lVar7 = FUN_0081a9b4(param_1,&local_168);
    FUN_00a1f09c(&local_78,&local_158,lVar7 + 8,(long *)(lVar6 + 8));
    local_178 = "proxy";
    local_170 = 5;
                    /* try { // try from 00ab2194 to 00ab21ab has its CatchHandler @ 00ab2730 */
    lVar6 = FUN_0081a9b4(param_1,&local_178);
    uVar5 = FUN_0121b69c(&local_78);
    lVar7 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    FUN_0121c4d4(&local_78);
  }
  local_70 = 10;
  local_78 = "transports";
                    /* try { // try from 00ab21f8 to 00ab221b has its CatchHandler @ 00ab2748 */
  uVar4 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_188 = &DAT_002bf363;
  local_180 = 4;
                    /* try { // try from 00ab2234 to 00ab223b has its CatchHandler @ 00ab265c */
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_188);
  psVar9 = *(short **)(lVar6 + 8);
  psVar2 = (short *)&DAT_002bc31a;
  if (psVar9 != (short *)0x0) {
    psVar2 = psVar9;
  }
  if (*(int *)(psVar9 + -2) == 3) {
    if (*psVar2 == 0x6374 && (char)psVar2[1] == 'p') {
      local_190 = 9;
      local_198 = "transport";
                    /* try { // try from 00ab22f0 to 00ab231b has its CatchHandler @ 00ab2650 */
      lVar6 = FUN_0081a9b4(param_1,&local_198);
      local_78 = "tcp";
      local_70 = 3;
      uVar5 = FUN_0121b4a8(&local_78);
      goto LAB_00ab25b0;
    }
    if (*psVar2 == 0x6c74 && (char)psVar2[1] == 's') {
      local_1a0 = 9;
      local_1a8 = "transport";
                    /* try { // try from 00ab2584 to 00ab25af has its CatchHandler @ 00ab2614 */
      lVar6 = FUN_0081a9b4(param_1,&local_1a8);
      local_78 = "tls+sip:";
      local_70 = 8;
      uVar5 = FUN_0121b4a8(&local_78);
      goto LAB_00ab25b0;
    }
  }
  local_1b0 = 9;
  local_1b8 = "transport";
                    /* try { // try from 00ab22ac to 00ab22d7 has its CatchHandler @ 00ab2744 */
  lVar6 = FUN_0081a9b4(param_1,&local_1b8);
  local_78 = "udp";
  local_70 = 3;
  uVar5 = FUN_0121b4a8(&local_78);
LAB_00ab25b0:
  lVar7 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar12 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  return;
}

