// rea decompile_all
// name: FUN_010e1d58
// address: 0x10e1d58
// body: available
// range: 0x10e1d58-0x10e1f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e1d58(long *param_1,long param_2,long param_3,long *param_4,undefined8 *param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined1 auStack_f0 [16];
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_50 = (char *)*param_5;
  plVar1 = param_1 + 3;
  uStack_48 = *(undefined4 *)(param_5 + 1);
  *param_5 = 0;
  *(undefined4 *)(param_5 + 1) = 0;
  FUN_0121c414(auStack_f0,&local_50);
  lStack_c8 = param_4[1];
  local_d0 = *param_4;
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  local_e0 = param_2;
  lStack_d8 = param_3;
  FUN_0121c688(&local_c0,auStack_f0);
  iVar2 = (int)param_1[4];
  if (iVar2 == *(int *)((long)param_1 + 0x24)) {
                    /* try { // try from 010e1de8 to 010e1dfb has its CatchHandler @ 010e1f80 */
    FUN_00d236cc(plVar1,(long)iVar2,0,&local_e0);
  }
  else {
    plVar6 = (long *)(param_1[3] + (long)iVar2 * 0x30);
    plVar6[1] = lStack_d8;
    *plVar6 = local_e0;
    plVar6[3] = lStack_c8;
    plVar6[2] = local_d0;
    *(undefined4 *)(plVar6 + 5) = 0;
    *(undefined1 *)((long)plVar6 + 0x2c) = 0;
    plVar6[4] = (long)plVar6 + 0x2c;
    FUN_0121c688(plVar6 + 4,&local_c0);
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
  }
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(auStack_f0);
  (**(code **)(*param_1 + 0x30))(param_1,plVar1);
  lVar3 = *param_4;
  lVar4 = param_4[1];
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,lVar3,lVar4,param_1 + 1,0,uVar5);
  lVar3 = local_e0;
  if (local_e0 != 0) {
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 010e1ec8 to 010e1f2b has its CatchHandler @ 010e1fa0 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar3 = lVar3 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar3,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x3e;
    local_90 = "ali::network::http::basic_request::transfer_decoder::set_error";
    local_a0 = local_60;
    FUN_0117d7a0(lVar3,&local_90,&local_a0);
    FUN_0117dc58(lVar3,&local_b0);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 5;
    local_50 = "Error";
    uStack_58 = 3;
                    /* try { // try from 010e1f4c to 010e1f5f has its CatchHandler @ 010e1f9c */
    FUN_00cb9ce0(&local_e0,&local_50,&local_60,plVar1);
  }
  FUN_0109275c(&local_e0);
  return;
}

