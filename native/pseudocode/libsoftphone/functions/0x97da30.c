// rea decompile_all
// name: FUN_0097da30
// address: 0x97da30
// body: available
// range: 0x97da30-0x97db73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097da30(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined6 local_54;
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  ulong local_40;
  int local_38;
  char *local_30;
  undefined8 uStack_28;
  
  if (*(int *)(param_1 + 0x38) == 2) {
    uVar2 = *(uint *)(param_1 + 0x88);
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(param_1 + 0x80) + 0x40);
      do {
        if (*puVar5 < 6) {
          iVar6 = *(int *)(&DAT_002d023c + (long)(int)*puVar5 * 4);
        }
        else {
          iVar6 = 1;
        }
        uVar4 = iVar6 + uVar4;
        uVar3 = uVar3 - 1;
        puVar5 = puVar5 + 0x32;
      } while (uVar3 != 0);
    }
    if (uVar4 == uVar2) {
      local_54 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_4e = 0;
      uStack_4c = 0;
      local_60 = 1;
      uStack_28 = 0xd;
      local_30 = "messageResult";
                    /* try { // try from 0097dad4 to 0097dadf has its CatchHandler @ 0097db78 */
      FUN_0104f834(&local_60,8);
    }
    else {
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 0x28);
      }
      uStack_58 = *(undefined4 *)(param_1 + 0x30);
      local_60 = (int)puVar1;
      uStack_5c = (undefined4)((ulong)puVar1 >> 0x20);
      FUN_0096d20c(&local_60);
      local_54 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_4e = 0;
      uStack_4c = 0;
      uStack_28 = 0xd;
      local_30 = "messageResult";
      local_60 = 1;
                    /* try { // try from 0097db38 to 0097db43 has its CatchHandler @ 0097db74 */
      FUN_0104f834(&local_60,4);
    }
    local_40 = (ulong)&local_60 | 4;
    local_38 = local_60 + -1;
    FUN_006b67d8(param_1,&local_30,&local_40);
  }
  return;
}

