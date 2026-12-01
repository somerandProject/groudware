// rea decompile_all
// name: FUN_00d8fbc0
// address: 0xd8fbc0
// body: available
// range: 0xd8fbc0-0xd8fc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8fbc0(int *param_1)

{
  void *__s;
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar1 = *param_1;
  puVar3 = (undefined8 *)((long)param_1 + 0xbU & 0xfffffffffffffff8);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar2 = (long)iVar1 + -1;
      *param_1 = (int)lVar2;
      *(undefined4 *)(puVar3 + lVar2 * 4 + 3) = 0;
      iVar1 = *(int *)((long)puVar3 + lVar2 * 0x20 + 0x1c);
      puVar5 = puVar3 + lVar2 * 4 + 2;
      __s = (void *)*puVar5;
      if (iVar1 != 0) {
        memset(__s,0,(long)iVar1);
        __s = (void *)*puVar5;
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      *puVar5 = 0xffffffffffffffff;
      puVar3[lVar2 * 4 + 3] = 0x3fffffff7fffffff;
      if (iVar4 == 0) break;
      iVar1 = *param_1;
    }
  }
  puVar3[0x11] = 0;
  puVar3[0x10] = 0;
  puVar3[0x13] = 0;
  puVar3[0x12] = 0;
  puVar3[0xd] = 0;
  puVar3[0xc] = 0;
  puVar3[0xf] = 0;
  puVar3[0xe] = 0;
  puVar3[9] = 0;
  puVar3[8] = 0;
  puVar3[0xb] = 0;
  puVar3[10] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  *param_1 = 0x7fffffff;
  return;
}

