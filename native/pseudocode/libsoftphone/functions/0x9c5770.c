// rea decompile_all
// name: FUN_009c5770
// address: 0x9c5770
// body: available
// range: 0x9c5770-0x9c58cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009c5770(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined4 *__s2;
  int iVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_68;
  
  if (0 < (int)*(uint *)(param_2 + 1)) {
    uVar5 = (ulong)*(uint *)(param_2 + 1);
    do {
      piVar4 = (int *)(*param_2 + (uVar5 - 1 & 0xffffffff) * 0x18);
      piVar3 = piVar4 + 2;
      if (*piVar4 != 3) {
        piVar3 = (int *)&DAT_0148bc00;
      }
      local_70 = *(undefined8 *)piVar3;
      local_68 = piVar3[2];
      local_80 = 0;
      uStack_78 = 0;
                    /* try { // try from 009c5810 to 009c581b has its CatchHandler @ 009c58cc */
      FUN_0076ca50(&local_80,&local_70);
                    /* try { // try from 009c581c to 009c5853 has its CatchHandler @ 009c5914 */
      piVar3 = (int *)FUN_0073a84c(&local_80,&PTR_s_contactId_013ceed8);
      if (*piVar3 == 1) {
        piVar4 = *(int **)(piVar3 + 2);
        iVar2 = piVar3[4];
      }
      else {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        iVar2 = 0;
        piVar4 = piVar3 + 5;
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar4;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      piVar3 = &DAT_002bc31a;
      if (piVar4 != (int *)0x0) {
        piVar3 = piVar4;
      }
      __s2 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        __s2 = (undefined4 *)*param_3;
      }
      if ((iVar2 == *(int *)(param_3 + 1)) &&
         ((iVar2 == 0 || (iVar2 = memcmp(piVar3,__s2,(long)iVar2), iVar2 == 0)))) {
        FUN_006772d4(&local_80);
        return (int)uVar5 + -1;
      }
      FUN_006772d4(&local_80);
      bVar1 = 1 < uVar5;
      uVar5 = uVar5 - 1;
    } while (bVar1);
  }
  return -1;
}

