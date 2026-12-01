// rea decompile_all
// name: FUN_009bf498
// address: 0x9bf498
// body: available
// range: 0x9bf498-0x9bf5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009bf498(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *__s2;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *local_70;
  uint local_68;
  
  (**(code **)(*param_1 + 0x20))(&local_70);
  if (local_68 == 0) {
    bVar4 = true;
  }
  else {
    if (local_68 == *(uint *)(param_2 + 1)) {
      param_2 = (undefined8 *)*param_2;
      puVar1 = param_2 + (long)(int)local_68 * 2;
LAB_009bf4f8:
      iVar2 = *(int *)(param_2 + 1);
      uVar6 = (ulong)local_68;
      puVar7 = local_70;
      __s2 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        __s2 = (undefined4 *)*param_2;
      }
      do {
        iVar3 = *(int *)((long)*(void **)*puVar7 + -4);
        iVar5 = iVar2;
        if (iVar3 <= iVar2) {
          iVar5 = iVar3;
        }
        if (iVar5 == 0) {
          if (iVar3 == iVar2) goto LAB_009bf558;
        }
        else {
          iVar5 = memcmp(*(void **)*puVar7,__s2,(long)iVar5);
          if (iVar5 == 0 && iVar3 == iVar2) goto LAB_009bf558;
        }
        uVar6 = uVar6 - 1;
        puVar7 = puVar7 + 1;
        if (uVar6 == 0) break;
      } while( true );
    }
    bVar4 = false;
  }
LAB_009bf580:
  FUN_00805638(&local_70);
  return bVar4;
LAB_009bf558:
  if (((int)uVar6 == 0) || (param_2 = param_2 + 2, param_2 == puVar1)) goto LAB_009bf568;
  goto LAB_009bf4f8;
LAB_009bf568:
  bVar4 = (int)uVar6 != 0;
  goto LAB_009bf580;
}

