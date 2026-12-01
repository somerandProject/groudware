// rea decompile_all
// name: FUN_00b56580
// address: 0xb56580
// body: available
// range: 0xb56580-0xb566af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b56580(long param_1,undefined8 *param_2,long param_3)

{
  undefined4 *__s2;
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  int *piVar5;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  
  if (*(long *)(param_3 + 0x28) != 0) {
    uVar4 = (ulong)*(uint *)(param_1 + 0x20);
    __s2 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      __s2 = (undefined4 *)*param_2;
    }
    if (0 < (int)*(uint *)(param_1 + 0x20)) {
      iVar1 = *(int *)(param_2 + 1);
      piVar5 = (int *)(*(long *)(param_1 + 0x18) + 8);
      do {
        __s1 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar5 + -2) != (undefined4 *)0x0) {
          __s1 = *(undefined4 **)(piVar5 + -2);
        }
        if (*piVar5 == iVar1) {
          if (iVar1 == 0) {
            return;
          }
          iVar2 = memcmp(__s1,__s2,(long)iVar1);
          if (iVar2 == 0) {
            return;
          }
        }
        piVar5 = piVar5 + 0x10;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    FUN_0121c350(auStack_90,param_2,0,0x7fffffff);
    plVar3 = *(long **)(param_3 + 0x28);
    uStack_60 = 0;
    local_58 = (long *)0x0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_61 = 0;
    uStack_70 = 0;
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b56658 to 00b5665b has its CatchHandler @ 00b566b4 */
      local_58 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_80);
    }
                    /* try { // try from 00b56660 to 00b5666b has its CatchHandler @ 00b566c8 */
    FUN_00b576b8((long *)(param_1 + 0x18),auStack_90);
    if (local_58 != (long *)0x0) {
                    /* try { // try from 00b56684 to 00b56687 has its CatchHandler @ 00b566b0 */
      (**(code **)(*local_58 + 0x18))(local_58,&local_80);
      local_58 = (long *)0x0;
    }
    FUN_0121c4d4(auStack_90);
  }
  return;
}

