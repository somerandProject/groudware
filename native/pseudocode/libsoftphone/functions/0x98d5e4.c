// rea decompile_all
// name: FUN_0098d5e4
// address: 0x98d5e4
// body: available
// range: 0x98d5e4-0x98d763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098d5e4(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined *local_d8;
  undefined4 local_d0;
  undefined8 *local_b8;
  int local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  undefined1 **local_88;
  undefined1 *apuStack_80 [2];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  
  *(undefined4 *)(param_1 + 1) = 0;
  local_d8 = &DAT_0028a274;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_d0 = 1;
                    /* try { // try from 0098d630 to 0098d63b has its CatchHandler @ 0098d770 */
  FUN_0121c414(auStack_98,&local_d8);
  local_88 = &local_70;
                    /* try { // try from 0098d64c to 0098d65f has its CatchHandler @ 0098d764 */
  FUN_0121c350(apuStack_80,auStack_98,0,0x7fffffff);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c4d4(auStack_98);
  iVar1 = *(int *)(param_2 + 0x10);
  if (0 < iVar1) {
    lVar2 = 0;
    lVar3 = 0;
    puVar4 = (undefined8 *)((ulong)&local_d8 | 4);
    do {
      lVar5 = *(long *)(param_2 + 8);
      if (*(char *)(lVar5 + lVar2 + 8) == '\0') {
        local_a0 = *(undefined4 *)(local_88 + 1);
        local_a8 = &DAT_002bc31a;
        if ((undefined4 *)*local_88 != (undefined4 *)0x0) {
          local_a8 = (undefined4 *)*local_88;
        }
                    /* try { // try from 0098d6e4 to 0098d6ef has its CatchHandler @ 0098d780 */
        local_88 = apuStack_80;
        FUN_0121d03c(param_1,&local_a8);
        lVar5 = *(long *)(lVar5 + lVar2);
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined8 *)((long)puVar4 + 0xe) = 0;
        local_d8 = (undefined *)CONCAT44(local_d8._4_4_,1);
                    /* try { // try from 0098d704 to 0098d70b has its CatchHandler @ 0098d77c */
        FUN_0104fb8c(&local_d8,*(undefined8 *)(lVar5 + 0x20));
        local_b0 = (int)local_d8 + -1;
                    /* try { // try from 0098d71c to 0098d727 has its CatchHandler @ 0098d778 */
        local_b8 = puVar4;
        FUN_0121d03c(param_1,&local_b8);
        iVar1 = *(int *)(param_2 + 0x10);
      }
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (lVar3 < iVar1);
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(apuStack_80);
  return;
}

