// rea decompile_all
// name: FUN_00c29604
// address: 0xc29604
// body: available
// range: 0xc29604-0xc29803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c29604(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    lVar6 = *param_1 + (long)(int)param_2 * 0x40;
    FUN_00773338(lVar6,param_4);
    *(undefined8 *)(lVar6 + 0x30) = 0;
    *(undefined8 *)(lVar6 + 0x38) = 0;
    *(undefined8 *)(lVar6 + 0x30) = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(param_4 + 0x30) = 0;
    *(undefined4 *)(lVar6 + 0x38) = *(undefined4 *)(param_4 + 0x38);
    *(undefined4 *)(param_4 + 0x38) = 0;
    uVar4 = *(undefined4 *)(lVar6 + 0x3c);
    *(undefined4 *)(lVar6 + 0x3c) = *(undefined4 *)(param_4 + 0x3c);
    *(undefined4 *)(param_4 + 0x3c) = uVar4;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_00773338(auStack_80,param_4);
    local_50 = *(undefined8 *)(param_4 + 0x30);
    local_48 = *(undefined8 *)(param_4 + 0x38);
    *(undefined8 *)(param_4 + 0x30) = 0;
    *(undefined8 *)(param_4 + 0x38) = 0;
    lVar6 = *param_1 + (long)(int)param_1[1] * 0x40;
    lVar7 = *param_1 + ((long)(int)param_1[1] + -1) * 0x40;
                    /* try { // try from 00c296b8 to 00c296c3 has its CatchHandler @ 00c29808 */
    FUN_00773338(lVar6,lVar7);
    uVar5 = *(undefined8 *)(lVar7 + 0x30);
    uVar8 = *(undefined8 *)(lVar7 + 0x38);
    *(undefined8 *)(lVar7 + 0x30) = 0;
    *(undefined8 *)(lVar6 + 0x30) = uVar5;
    *(undefined8 *)(lVar6 + 0x38) = 0;
    *(undefined8 *)(lVar6 + 0x38) = uVar8;
    *(undefined4 *)(lVar7 + 0x38) = 0;
    *(undefined4 *)(lVar7 + 0x3c) = 0;
    lVar6 = param_1[1];
    iVar1 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar7 = (long)(int)param_2 + 1;
      iVar2 = (int)lVar6 + ~param_2;
      iVar1 = iVar1 - (int)lVar7;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00c29720 to 00c29723 has its CatchHandler @ 00c29804 */
      FUN_00c2981c(*param_1 + lVar7 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar2);
    }
    lVar7 = (long)(int)param_2;
    lVar6 = *param_1;
    puVar3 = (undefined1 *)(lVar6 + lVar7 * 0x40);
                    /* try { // try from 00c29734 to 00c2977f has its CatchHandler @ 00c29808 */
    FUN_0121cbc8(puVar3,auStack_80,0,0x7fffffff);
    FUN_0121cbc8(puVar3 + 0x10,auStack_70,0,0x7fffffff);
    local_40 = local_60;
    local_38 = local_58;
    FUN_00978560(lVar6 + lVar7 * 0x40 + 0x20,&local_40);
    if (puVar3 != auStack_80) {
      lVar6 = lVar6 + lVar7 * 0x40;
      local_40 = *(undefined8 *)(lVar6 + 0x30);
      *(undefined8 *)(lVar6 + 0x30) = local_50;
      local_38 = *(undefined4 *)(lVar6 + 0x38);
      *(undefined4 *)(lVar6 + 0x38) = (undefined4)local_48;
      uStack_34 = *(undefined4 *)(lVar6 + 0x3c);
      *(undefined4 *)(lVar6 + 0x3c) = local_48._4_4_;
      local_50 = 0;
      local_48 = 0;
      FUN_0076c834(&local_40);
    }
    FUN_0076c834(&local_50);
    FUN_0076c990(&local_60);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
  }
  return;
}

