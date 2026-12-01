// rea decompile_all
// name: FUN_00b179f4
// address: 0xb179f4
// body: available
// range: 0xb179f4-0xb17cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb17a44 to 0xb17fe4 FUN_00b17fe4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b179f4(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  if ((int)param_1[1] == param_2) {
    FUN_00b17fe4(param_1,param_4);
    return;
  }
  local_d8 = local_cc;
  local_d0 = 0;
  local_cc[0] = 0;
  FUN_0121c688(&local_d8,param_4);
  local_c8 = local_bc;
  local_c0 = 0;
  local_bc[0] = 0;
  FUN_0121c688(&local_c8,param_4 + 0x10);
  local_b8 = local_ac;
  local_b0 = 0;
  local_ac[0] = 0;
  FUN_0121c688(&local_b8,param_4 + 0x20);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = 0;
  FUN_0121c688(&local_a8,param_4 + 0x30);
  local_98 = local_8c;
  local_90 = 0;
  local_8c[0] = 0;
  FUN_0121c688(&local_98,param_4 + 0x40);
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  FUN_0121c688(&local_88,param_4 + 0x50);
  local_78 = *(undefined4 *)(param_4 + 0x60);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,param_4 + 0x68);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,param_4 + 0x78);
  FUN_00b17fe4(param_1,*param_1 + (long)(int)param_1[1] * 0x88 + -0x88);
  iVar1 = (int)param_1[1] - param_2;
  iVar2 = iVar1 + -2;
  if (iVar2 != 0 && 1 < iVar1) {
    if (iVar1 + -1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
    lVar3 = *param_1 + (long)param_2 * 0x88;
    FUN_00ad10bc(lVar3 + 0x88,lVar3,iVar2);
  }
  lVar3 = *param_1 + (long)param_2 * 0x88;
  FUN_0121cd54(lVar3,&local_d8,0,0x7fffffff);
  FUN_0121cd54(lVar3 + 0x10,&local_c8,0,0x7fffffff);
  FUN_0121cd54(lVar3 + 0x20,&local_b8,0,0x7fffffff);
  FUN_0121cd54(lVar3 + 0x30,&local_a8,0,0x7fffffff);
  FUN_0121cd54(lVar3 + 0x40,&local_98,0,0x7fffffff);
  FUN_0121cd54(lVar3 + 0x50,&local_88,0,0x7fffffff);
  *(undefined4 *)(lVar3 + 0x60) = local_78;
  FUN_0121cd54(lVar3 + 0x68,&local_70,0,0x7fffffff);
  FUN_0121cd54(lVar3 + 0x78,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_b8);
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_d8);
  return;
}

