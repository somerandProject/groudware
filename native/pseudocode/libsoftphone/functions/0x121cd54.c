// rea decompile_all
// name: FUN_0121cd54
// address: 0x121cd54
// body: available
// range: 0x121cd54-0x121cec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0121cd54(long *param_1,long *param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *local_50;
  uint local_48;
  void *local_40;
  undefined8 local_38;
  
  local_40 = (void *)*param_2;
  pvVar1 = (void *)((long)&local_38 + 4);
  uVar4 = *(uint *)(param_2 + 1);
  local_38._4_4_ = (uint)((ulong)local_38 >> 0x20) & 0xffffff00;
  uVar2 = uVar4;
  if ((int)param_3 <= (int)uVar4) {
    uVar2 = param_3;
  }
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  uVar5 = uVar4 - uVar2;
  if ((int)param_4 <= (int)uVar5) {
    uVar5 = param_4;
  }
  if (local_40 == (void *)((long)param_2 + 0xc)) {
    uVar9 = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    *(uint *)((long)param_2 + 0xc) = local_38._4_4_;
    pvVar7 = (void *)*param_1;
    local_40 = pvVar1;
LAB_0121cdfc:
    if (pvVar7 != (void *)((long)param_1 + 0xc)) {
      uVar6 = (undefined4)param_1[1];
      iVar10 = *(int *)((long)param_1 + 0xc);
      *param_1 = (long)param_1 + 0xc;
      local_40 = pvVar7;
      goto LAB_0121ce14;
    }
    local_38 = param_1[1];
    *(uint *)(param_1 + 1) = uVar4;
    *(undefined4 *)((long)param_1 + 0xc) = uVar9;
LAB_0121ce4c:
    iVar8 = 4;
    pvVar7 = pvVar1;
  }
  else {
    *param_2 = (long)param_2 + 0xc;
    uVar9 = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    *(uint *)((long)param_2 + 0xc) = local_38._4_4_;
    pvVar7 = (void *)*param_1;
    if (local_40 == pvVar1) goto LAB_0121cdfc;
    if (pvVar7 == (void *)((long)param_1 + 0xc)) {
      local_38 = param_1[1];
      *param_1 = (long)local_40;
      *(uint *)(param_1 + 1) = uVar4;
      *(undefined4 *)((long)param_1 + 0xc) = uVar9;
      local_40 = pvVar1;
      goto LAB_0121ce4c;
    }
    uVar6 = (undefined4)param_1[1];
    iVar10 = *(int *)((long)param_1 + 0xc);
    *param_1 = (long)local_40;
    local_40 = pvVar7;
LAB_0121ce14:
    *(uint *)(param_1 + 1) = uVar4;
    *(undefined4 *)((long)param_1 + 0xc) = uVar9;
    local_38 = CONCAT44(iVar10,uVar6);
    iVar8 = 4;
    if (local_40 != pvVar1) {
      iVar8 = iVar10 + 1;
    }
    pvVar7 = local_40;
    if (iVar8 == 0) goto LAB_0121ce68;
  }
  memset(pvVar7,0,(long)iVar8);
LAB_0121ce68:
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  if (local_40 != pvVar1) {
    operator_delete__((void *)((long)local_40 + -8));
  }
  local_50 = (undefined4 *)*param_1;
  puVar3 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    puVar3 = local_50;
  }
  local_38 = CONCAT44(local_38._4_4_,uVar5);
  local_40 = (void *)((long)puVar3 + (ulong)uVar2);
  local_48 = uVar5;
  FUN_009feed0(&local_50,&local_40);
  return param_1;
}

