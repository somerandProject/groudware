// rea decompile_all
// name: FUN_00b288bc
// address: 0xb288bc
// body: available
// range: 0xb288bc-0xb289f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b289a4) */
/* WARNING: Removing unreachable block (ram,0x00b289bc) */

long FUN_00b288bc(long *param_1,undefined8 *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  void *__s1;
  long lVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  long local_38;
  
  lVar6 = *param_1;
  if (lVar6 != 0) {
    iVar4 = *(int *)(param_2 + 1);
    __s1 = (void *)*param_2;
    do {
      iVar1 = *(int *)(lVar6 + 0x20);
      iVar3 = iVar1;
      if (iVar4 <= iVar1) {
        iVar3 = iVar4;
      }
      if (iVar3 == 0) {
LAB_00b288f8:
        bVar2 = iVar4 < iVar1;
        if (iVar4 == iVar1) {
          local_38 = lVar6 + 0x18;
          goto LAB_00b289d4;
        }
      }
      else {
        iVar3 = memcmp(__s1,*(void **)(lVar6 + 0x18),(long)iVar3);
        bVar2 = iVar3 < 0;
        if (iVar3 == 0) goto LAB_00b288f8;
      }
      lVar6 = *(long *)(lVar6 + (ulong)!bVar2 * 8);
    } while (lVar6 != 0);
  }
  local_38 = 0;
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_60 = &DAT_003217e4;
                    /* try { // try from 00b28960 to 00b2896f has its CatchHandler @ 00b289f4 */
  FUN_00b29e3c(param_1,&local_70,&local_38);
  if (*(int *)(local_60 + -4) != 0) {
    puVar5 = local_60 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar5);
    if (iVar4 == 1) {
      operator_delete__(puVar5);
    }
  }
LAB_00b289d4:
  return local_38 + 0x10;
}

