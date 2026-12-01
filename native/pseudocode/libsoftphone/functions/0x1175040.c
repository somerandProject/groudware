// rea decompile_all
// name: FUN_01175040
// address: 0x1175040
// body: available
// range: 0x1175040-0x1175183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01175040(long *param_1,undefined8 *param_2)

{
  undefined4 *__s2;
  undefined4 *__s1;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_58;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar6 = *param_1;
  if (uVar1 != 0) {
    uVar7 = 0;
    iVar2 = *(int *)(param_2 + 1);
    __s2 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      __s2 = (undefined4 *)*param_2;
    }
    do {
      puVar4 = *(undefined8 **)(lVar6 + uVar7 * 8);
      puVar5 = (undefined4 *)*puVar4;
      __s1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        __s1 = puVar5;
      }
      if ((*(int *)(puVar4 + 1) == iVar2) &&
         ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
        if (((uint)uVar7 != uVar1) &&
           (lVar6 = *(long *)(lVar6 + (long)(int)(uint)uVar7 * 8), lVar6 != 0)) {
          return lVar6;
        }
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
  }
  FUN_0117b4c0(&local_58);
  iVar2 = (int)param_1[1];
  if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01175108 to 01175117 has its CatchHandler @ 01175184 */
    FUN_0117b090(param_1,(long)iVar2,0,local_58,1);
    iVar3 = (int)param_1[1];
  }
  else {
    iVar3 = iVar2 + 1;
    *(undefined8 *)(*param_1 + (long)iVar2 * 8) = local_58;
    *(int *)(param_1 + 1) = iVar3;
  }
  local_58 = 0;
  lVar6 = *(long *)(*param_1 + (long)(iVar3 + -1) * 8);
  FUN_00ce0a68(0);
  local_58 = 0xffffffffffffffff;
  FUN_0121cbc8(lVar6,param_2,0,0x7fffffff);
  return lVar6;
}

