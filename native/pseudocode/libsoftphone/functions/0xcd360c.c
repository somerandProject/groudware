// rea decompile_all
// name: FUN_00cd360c
// address: 0xcd360c
// body: available
// range: 0xcd360c-0xcd382f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcd3654 to 0xcd3324 FUN_00cd3324 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd360c(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined8 local_98;
  undefined6 uStack_90;
  undefined2 uStack_8a;
  undefined6 uStack_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined8 local_50;
  undefined8 local_48;
  
  if ((int)param_1[1] == param_2) {
    FUN_00cd3324(param_1,param_4);
    return;
  }
  local_c8 = local_bc;
  local_c0 = 0;
  local_bc[0] = 0;
  FUN_0121c688(&local_c8,param_4);
  local_b8 = local_ac;
  local_b0 = 0;
  local_ac[0] = 0;
  FUN_0121c688(&local_b8,param_4 + 0x10);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = 0;
  FUN_0121c688(&local_a8,param_4 + 0x20);
  local_98 = *(undefined8 *)(param_4 + 0x30);
  local_80 = local_74;
  local_78 = 0;
  uStack_90 = (undefined6)*(undefined8 *)(param_4 + 0x38);
  uStack_8a = (undefined2)*(undefined8 *)(param_4 + 0x3e);
  uStack_88 = (undefined6)((ulong)*(undefined8 *)(param_4 + 0x3e) >> 0x10);
  local_74[0] = 0;
  FUN_0121c688(&local_80,param_4 + 0x48);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,param_4 + 0x58);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,param_4 + 0x68);
  local_50 = *(undefined8 *)(param_4 + 0x78);
  local_48 = *(undefined8 *)(param_4 + 0x80);
  *(undefined8 *)(param_4 + 0x78) = 0;
  *(undefined8 *)(param_4 + 0x80) = 0;
                    /* try { // try from 00cd3744 to 00cd374b has its CatchHandler @ 00cd3830 */
  FUN_00cd3324(param_1,*param_1 + (long)(int)param_1[1] * 0x88 + -0x88);
  iVar1 = (int)param_1[1] - param_2;
  iVar4 = iVar1 + -2;
  if (iVar4 != 0 && 1 < iVar1) {
    iVar1 = (int)param_1[1] - (param_2 + 1);
    if (iVar1 <= iVar4) {
      iVar4 = iVar1;
    }
    if (iVar4 != 0) {
      lVar2 = *param_1 + ((long)iVar4 + (long)(param_2 + 1)) * 0x88;
      lVar3 = *param_1 + ((long)param_2 + (long)iVar4) * 0x88;
      do {
                    /* try { // try from 00cd379c to 00cd37a7 has its CatchHandler @ 00cd3834 */
        lVar3 = lVar3 + -0x88;
        lVar2 = lVar2 + -0x88;
        FUN_00cd39a4(lVar2,lVar3);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
                    /* try { // try from 00cd37cc to 00cd37d7 has its CatchHandler @ 00cd3830 */
  FUN_00cd39a4(*param_1 + (long)param_2 * 0x88,&local_c8);
  FUN_00cd09cc(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_b8);
  FUN_0121c4d4(&local_c8);
  return;
}

