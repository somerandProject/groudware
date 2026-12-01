// rea decompile_all
// name: FUN_00f28564
// address: 0xf28564
// body: available
// range: 0xf28564-0xf28693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f28564(long param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined *puVar2;
  long *plVar3;
  size_t sVar4;
  ulong *puVar5;
  byte *pbVar6;
  undefined8 uVar7;
  byte *pbVar8;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  plVar3 = operator_new(0x10);
  uVar7 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00f28590 to 00f285a3 has its CatchHandler @ 00f286cc */
  FUN_00f2511c(local_68,param_2,&DAT_00271aca);
  puVar2 = PTR_DAT_0141b898;
  sVar4 = strlen(PTR_DAT_0141b898);
                    /* try { // try from 00f285bc to 00f285c7 has its CatchHandler @ 00f286b4 */
  puVar5 = (ulong *)FUN_00f1cf34(local_68,puVar2,sVar4);
  local_40 = (void *)puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  pvVar1 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar1 = local_40;
  }
                    /* try { // try from 00f285f8 to 00f28607 has its CatchHandler @ 00f28694 */
  FUN_00f38e90(plVar3,uVar7,pvVar1,0);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  pbVar8 = *(byte **)(param_1 + 0x220);
  if (pbVar8 != *(byte **)(param_1 + 0x228)) {
    do {
      if ((*pbVar8 & 1) == 0) {
        pbVar6 = pbVar8 + 1;
      }
      else {
        pbVar6 = *(byte **)(pbVar8 + 0x10);
      }
      FUN_00f39178(plVar3,pbVar6);
      pbVar8 = pbVar8 + 0x18;
    } while (pbVar8 != *(byte **)(param_1 + 0x228));
  }
  FUN_00f39390(plVar3);
  (**(code **)(*plVar3 + 8))(plVar3);
  return;
}

