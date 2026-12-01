// rea decompile_all
// name: FUN_00bd3a10
// address: 0xbd3a10
// body: available
// range: 0xbd3a10-0xbd404b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bd3a10(long param_1)

{
  long *plVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  int *piVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_f0 [16];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined **local_d0;
  undefined1 auStack_c8 [16];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  long local_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined local_74 [4];
  char *local_70;
  int local_68;
  long local_48;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_68 = 10;
  local_70 = "codecOrder";
  uVar3 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar3 < 0) || (lVar11 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar11 == 0)) {
    lVar11 = FUN_0122c33c();
  }
  local_68 = 0xc;
  local_70 = "codecOrder3G";
  uVar3 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar3 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_70 = *(char **)(lVar11 + 8);
  local_68 = *(int *)(local_70 + -4);
  if ((local_68 == 0) && (*(int *)(*(long *)(lVar10 + 8) + -4) == 0)) {
    uVar5 = 0;
  }
  else {
    local_90 = (void *)0x0;
    local_88 = 0;
    local_80 = &DAT_0028a274;
    local_78 = 1;
                    /* try { // try from 00bd3ae8 to 00bd3aff has its CatchHandler @ 00bd41dc */
    FUN_0121bea4(&local_90,&local_70,&local_80,0x7fffffff,1);
    pcVar6 = *(char **)(lVar10 + 8);
    local_68 = *(int *)(pcVar6 + -4);
    local_70 = "";
    if (pcVar6 != (char *)0x0) {
      local_70 = pcVar6;
    }
    local_a0 = (void *)0x0;
    local_98 = 0;
    local_80 = &DAT_0028a274;
    local_78 = 1;
                    /* try { // try from 00bd3b2c to 00bd3b43 has its CatchHandler @ 00bd41c0 */
    FUN_0121bea4(&local_a0,&local_70,&local_80,0x7fffffff,1);
    if ((int)local_88 != 0) {
      iVar4 = 1 - (int)local_88;
      piVar7 = (int *)((long)local_90 + (long)(int)local_88 * 0x10 + -8);
      do {
        if (*piVar7 == 3) {
          psVar2 = (short *)&DAT_002bc31a;
          if (*(short **)(piVar7 + -2) != (short *)0x0) {
            psVar2 = *(short **)(piVar7 + -2);
          }
          if (*psVar2 == 0x3031 && (char)psVar2[1] == '7') {
            if (-iVar4 != (int)local_88) goto LAB_00bd3d50;
            break;
          }
        }
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + -4;
      } while (iVar4 != 1);
    }
    local_70 = "codecOrder";
    local_68 = 10;
                    /* try { // try from 00bd3be4 to 00bd3beb has its CatchHandler @ 00bd41bc */
    local_48 = FUN_0121b4a8(&local_70);
    local_70 = "107";
    local_68 = 3;
                    /* try { // try from 00bd3bfc to 00bd3c07 has its CatchHandler @ 00bd41b4 */
    FUN_0121c414(auStack_c8,&local_70);
    local_70 = ",";
    local_68 = 1;
                    /* try { // try from 00bd3c14 to 00bd3c1f has its CatchHandler @ 00bd4178 */
    FUN_0121d03c(auStack_c8,&local_70);
    local_b8 = local_ac;
    local_b0 = 0;
    local_ac[0] = 0;
    FUN_0121c688(&local_b8,auStack_c8);
    pcVar6 = *(char **)(lVar11 + 8);
    local_70 = "";
    if (pcVar6 != (char *)0x0) {
      local_70 = pcVar6;
    }
    local_68 = *(int *)(pcVar6 + -4);
                    /* try { // try from 00bd3c58 to 00bd3c63 has its CatchHandler @ 00bd4168 */
    FUN_0121d03c(&local_b8,&local_70);
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,&local_b8);
                    /* try { // try from 00bd3c84 to 00bd3c8b has its CatchHandler @ 00bd4158 */
    local_a8 = FUN_0121b69c(&local_80);
                    /* try { // try from 00bd3c90 to 00bd3c97 has its CatchHandler @ 00bd4124 */
    FUN_008fa2bc(&local_70);
    local_d0 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd3c9c to 00bd3cb3 has its CatchHandler @ 00bd40f0 */
    FUN_009994dc(param_1,&local_48,&local_a8,&local_70,&local_d0);
    if (*(int *)(local_70 + -4) != 0) {
      pcVar6 = local_70 + -8;
      iVar4 = FUN_013a0a00(0xffffffff,pcVar6);
      if (iVar4 == 1) {
        operator_delete__(pcVar6);
      }
    }
    if (*(int *)(local_a8 + -4) != 0) {
      pvVar8 = (void *)(local_a8 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar4 == 1) {
        operator_delete__(pvVar8);
      }
    }
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_b8);
    FUN_0121c4d4(auStack_c8);
    if (*(int *)(local_48 + -4) != 0) {
      pvVar8 = (void *)(local_48 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar4 == 1) {
        operator_delete__(pvVar8);
      }
    }
