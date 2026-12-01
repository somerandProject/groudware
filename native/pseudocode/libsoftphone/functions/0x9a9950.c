// rea decompile_all
// name: FUN_009a9950
// address: 0x9a9950
// body: available
// range: 0x9a9950-0x9a9e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a9950(long param_1,int param_2)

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
  
  if (((*(long *)(param_1 + 0x140) == 0) && (*(long *)(param_1 + 0x170) == 0)) &&
     (*(long *)(param_1 + 0x1a0) == 0)) {
    return;
  }
  local_58[0] = 0;
  if (param_2 == 1) {
    if (*(int *)(*(long *)(param_1 + 0xf8) + 0x78) != 0) {
                    /* try { // try from 009a99a0 to 009a99a7 has its CatchHandler @ 009a9f00 */
      FUN_009a6fc8(&local_78);
                    /* try { // try from 009a99a8 to 009a99b7 has its CatchHandler @ 009a9ee8 */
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
      goto LAB_009a9a48;
    }
    param_2 = 1;
    lVar11 = *(long *)(param_1 + 0x1b8);
  }
  else {
LAB_009a9a48:
    lVar11 = *(long *)(param_1 + 0x1b8);
  }
  if (lVar11 != 0) {
                    /* try { // try from 009a9a50 to 009a9a7f has its CatchHandler @ 009a9f04 */
    FUN_0130aca0();
    *(undefined8 *)(param_1 + 0x1b8) = 0;
  }
  if (*(long *)(param_1 + 0x140) != 0) {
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
                    /* try { // try from 009a9aa8 to 009a9aaf has its CatchHandler @ 009a9f0c */
    piVar6 = (int *)FUN_0073a84c(&local_50,&local_78);
    if (*piVar6 == 2) {
      iVar10 = piVar6[4];
    }
    else {
      if (*piVar6 - 1U < 3) {
                    /* try { // try from 009a9c58 to 009a9c7b has its CatchHandler @ 009a9f0c */
        FUN_01096c14(piVar6);
      }
      iVar10 = 0;
      piVar6[2] = 0;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6[5] = 0;
      *piVar6 = 2;
    }
    FUN_009ac83c(param_1,param_2,iVar10);
    goto LAB_009a9e38;
  }
  if (*(long *)(param_1 + 0x170) == 0) {
    if (*(long *)(param_1 + 0x1a0) == 0) goto LAB_009a9e38;
    if (param_2 != 1) {
      local_c0 = (void *)0x0;
                    /* try { // try from 009a9e0c to 009a9e17 has its CatchHandler @ 009a9e80 */
      FUN_009a8b84(param_1,param_2,&local_c0);
      pvVar9 = local_c0;
      if (local_c0 != (void *)0x0) {
        FUN_009ad53c(local_c0);
        operator_delete(pvVar9);
      }
      local_c0 = (void *)0xffffffffffffffff;
      goto LAB_009a9e38;
    }
                    /* try { // try from 009a9ca4 to 009a9cab has its CatchHandler @ 009a9e90 */
    FUN_009ae2a4(&local_b0,param_1 + 0x108);
    if (local_58[0] != 3) {
      if (local_58[0] - 1U < 3) {
                    /* try { // try from 009a9cc4 to 009a9ccb has its CatchHandler @ 009a9e58 */
        FUN_01096c14(local_58);
      }
      local_50 = 0;
      uStack_48 = 0;
      local_58[0] = 3;
    }
    local_90 = 8;
    local_98 = "contacts";
                    /* try { // try from 009a9cf4 to 009a9d3b has its CatchHandler @ 009a9e94 */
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
    FUN_009a81cc(&local_78,piVar6,&local_b0,piVar7 + 2);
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
                    /* try { // try from 009a9d78 to 009a9d7f has its CatchHandler @ 009a9e78 */
    pvVar9 = operator_new(0x10);
                    /* try { // try from 009a9d84 to 009a9d8b has its CatchHandler @ 009a9e70 */
    FUN_009aea30(pvVar9,&local_78);
                    /* try { // try from 009a9d90 to 009a9d9f has its CatchHandler @ 009a9e60 */
    local_b8 = pvVar9;
    FUN_009a8b84(param_1,1,&local_b8);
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
                    /* try { // try from 009a9dd4 to 009a9ddf has its CatchHandler @ 009a9ea4 */
      FUN_009a846c(param_1,param_2,&local_a0);
      pvVar9 = local_a0;
      if (local_a0 != (void *)0x0) {
        FUN_009ad48c(local_a0);
        operator_delete(pvVar9);
      }
      local_a0 = (void *)0xffffffffffffffff;
      goto LAB_009a9e38;
    }
                    /* try { // try from 009a9adc to 009a9ae3 has its CatchHandler @ 009a9ed4 */
    FUN_009ae2a4(&local_88,param_1 + 0x108);
    if (local_58[0] != 3) {
      if (local_58[0] - 1U < 3) {
                    /* try { // try from 009a9afc to 009a9b03 has its CatchHandler @ 009a9e5c */
        FUN_01096c14(local_58);
      }
      local_50 = 0;
      uStack_48 = 0;
      local_58[0] = 3;
    }
    local_90 = 8;
    local_98 = "contacts";
                    /* try { // try from 009a9b2c to 009a9b73 has its CatchHandler @ 009a9ed8 */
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
    FUN_009a81cc(&local_78,piVar6,&local_88,piVar7 + 2);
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
                    /* try { // try from 009a9bb0 to 009a9bb7 has its CatchHandler @ 009a9ecc */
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
                    /* try { // try from 009a9be8 to 009a9c03 has its CatchHandler @ 009a9f14 */
      uVar8 = FUN_009acf04(local_28,pcVar1);
      FUN_0121cbc8(uVar8,lVar11 + 0x10,0,0x7fffffff);
    }
    local_98 = (char *)0x0;
                    /* try { // try from 009a9c18 to 009a9c27 has its CatchHandler @ 009a9eb4 */
    FUN_009a846c(param_1,1,&local_28);
    puVar4 = local_28;
    if (local_28 != (undefined8 *)0x0) {
      FUN_009ad48c(local_28);
      operator_delete(puVar4);
    }
    local_28 = (undefined8 *)0xffffffffffffffff;
  }
  FUN_009ad53c(&local_78);
LAB_009a9e38:
                    /* try { // try from 009a9e38 to 009a9e3f has its CatchHandler @ 009a9f08 */
  FUN_01096c14(local_58);
  return;
}

