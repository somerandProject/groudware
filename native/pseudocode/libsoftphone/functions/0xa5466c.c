// rea decompile_all
// name: FUN_00a5466c
// address: 0xa5466c
// body: available
// range: 0xa5466c-0xa5495f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa546b4 to 0xa54ec0 FUN_00a54ec0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5466c(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined8 local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  if ((int)param_1[1] == param_2) {
    FUN_00a54ec0(param_1,param_4);
    return;
  }
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  FUN_0121c688(&local_c0,param_4);
  local_b0 = local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  FUN_0121c688(&local_b0,param_4 + 0x10);
  local_a0 = local_94;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&local_a0,param_4 + 0x20);
  local_90 = *(undefined8 *)(param_4 + 0x30);
  local_88 = *(undefined8 *)(param_4 + 0x38);
  local_80 = local_74;
  *(undefined8 *)(param_4 + 0x30) = 0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,param_4 + 0x40);
  local_60 = local_54;
  local_70 = *(void **)(param_4 + 0x50);
  local_68 = *(undefined8 *)(param_4 + 0x58);
  *(undefined8 *)(param_4 + 0x50) = 0;
  *(undefined8 *)(param_4 + 0x58) = 0;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,param_4 + 0x60);
                    /* try { // try from 00a547a4 to 00a547ab has its CatchHandler @ 00a54964 */
  FUN_00a54ec0(param_1,*param_1 + (long)(int)param_1[1] * 0x70 + -0x70);
  iVar1 = (int)param_1[1] - param_2;
  iVar2 = iVar1 + -2;
  if (iVar2 != 0 && 1 < iVar1) {
    lVar6 = *param_1 + (long)param_2 * 0x70;
    if (iVar1 + -1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
                    /* try { // try from 00a547d8 to 00a547db has its CatchHandler @ 00a54960 */
    FUN_00a54978(lVar6 + 0x70,lVar6,iVar2);
  }
  lVar6 = *param_1 + (long)param_2 * 0x70;
  FUN_0121cd54(lVar6,&local_c0,0,0x7fffffff);
  FUN_0121cd54(lVar6 + 0x10,&local_b0,0,0x7fffffff);
  FUN_0121cd54(lVar6 + 0x20,&local_a0,0,0x7fffffff);
  uVar3 = local_90;
  uVar4 = (undefined4)local_88;
  uVar5 = local_88._4_4_;
  local_90 = 0;
  local_88 = 0;
  local_50 = *(undefined8 *)(lVar6 + 0x30);
  *(undefined8 *)(lVar6 + 0x30) = uVar3;
  local_48 = *(undefined4 *)(lVar6 + 0x38);
  *(undefined4 *)(lVar6 + 0x38) = uVar4;
  local_44 = *(undefined4 *)(lVar6 + 0x3c);
  *(undefined4 *)(lVar6 + 0x3c) = uVar5;
  FUN_006a769c(&local_50);
  FUN_0121cd54(lVar6 + 0x40,&local_80,0,0x7fffffff);
  FUN_0072ec74(lVar6 + 0x50,&local_70);
  FUN_0121cd54(lVar6 + 0x60,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
  if ((int)local_68 != 0) {
    iVar2 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar6 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar6 + -1) * 0x10));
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
  FUN_006a769c(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  return;
}

