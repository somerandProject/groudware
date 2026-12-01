// rea decompile_all
// name: FUN_0094456c
// address: 0x94456c
// body: available
// range: 0x94456c-0x944733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094456c(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined1 **ppuVar2;
  short *psVar3;
  undefined8 local_100;
  undefined1 *puStack_f8;
  undefined8 uStack_f0;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined1 *puStack_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar3 = *(short **)(param_2 + 0x68), (char)*psVar3 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar3 != 0x3033 || (char)psVar3[1] != '4')))))) {
    FUN_00942660(param_1);
    puStack_f8 = (undefined1 *)((long)&uStack_f0 + 4);
    local_e8 = (undefined1 *)((long)&local_e0 + 4);
    local_100 = 0;
    puStack_d8 = (undefined1 *)((long)&uStack_d0 + 4);
    uStack_d0 = 0;
    local_c0 = 0;
    local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
    local_c8 = (undefined1 *)((long)&local_c0 + 4);
    uStack_68 = 0;
    puStack_78 = (undefined1 *)((long)&uStack_70 + 4);
    local_a0 = 0;
    uStack_f0 = 0;
    local_e0 = 0;
    uStack_b8 = 0;
    uStack_a8 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    local_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
                    /* try { // try from 009446d0 to 009446df has its CatchHandler @ 00944738 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_100,0);
    FUN_0082d708(&uStack_40);
    FUN_0082f6b8(&local_50);
    FUN_0121c4d4(&puStack_78);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c8);
    FUN_0121c4d4(&puStack_d8);
    FUN_0121c4d4(&local_e8);
    ppuVar2 = (undefined1 **)((ulong)&local_100 | 8);
  }
  else {
    uVar1 = FUN_00b63c1c(param_2);
    FUN_00942b34(&local_100,uVar1,uVar1);
                    /* try { // try from 009445cc to 009445db has its CatchHandler @ 00944734 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_100,1);
    FUN_0082d708(&uStack_40);
    FUN_0082f6b8(&local_50);
    FUN_0121c4d4(&puStack_78);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c8);
    FUN_0121c4d4(&puStack_d8);
    FUN_0121c4d4(&local_e8);
    ppuVar2 = &puStack_f8;
  }
  FUN_0121c4d4(ppuVar2);
  return;
}

