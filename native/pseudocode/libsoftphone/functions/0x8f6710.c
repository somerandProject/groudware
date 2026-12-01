// rea decompile_all
// name: FUN_008f6710
// address: 0x8f6710
// body: available
// range: 0x8f6710-0x8f682b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_008f6710(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  void *__s2;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  
  __s2 = (void *)*param_2;
  *param_2 = 0;
  iVar4 = *(int *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = *(uint *)(param_1 + 1);
  lVar6 = *param_1;
  if (uVar1 != 0) {
    uVar7 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar6 + uVar7 * 8);
      iVar2 = *(int *)((long)__s1 + -4);
      iVar3 = iVar4;
      if (iVar2 <= iVar4) {
        iVar3 = iVar2;
      }
      if (iVar3 == 0) {
        if (iVar2 == iVar4) goto LAB_008f678c;
      }
      else {
        iVar3 = memcmp(__s1,__s2,(long)iVar3);
        if (iVar3 == 0 && iVar2 == iVar4) {
LAB_008f678c:
          if (((uint)uVar7 != uVar1) &&
             (puVar5 = *(undefined8 **)(lVar6 + (long)(int)(uint)uVar7 * 8),
             puVar5 != (undefined8 *)0x0)) {
            return puVar5;
          }
          break;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
  }
  if (((DAT_01459920 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01459920), iVar4 != 0)) {
    DAT_01459910 = &DAT_003217e4;
    DAT_01459918 = &DAT_003217e4;
    __cxa_atexit(FUN_008f70c8,&DAT_01459910,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_01459920);
  }
  return &DAT_01459910;
}

