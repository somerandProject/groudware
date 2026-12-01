// rea decompile_all
// name: FUN_00d974a4
// address: 0xd974a4
// body: available
// range: 0xd974a4-0xd97737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d974a4(long param_1,ulong *param_2,long *param_3,undefined4 param_4,long *param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  size_t __n;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  int local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_80;
  int local_78;
  undefined8 local_70;
  int local_68;
  
  local_c8 = (int)param_3[1];
  iVar9 = local_c8 - (*(int *)(param_1 + 0x20) + param_6);
  if (iVar9 < 0xd) {
    return 1;
  }
  uVar10 = (long)iVar9 - 4;
  local_d0 = *param_3;
  local_90 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uVar6 = ((ulong)*(byte *)(local_d0 + (uVar10 & 0xffffffff)) & 0x7f) << 0x18 |
          (ulong)*(byte *)(local_d0 + (ulong)(iVar9 - 3)) << 0x10 |
          (ulong)*(byte *)(local_d0 + (ulong)(iVar9 - 2)) << 8 |
          (ulong)*(byte *)(local_d0 + (ulong)(iVar9 - 1));
  *param_2 = uVar6;
  lVar5 = *(long *)(param_1 + 0x60);
  uVar7 = *(ulong *)(lVar5 + 0x68);
  if (((long)uVar7 < 1) || (uVar6 < uVar7)) {
LAB_00d97578:
    local_e0 = 0;
    local_d8 = 0;
    uVar11 = 0;
    local_f0 = 0;
    local_e8 = 0;
    bVar4 = false;
    local_f8 = 0;
  }
  else {
    uVar3 = 0;
    if (uVar7 != 0) {
      uVar3 = (uint)(uVar6 / uVar7);
    }
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = (uint)uVar6 / uVar3;
    }
    if ((uint)uVar6 != uVar2 * uVar3) goto LAB_00d97578;
    uVar11 = *(undefined8 *)(param_1 + 0x120);
    local_f8 = *(undefined8 *)(param_1 + 0x128);
    local_70 = *(undefined8 *)(lVar5 + 0x28);
    local_80 = *(undefined8 *)(lVar5 + 0x38);
    local_68 = *(int *)(lVar5 + 0x30) - (int)local_70;
    local_f0 = *(undefined8 *)(param_1 + 0x130);
    local_e8 = *(undefined8 *)(param_1 + 0x138);
    local_78 = *(int *)(lVar5 + 0x40) - (int)local_80;
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    local_e0 = *(undefined8 *)(param_1 + 0x140);
    local_d8 = *(undefined8 *)(param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
                    /* try { // try from 00d976a0 to 00d976af has its CatchHandler @ 00d97738 */
    local_c0 = uVar11;
    uStack_b8 = local_f8;
    local_b0 = local_f0;
    uStack_a8 = local_e8;
    local_a0 = local_e0;
    local_98 = local_d8;
    FUN_00d9665c(param_1,param_1 + 0x120,&local_70,&local_80);
    local_d0 = *param_3;
    bVar4 = true;
    local_c8 = (int)param_3[1];
  }
  uVar6 = FUN_00d97750(param_1,&local_d0,param_6);
  if ((uVar6 & 1) == 0) {
    uVar8 = 2;
  }
  else {
    uVar6 = *param_2 - *param_5;
    if ((-1 < (long)uVar6) && ((0x7f < uVar6 || (*(char *)((long)param_5 + uVar6 + 8) == '\0')))) {
      cVar1 = *(char *)(*param_3 + (uVar10 & 0xffffffff));
      iVar9 = (int)uVar10;
      if (iVar9 < (int)param_3[1]) {
        *(int *)(param_3 + 1) = iVar9;
      }
      else if ((int)param_3[1] < iVar9) {
                    /* try { // try from 00d976c4 to 00d976cf has its CatchHandler @ 00d9773c */
        FUN_0070e38c(param_3,uVar10 & 0xffffffff);
        lVar5 = param_3[1];
        *(int *)(param_3 + 1) = iVar9;
        __n = uVar10 - (long)(int)lVar5;
        if ((int)__n != 0) {
          memset((void *)(*param_3 + (long)(int)lVar5),0,__n);
        }
      }
      if (cVar1 < '\0') {
                    /* try { // try from 00d976f8 to 00d97707 has its CatchHandler @ 00d9773c */
        FUN_00d97870(param_1,param_3,param_4,*param_2);
      }
      uVar8 = 0;
      goto LAB_00d9770c;
    }
    uVar8 = 3;
  }
  if (bVar4) {
    uStack_b8 = *(undefined8 *)(param_1 + 0x128);
    local_c0 = *(undefined8 *)(param_1 + 0x120);
    local_b0 = *(undefined8 *)(param_1 + 0x130);
    local_a0 = *(undefined8 *)(param_1 + 0x140);
    uStack_a8 = *(undefined8 *)(param_1 + 0x138);
    *(undefined8 *)(param_1 + 0x120) = uVar11;
    *(undefined8 *)(param_1 + 0x128) = local_f8;
    *(undefined8 *)(param_1 + 0x130) = local_f0;
    *(undefined8 *)(param_1 + 0x138) = local_e8;
    local_98 = *(undefined8 *)(param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x140) = local_e0;
    *(undefined8 *)(param_1 + 0x148) = local_d8;
  }
LAB_00d9770c:
  FUN_00d95a30(&local_c0);
  return uVar8;
}

