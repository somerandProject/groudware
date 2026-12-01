// rea decompile_all
// name: FUN_00bdf080
// address: 0xbdf080
// body: available
// range: 0xbdf080-0xbdf1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bdf080(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  
  iVar1 = FUN_009d7a8c(*(undefined8 *)(DAT_014693a0 + 0x828));
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      uVar3 = FUN_009d7a94(*(undefined8 *)(DAT_014693a0 + 0x828),iVar1);
      plVar4 = (long *)FUN_009d6938();
      plVar5 = (long *)FUN_009d6994(uVar3);
      if ((*(int *)(*plVar4 + -4) != 0) && (*(int *)(*plVar5 + -4) != 0)) {
        local_68 = 0;
        puVar6 = (undefined4 *)*plVar4;
        local_80 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_80 = puVar6;
        }
        local_78 = puVar6[-1];
                    /* try { // try from 00bdf15c to 00bdf167 has its CatchHandler @ 00bdf200 */
        local_70 = (undefined4 *)((long)&local_68 + 4);
        uVar3 = FUN_0121d03c(&local_70,&local_80);
        local_90 = &DAT_00271aca;
        local_88 = 1;
                    /* try { // try from 00bdf170 to 00bdf197 has its CatchHandler @ 00bdf204 */
        uVar3 = FUN_0121d03c(uVar3,&local_90);
        puVar6 = (undefined4 *)*plVar5;
        local_a0 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_a0 = puVar6;
        }
        local_98 = puVar6[-1];
        FUN_0121d03c(uVar3,&local_a0);
        local_b0 = &DAT_002bc31a;
        if (local_70 != (undefined4 *)0x0) {
          local_b0 = local_70;
        }
        local_a8 = (undefined4)local_68;
                    /* try { // try from 00bdf1b0 to 00bdf1c3 has its CatchHandler @ 00bdf200 */
        iVar2 = FUN_00bde160(param_1,1,&local_b0,0);
        FUN_0121c4d4(&local_70);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar1 = iVar1 + 1;
      iVar2 = FUN_009d7a8c(*(undefined8 *)(DAT_014693a0 + 0x828));
    } while (iVar1 < iVar2);
  }
  return 0;
}