LAB_00bd3d50:
    if ((int)local_98 != 0) {
      iVar4 = 1 - (int)local_98;
      piVar7 = (int *)((long)local_a0 + (long)(int)local_98 * 0x10 + -8);
      do {
        if (*piVar7 == 3) {
          psVar2 = (short *)&DAT_002bc31a;
          if (*(short **)(piVar7 + -2) != (short *)0x0) {
            psVar2 = *(short **)(piVar7 + -2);
          }
          if (*psVar2 == 0x3031 && (char)psVar2[1] == '7') {
            if (-iVar4 != (int)local_98) goto LAB_00bd3f58;
            break;
          }
        }
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + -4;
      } while (iVar4 != 1);
    }
    local_70 = "codecOrder3G";
    local_68 = 0xc;
                    /* try { // try from 00bd3de8 to 00bd3def has its CatchHandler @ 00bd40ec */
    local_48 = FUN_0121b4a8(&local_70);
    local_70 = "107";
    local_68 = 3;
                    /* try { // try from 00bd3e00 to 00bd3e0b has its CatchHandler @ 00bd40e4 */
    FUN_0121c414(auStack_f0,&local_70);
    local_70 = ",";
    local_68 = 1;
                    /* try { // try from 00bd3e18 to 00bd3e23 has its CatchHandler @ 00bd40d8 */
    FUN_0121d03c(auStack_f0,&local_70);
    local_e0 = local_d4;
    local_d8 = 0;
    local_d4[0] = 0;
    FUN_0121c688(&local_e0,auStack_f0);
    pcVar6 = *(char **)(lVar10 + 8);
    local_70 = "";
    if (pcVar6 != (char *)0x0) {
      local_70 = pcVar6;
    }
    local_68 = *(int *)(pcVar6 + -4);
                    /* try { // try from 00bd3e5c to 00bd3e67 has its CatchHandler @ 00bd40c4 */
    FUN_0121d03c(&local_e0,&local_70);
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,&local_e0);
                    /* try { // try from 00bd3e88 to 00bd3e8f has its CatchHandler @ 00bd40b4 */
    local_a8 = FUN_0121b69c(&local_80);
                    /* try { // try from 00bd3e94 to 00bd3e9b has its CatchHandler @ 00bd4080 */
    FUN_008fa2bc(&local_70);
    local_d0 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd3ea0 to 00bd3eb7 has its CatchHandler @ 00bd404c */
    FUN_009994dc(param_1,&local_48,&local_a8,&local_70,&local_d0);
    if (*(int *)(local_70 + -4) != 0) {
      pcVar6 = local_70 + -8;
      iVar4 = FUN_013a0a00(0xffffffff,pcVar6);
      if (iVar4 == 1) {
        operator_delete__(pcVar6);
      }
    }
    if (*(int *)(local_a8 + -4) != 0) {
      pvVar8 = (void *)(local_a8 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar4 == 1) {
        operator_delete__(pvVar8);
      }
    }
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(auStack_f0);
    if (*(int *)(local_48 + -4) != 0) {
      pvVar8 = (void *)(local_48 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar4 == 1) {
        operator_delete__(pvVar8);
      }
    }
LAB_00bd3f58:
    if ((int)local_98 != 0) {
      uVar9 = (long)(int)local_98 - 1;
      uVar3 = (uint)uVar9;
      local_98 = CONCAT44(local_98._4_4_,uVar3);
      FUN_0121c4d4((void *)((long)local_a0 + uVar9 * 0x10));
      while (uVar3 != 0) {
        lVar11 = (long)(int)local_98;
        local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
        local_98 = CONCAT44(local_98._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_a0 + (lVar11 + -1) * 0x10));
        uVar3 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar3;
      }
    }
    if (local_98._4_4_ != 0) {
      memset(local_a0,0,(long)local_98._4_4_ << 4);
    }
    if (local_a0 != (void *)0x0) {
      operator_delete__(local_a0);
    }
    if ((int)local_88 != 0) {
      iVar4 = (int)local_88 + -1;
      local_88 = CONCAT44(local_88._4_4_,iVar4);
      FUN_0121c4d4((void *)((long)local_90 + (long)iVar4 * 0x10));
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        lVar11 = (long)(int)local_88;
        local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
        local_88 = CONCAT44(local_88._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_90 + (lVar11 + -1) * 0x10));
      }
    }
    if (local_88._4_4_ != 0) {
      memset(local_90,0,(long)local_88._4_4_ << 4);
    }
    if (local_90 != (void *)0x0) {
      operator_delete__(local_90);
    }
    uVar5 = 1;
  }
  return uVar5;
}

