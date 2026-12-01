// rea decompile_all
// name: FUN_00bd33c4
// address: 0xbd33c4
// body: available
// range: 0xbd33c4-0xbd3753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd33c4(long param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 *__s2;
  undefined4 *__s1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  void *pvVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int local_d4;
  long local_d0;
  undefined4 local_c8;
  long local_c0;
  long local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  
  uStack_88 = param_3[1];
  local_90 = (char *)*param_3;
  uVar5 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_90,0xffffffff);
  if (((int)uVar5 < 0) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  pcVar9 = *(char **)(lVar8 + 8);
  local_90 = "";
  if (pcVar9 != (char *)0x0) {
    local_90 = pcVar9;
  }
  local_b0 = (void *)0x0;
  local_a8 = 0;
  local_a0 = &DAT_0028a274;
  uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(pcVar9 + -4));
  local_98 = 1;
                    /* try { // try from 00bd3458 to 00bd346f has its CatchHandler @ 00bd3814 */
  FUN_0121bea4(&local_b0,&local_90,&local_a0,0x7fffffff,1);
  pvVar10 = local_b0;
  iVar7 = (int)local_a8;
  uVar12 = local_a8 & 0xffffffff;
  if ((int)local_a8 == 0) {
    local_d4 = 0;
  }
  else {
    uVar13 = 0;
    local_d4 = 0;
    do {
      puVar1 = (undefined8 *)((long)pvVar10 + uVar13 * 0x10);
      iVar2 = (int)param_2[1];
      __s2 = &DAT_002bc31a;
      if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
        __s2 = (undefined4 *)*puVar1;
      }
      if (iVar2 != 0) {
        iVar3 = *(int *)(puVar1 + 1);
        iVar14 = 1 - iVar2;
        piVar11 = (int *)(*param_2 + (long)iVar2 * 0x10 + -8);
        do {
          __s1 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar11 + -2) != (undefined4 *)0x0) {
            __s1 = *(undefined4 **)(piVar11 + -2);
          }
          if ((*piVar11 == iVar3) &&
             ((iVar3 == 0 || (iVar6 = memcmp(__s1,__s2,(long)iVar3), iVar6 == 0)))) {
            if (-iVar14 != iVar2) {
              lVar8 = (long)local_d4;
              local_d4 = local_d4 + 1;
              FUN_0121cd54((void *)((long)pvVar10 + lVar8 * 0x10),puVar1,0,0x7fffffff);
            }
            break;
          }
          iVar14 = iVar14 + 1;
          piVar11 = piVar11 + -4;
        } while (iVar14 != 1);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar12);
  }
  if (iVar7 != local_d4) {
    local_d4 = local_d4 - iVar7;
    do {
      lVar8 = (long)(int)local_a8;
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar8 + -1));
      FUN_0121c4d4((void *)((long)local_b0 + (lVar8 + -1) * 0x10));
      bVar4 = local_d4 != -1;
      local_d4 = local_d4 + 1;
    } while (bVar4);
  }
  uStack_88 = param_3[1];
  local_90 = (char *)*param_3;
                    /* try { // try from 00bd35ac to 00bd35b3 has its CatchHandler @ 00bd3810 */
  local_b8 = FUN_0121b4a8(&local_90);
  uStack_88._0_4_ = 1;
  local_90 = ",";
                    /* try { // try from 00bd35d8 to 00bd35eb has its CatchHandler @ 00bd37dc */
  FUN_008e2c88(&local_a0,local_b0,(void *)((long)local_b0 + (long)(int)local_a8 * 0x10),&local_90,
               &local_d0);
                    /* try { // try from 00bd35ec to 00bd35f3 has its CatchHandler @ 00bd37cc */
  local_c0 = FUN_0121b69c(&local_a0);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = "default";
                    /* try { // try from 00bd360c to 00bd3613 has its CatchHandler @ 00bd3798 */
  local_d0 = FUN_0121b4a8(&local_90);
  local_c8 = 0;
                    /* try { // try from 00bd361c to 00bd362b has its CatchHandler @ 00bd3764 */
  FUN_0122c6c4(&local_90,&local_b8,&local_c0);
                    /* try { // try from 00bd362c to 00bd363b has its CatchHandler @ 00bd3754 */
  FUN_0099992c(param_1,&local_90,&local_d0);
  FUN_0122c6f4(&local_90);
  if (*(int *)(local_d0 + -4) != 0) {
    pvVar10 = (void *)(local_d0 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar7 == 1) {
      operator_delete__(pvVar10);
    }
  }
  if (*(int *)(local_c0 + -4) != 0) {
    pvVar10 = (void *)(local_c0 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar7 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_a0);
  if (*(int *)(local_b8 + -4) != 0) {
    pvVar10 = (void *)(local_b8 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar7 == 1) {
      operator_delete__(pvVar10);
    }
  }
  if ((int)local_a8 != 0) {
    iVar7 = (int)local_a8 + -1;
    local_a8 = CONCAT44(local_a8._4_4_,iVar7);
    FUN_0121c4d4((void *)((long)local_b0 + (long)iVar7 * 0x10));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar8 = (long)(int)local_a8;
      local_a8._4_4_ = (int)(local_a8 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar8 + -1));
      FUN_0121c4d4((void *)((long)local_b0 + (lVar8 + -1) * 0x10));
    }
  }
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  return;
}

