// rea decompile_all
// name: FUN_01172870
// address: 0x1172870
// body: available
// range: 0x1172870-0x1172a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01172870(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  if ((((long *)*param_2 == (long *)0x0) ||
      (plVar4 = *(long **)*param_2, *(int *)((long)plVar4 + -4) != 0xb)) ||
     (*plVar4 != 0x6174733a66646970 || *(long *)((long)plVar4 + 3) != 0x7375746174733a66)) {
    uVar3 = 0;
  }
  else {
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
    local_60 = 0;
    local_58 = 0;
                    /* try { // try from 01172918 to 0117291f has its CatchHandler @ 01172a24 */
    FUN_0122ab08(&local_50);
    lVar5 = *param_2;
    uVar7 = *(undefined8 *)(lVar5 + 0x20);
    *(undefined8 *)(lVar5 + 0x20) = local_60;
    uVar8 = *(undefined8 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar5 + 0x28) = local_58;
    lVar5 = *param_2;
    local_40 = "pidf:basic";
    uVar6 = *(undefined8 *)(lVar5 + 0x10);
    local_38 = 10;
    *(undefined8 *)(lVar5 + 0x10) = local_50;
    uVar1 = *(undefined4 *)(lVar5 + 0x18);
    uVar2 = local_48._4_4_;
    *(undefined4 *)(lVar5 + 0x18) = (undefined4)local_48;
    local_48 = CONCAT44(*(undefined4 *)(lVar5 + 0x1c),uVar1);
    *(undefined4 *)(lVar5 + 0x1c) = uVar2;
                    /* try { // try from 0117298c to 0117299b has its CatchHandler @ 01172a10 */
    local_60 = uVar7;
    local_58 = uVar8;
    local_50 = uVar6;
    uVar3 = FUN_011724c8(&local_70,&local_50,&local_40);
    if ((uVar3 & 1) != 0) {
      FUN_0121c688(param_1,&local_70);
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      uVar8 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = local_60;
      *(undefined8 *)(param_1 + 0x18) = local_58;
      uVar7 = *(undefined8 *)(param_1 + 0x20);
      uVar9 = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x20) = local_50;
      *(undefined8 *)(param_1 + 0x28) = local_48;
      local_60 = uVar6;
      local_58 = uVar8;
      local_50 = uVar7;
      local_48 = uVar9;
    }
    thunk_FUN_0122acec(&local_50);
    FUN_00805638(&local_60);
    FUN_0121c4d4(&local_70);
  }
  return uVar3 & 1;
}

