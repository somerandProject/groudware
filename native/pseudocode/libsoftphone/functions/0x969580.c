// rea decompile_all
// name: FUN_00969580
// address: 0x969580
// body: available
// range: 0x969580-0x969837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9695c8 to 0x969d28 FUN_00969d28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00969580(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  if ((int)param_1[1] == param_2) {
    FUN_00969d28(param_1,param_4);
    return;
  }
  local_b0 = local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  FUN_0121c688(&local_b0,param_4);
  uStack_98 = *(undefined8 *)(param_4 + 0x18);
  local_a0 = *(undefined8 *)(param_4 + 0x10);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  FUN_0121c688(&local_90,param_4 + 0x20);
  local_80 = *(undefined8 *)(param_4 + 0x30);
  local_78 = *(undefined8 *)(param_4 + 0x38);
  local_70 = local_64;
  *(undefined8 *)(param_4 + 0x30) = 0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,param_4 + 0x40);
  local_60 = *(void **)(param_4 + 0x50);
  *(undefined8 *)(param_4 + 0x50) = 0;
  local_58 = *(undefined8 *)(param_4 + 0x58);
  *(undefined8 *)(param_4 + 0x58) = 0;
  FUN_00969d28(param_1,*param_1 + (long)(int)param_1[1] * 0x60 + -0x60);
  iVar1 = (int)param_1[1] - param_2;
  iVar2 = iVar1 + -2;
  if (iVar2 != 0 && 1 < iVar1) {
    if (iVar1 + -1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
    lVar3 = *param_1 + (long)param_2 * 0x60;
    FUN_00969838(lVar3 + 0x60,lVar3,iVar2);
  }
  lVar6 = (long)param_2;
  lVar3 = *param_1;
  puVar5 = (undefined1 *)(lVar3 + lVar6 * 0x60);
  FUN_0121cd54(puVar5,&local_b0,0,0x7fffffff);
  *(undefined8 *)(puVar5 + 0x18) = uStack_98;
  *(undefined8 *)(puVar5 + 0x10) = local_a0;
  FUN_0121cd54(puVar5 + 0x20,&local_90,0,0x7fffffff);
  if ((undefined1 **)puVar5 != &local_b0) {
    lVar4 = lVar3 + lVar6 * 0x60;
    local_50 = *(undefined8 *)(lVar4 + 0x30);
    *(undefined8 *)(lVar4 + 0x30) = local_80;
    local_48 = *(undefined4 *)(lVar4 + 0x38);
    *(undefined4 *)(lVar4 + 0x38) = (undefined4)local_78;
    uStack_44 = *(undefined4 *)(lVar4 + 0x3c);
    *(undefined4 *)(lVar4 + 0x3c) = local_78._4_4_;
    local_80 = 0;
    local_78 = 0;
    FUN_009673c4(&local_50);
  }
  lVar3 = lVar3 + lVar6 * 0x60;
  FUN_0121cd54(lVar3 + 0x40,&local_70,0,0x7fffffff);
  FUN_0072ec74(lVar3 + 0x50,&local_60);
  if ((int)local_58 != 0) {
    iVar2 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar3 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_70);
  FUN_009673c4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_b0);
  return;
}

