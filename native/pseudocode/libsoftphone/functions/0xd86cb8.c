// rea decompile_all
// name: FUN_00d86cb8
// address: 0xd86cb8
// body: available
// range: 0xd86cb8-0xd86ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd86d00 to 0xd86a2c FUN_00d86a2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d86cb8(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  undefined6 uStack_a8;
  undefined2 uStack_a2;
  undefined6 uStack_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined8 local_78;
  undefined6 uStack_70;
  undefined2 uStack_6a;
  undefined6 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  void *local_50;
  undefined8 local_48;
  
  if ((int)param_1[1] == param_2) {
    FUN_00d86a2c(param_1,param_4);
    return;
  }
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  FUN_0121c688(&local_c0,param_4);
  local_b0 = *(undefined8 *)(param_4 + 0x10);
  local_98 = local_8c;
  local_90 = 0;
  uStack_a8 = (undefined6)*(undefined8 *)(param_4 + 0x18);
  uStack_a2 = (undefined2)*(undefined8 *)(param_4 + 0x1e);
  uStack_a0 = (undefined6)((ulong)*(undefined8 *)(param_4 + 0x1e) >> 0x10);
  local_8c[0] = 0;
  FUN_0121c688(&local_98,param_4 + 0x28);
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  FUN_0121c688(&local_88,param_4 + 0x38);
  local_78 = *(undefined8 *)(param_4 + 0x48);
  local_60 = local_54;
  local_58 = 0;
  uStack_70 = (undefined6)*(undefined8 *)(param_4 + 0x50);
  uStack_6a = (undefined2)*(undefined8 *)(param_4 + 0x56);
  uStack_68 = (undefined6)((ulong)*(undefined8 *)(param_4 + 0x56) >> 0x10);
  local_54[0] = 0;
  FUN_0121c688(&local_60,param_4 + 0x60);
  local_50 = *(void **)(param_4 + 0x70);
  local_48 = *(undefined8 *)(param_4 + 0x78);
  *(undefined8 *)(param_4 + 0x70) = 0;
  *(undefined8 *)(param_4 + 0x78) = 0;
  FUN_00d86a2c(param_1,*param_1 + (long)(int)param_1[1] * 0x80 + -0x80);
  iVar1 = (int)param_1[1] - param_2;
  iVar5 = iVar1 + -2;
  if (iVar5 != 0 && 1 < iVar1) {
    iVar1 = (int)param_1[1] - (param_2 + 1);
    if (iVar1 <= iVar5) {
      iVar5 = iVar1;
    }
    if (iVar5 != 0) {
      lVar3 = *param_1 + ((long)iVar5 + (long)(param_2 + 1)) * 0x80;
      lVar4 = *param_1 + ((long)param_2 + (long)iVar5) * 0x80;
      do {
        lVar4 = lVar4 + -0x80;
        lVar3 = lVar3 + -0x80;
        FUN_00d86940(lVar3,lVar4);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  FUN_00d86940(*param_1 + (long)param_2 * 0x80,&local_c0);
  uVar2 = local_48._4_4_;
  __n = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_50,0,__n);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_c0);
  return;
}

