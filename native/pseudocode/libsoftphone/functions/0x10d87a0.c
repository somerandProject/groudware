// rea decompile_all
// name: FUN_010d87a0
// address: 0x10d87a0
// body: available
// range: 0x10d87a0-0x10d8a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d87e8 to 0x10d8510 FUN_010d8510 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d87a0(long *param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  if ((int)param_1[1] == param_2) {
    FUN_010d8510(param_1,param_4);
    return;
  }
  uVar5 = *param_4;
  local_90 = local_84;
  uVar7 = *(undefined8 *)((long)param_4 + 0x14);
  uVar6 = *(undefined8 *)((long)param_4 + 0xc);
  local_88 = 0;
  uStack_a8 = (undefined4)param_4[1];
  uStack_a4 = (undefined4)uVar6;
  local_84[0] = 0;
  FUN_0121c688(&local_90,param_4 + 4);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,param_4 + 6);
  local_70 = (void *)param_4[8];
  local_68 = param_4[9];
  param_4[8] = 0;
  param_4[9] = 0;
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,param_4 + 10);
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,param_4 + 0xc);
  FUN_010d8510(param_1,*param_1 + (long)(int)param_1[1] * 0x70 + -0x70);
  iVar1 = (int)param_1[1] - param_2;
  iVar2 = iVar1 + -2;
  if (iVar2 != 0 && 1 < iVar1) {
    if (iVar1 + -1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
    lVar3 = *param_1 + (long)param_2 * 0x70;
    FUN_010d8a18(lVar3 + 0x70,lVar3,iVar2);
  }
  puVar4 = (undefined8 *)(*param_1 + (long)param_2 * 0x70);
  *(undefined8 *)((long)puVar4 + 0x14) = uVar7;
  *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
  puVar4[1] = CONCAT44(uStack_a4,uStack_a8);
  *puVar4 = uVar5;
  FUN_0121cd54(puVar4 + 4,&local_90,0,0x7fffffff);
  FUN_0121cd54(puVar4 + 6,&local_80,0,0x7fffffff);
  FUN_006ab910(puVar4 + 8,&local_70);
  FUN_0121cd54(puVar4 + 10,&local_60,0,0x7fffffff);
  FUN_0121cd54(puVar4 + 0xc,&local_50,0,0x7fffffff);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  if ((int)local_68 != 0) {
    iVar2 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar3 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  return;
}

