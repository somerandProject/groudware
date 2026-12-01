// rea decompile_all
// name: FUN_00d34a0c
// address: 0xd34a0c
// body: available
// range: 0xd34a0c-0xd34b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d34a0c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  if (*(int *)(param_1 + 0x988) != 6) {
    FUN_0121c350(auStack_70,param_5,0,0x7fffffff);
    uStack_48 = param_4[1];
    local_50 = *param_4;
    local_40 = local_34;
    local_38 = 0;
    local_34[0] = 0;
    local_60 = param_2;
    uStack_58 = param_3;
    FUN_0121c688(&local_40,auStack_70);
    iVar1 = *(int *)(param_1 + 0x998);
    if (iVar1 == *(int *)(param_1 + 0x99c)) {
                    /* try { // try from 00d34a94 to 00d34aa3 has its CatchHandler @ 00d34b88 */
      FUN_00d236cc(param_1 + 0x990,(long)iVar1,0,&local_60);
    }
    else {
      puVar3 = (undefined8 *)(*(long *)(param_1 + 0x990) + (long)iVar1 * 0x30);
      puVar3[1] = uStack_58;
      *puVar3 = local_60;
      puVar3[3] = uStack_48;
      puVar3[2] = local_50;
      *(undefined4 *)(puVar3 + 5) = 0;
      *(undefined1 *)((long)puVar3 + 0x2c) = 0;
      puVar3[4] = (undefined1 *)((long)puVar3 + 0x2c);
      FUN_0121c688(puVar3 + 4,&local_40);
      *(int *)(param_1 + 0x998) = *(int *)(param_1 + 0x998) + 1;
    }
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(auStack_70);
    if (*(int *)(param_1 + 0x988) != 6) {
      if (*(int *)(param_1 + 0x988) - 1U < 2) {
        plVar2 = *(long **)(param_1 + 0xa68);
        *(undefined8 *)(param_1 + 0xa68) = 0;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
        plVar2 = *(long **)(param_1 + 0xa70);
        *(undefined8 *)(param_1 + 0xa70) = 0;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      *(undefined4 *)(param_1 + 0x988) = 6;
      FUN_0109f05c(param_1 + 0x9a0);
      if (*(int *)(param_1 + 0x988) - 3U < 2) {
        FUN_00d44a24(param_1);
        FUN_00d436dc(param_1);
      }
    }
  }
  return;
}

