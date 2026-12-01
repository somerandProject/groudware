// rea decompile_all
// name: FUN_00b0a73c
// address: 0xb0a73c
// body: available
// range: 0xb0a73c-0xb0ac27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0a73c(long param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  void *pvVar9;
  int iVar10;
  long lVar11;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  char *local_98;
  undefined4 local_90;
  void *local_88;
  undefined8 local_80;
  char *local_78;
  int local_70;
  void *local_68;
  undefined8 local_60;
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 *local_28;
  
  if (((*(long *)(param_1 + 0x288) == 0) && (*(long *)(param_1 + 0x2b8) == 0)) &&
     (*(long *)(param_1 + 0x2e8) == 0)) {
    return;
  }
  local_58[0] = 0;
  if (param_2 == 1) {
                    /* try { // try from 00b0a780 to 00b0a787 has its CatchHandler @ 00b0acd0 */
    FUN_00b08b90(&local_78);
                    /* try { // try from 00b0a788 to 00b0a797 has its CatchHandler @ 00b0acb8 */
    uVar5 = FUN_0104ebb4(&local_78,local_58);
    if ((int)local_60 != 0) {
      iVar10 = (int)local_60 + -1;
      local_60 = CONCAT44(local_60._4_4_,iVar10);
      FUN_0121c4d4((void *)((long)local_68 + (long)iVar10 * 0x10));
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        lVar11 = (long)(int)local_60;
        local_60._4_4_ = (int)((ulong)local_60 >> 0x20);
        local_60 = CONCAT44(local_60._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_68 + (lVar11 + -1) * 0x10));
      }
    }
    if (local_60._4_4_ != 0) {
      memset(local_68,0,(long)local_60._4_4_ << 4);
    }
    if (local_68 != (void *)0x0) {
      operator_delete__(local_68);
    }
    local_68 = (void *)0xffffffffffffffff;
    local_60 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_78);
    param_2 = 3;
    if ((uVar5 & 1) != 0) {
      param_2 = 1;
    }
  }
  if (*(long *)(param_1 + 0x2f0) != 0) {
                    /* try { // try from 00b0a830 to 00b0a85f has its CatchHandler @ 00b0acd4 */
    FUN_0130aca0();
    *(undefined8 *)(param_1 + 0x2f0) = 0;
  }
  if (*(long *)(param_1 + 0x288) != 0) {
    if (local_58[0] != 3) {
      if (local_58[0] - 1U < 3) {
        FUN_01096c14(local_58);
      }
      local_50 = 0;
      uStack_48 = 0;
      local_58[0] = 3;
    }
    local_70 = 8;
    local_78 = "contacts";
                    /* try { // try from 00b0a888 to 00b0a88f has its CatchHandler @ 00b0acdc */
    piVar6 = (int *)FUN_0073a84c(&local_50,&local_78);
    if (*piVar6 == 2) {
      iVar10 = piVar6[4];
    }
    else {
      if (*piVar6 - 1U < 3) {
                    /* try { // try from 00b0aa38 to 00b0aa5b has its CatchHandler @ 00b0acdc */
        FUN_01096c14(piVar6);
      }
      iVar10 = 0;
      piVar6[2] = 0;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6[5] = 0;
      *piVar6 = 2;
    }
    FUN_00b0e884(param_1,param_2,iVar10);
    goto LAB_00b0ac08;
  }
  if (*(long *)(param_1 + 0x2b8) == 0) {
    if (*(long *)(param_1 + 0x2e8) == 0) goto LAB_00b0ac08;
    if (param_2 != 1) {
      local_c0 = (void *)0x0;
                    /* try { // try from 00b0abdc to 00b0abe7 has its CatchHandler @ 00b0ac50 */
      FUN_00b09e64(param_1,param_2,&local_c0);
      pvVar9 = local_c0;
      if (local_c0 != (void *)0x0) {
        FUN_009ad53c(local_c0);
        operator_delete(pvVar9);
      }
      local_c0 = (void *)0xffffffffffffffff;
      goto LAB_00b0ac08;
    }
                    /* try { // try from 00b0aa74 to 00b0aa7b has its CatchHandler @ 00b0ac60 */
    FUN_009ae2a4(&local_b0,param_1 + 0x250);
    if (local_58[0] != 3) {
      if (local_58[0] - 1U < 3) {
                    /* try { // try from 00b0aa94 to 00b0aa9b has its CatchHandler @ 00b0ac28 */
        FUN_01096c14(local_58);
      }
      local_50 = 0;
      uStack_48 = 0;
      local_58[0] = 3;
    }
    local_90 = 8;
    local_98 = "contacts";
                    /* try { // try from 00b0aac4 to 00b0ab0b has its CatchHandler @ 00b0ac64 */
    piVar7 = (int *)FUN_0073a84c(&local_50,&local_98);
    piVar6 = piVar7;
    if (*piVar7 != 2) {
      if (*piVar7 - 1U < 3) {
        piVar6 = (int *)FUN_01096c14(piVar7);
      }
      piVar7[2] = 0;
      piVar7[3] = 0;
      piVar7[4] = 0;
      piVar7[5] = 0;
      *piVar7 = 2;
    }
    FUN_00b09564(&local_78,piVar6,&local_b0,piVar7 + 2);
    uVar3 = local_a8._4_4_;
    lVar11 = (long)(int)local_a8._4_4_;
    local_a8 = (ulong)local_a8._4_4_ << 0x20;
    if (uVar3 != 0) {
      memset(local_b0,0,lVar11 << 3);
    }
    if (local_b0 != (void *)0x0) {
      operator_delete__(local_b0);
    }
    local_b0 = (void *)0xffffffffffffffff;
    local_a8 = 0x3fffffff7fffffff;
                    /* try { // try from 00b0ab48 to 00b0ab4f has its CatchHandler @ 00b0ac48 */
    pvVar9 = operator_new(0x10);
                    /* try { // try from 00b0ab54 to 00b0ab5b has its CatchHandler @ 00b0ac40 */
    FUN_009aea30(pvVar9,&local_78);
                    /* try { // try from 00b0ab60 to 00b0ab6f has its CatchHandler @ 00b0ac30 */
    local_b8 = pvVar9;
    FUN_00b09e64(param_1,1,&local_b8);
    pvVar9 = local_b8;
    if (local_b8 != (void *)0x0) {
      FUN_009ad53c(local_b8);
      operator_delete(pvVar9);
    }
    local_b8 = (void *)0xffffffffffffffff;
  }
  else {
    if (param_2 != 1) {
      local_a0 = (void *)0x0;
                    /* try { // try from 00b0aba4 to 00b0abaf has its CatchHandler @ 00b0ac74 */
      FUN_00b09804(param_1,param_2,&local_a0);
      pvVar9 = local_a0;
      if (local_a0 != (void *)0x0) {
        FUN_009ad48c(local_a0);
        operator_delete(pvVar9);
      }
      local_a0 = (void *)0xffffffffffffffff;
      goto LAB_00b0ac08;
    }
                    /* try { // try from 00b0a8bc to 00b0a8c3 has its CatchHandler @ 00b0aca4 */
    FUN_009ae2a4(&local_88,param_1 + 0x250);
    if (local_58[0] != 3) {
      if (local_58[0] - 1U < 3) {
                    /* try { // try from 00b0a8dc to 00b0a8e3 has its CatchHandler @ 00b0ac2c */
        FUN_01096c14(local_58);
      }
      local_50 = 0;
      uStack_48 = 0;
      local_58[0] = 3;
    }
    local_90 = 8;
    local_98 = "contacts";
                    /* try { // try from 00b0a90c to 00b0a953 has its CatchHandler @ 00b0aca8 */
    piVar7 = (int *)FUN_0073a84c(&local_50,&local_98);
    piVar6 = piVar7;
    if (*piVar7 != 2) {
      if (*piVar7 - 1U < 3) {
        piVar6 = (int *)FUN_01096c14(piVar7);
      }
      piVar7[2] = 0;
      piVar7[3] = 0;
      piVar7[4] = 0;
      piVar7[5] = 0;
      *piVar7 = 2;
    }
    FUN_00b09564(&local_78,piVar6,&local_88,piVar7 + 2);
    uVar3 = local_80._4_4_;
    lVar11 = (long)(int)local_80._4_4_;
    local_80 = (ulong)local_80._4_4_ << 0x20;
    if (uVar3 != 0) {
      memset(local_88,0,lVar11 << 3);
    }
    if (local_88 != (void *)0x0) {
      operator_delete__(local_88);
    }
    local_88 = (void *)0xffffffffffffffff;
    local_80 = 0x3fffffff7fffffff;
                    /* try { // try from 00b0a990 to 00b0a997 has its CatchHandler @ 00b0ac9c */
    local_28 = operator_new(0x10);
    *local_28 = 0;
    local_28[1] = 0;
    pcVar1 = (char *)0x0;
    if ((long)local_70 != 0) {
      pcVar1 = local_78;
    }
    pcVar2 = (char *)0x0;
    if (local_70 != 0) {
      pcVar2 = local_78 + (long)local_70 * 0x10;
    }
    for (; pcVar1 != pcVar2; pcVar1 = pcVar1 + 0x10) {
      lVar11 = *(long *)(pcVar1 + 8);
                    /* try { // try from 00b0a9c8 to 00b0a9e3 has its CatchHandler @ 00b0ace4 */
      uVar8 = FUN_009acf04(local_28,pcVar1);
      FUN_0121cbc8(uVar8,lVar11 + 0x10,0,0x7fffffff);
    }
    local_98 = (char *)0x0;
                    /* try { // try from 00b0a9f8 to 00b0aa07 has its CatchHandler @ 00b0ac84 */
    FUN_00b09804(param_1,1,&local_28);
    puVar4 = local_28;
    if (local_28 != (undefined8 *)0x0) {
      FUN_009ad48c(local_28);
      operator_delete(puVar4);
    }
    local_28 = (undefined8 *)0xffffffffffffffff;
  }
  FUN_009ad53c(&local_78);
LAB_00b0ac08:
                    /* try { // try from 00b0ac08 to 00b0ac0f has its CatchHandler @ 00b0acd8 */
  FUN_01096c14(local_58);
  return;
}

