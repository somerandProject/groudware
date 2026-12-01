// rea decompile_all
// name: FUN_0080449c
// address: 0x80449c
// body: available
// range: 0x80449c-0x8045db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0080449c(long *param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  long local_58;
  
  lVar5 = *param_1;
  if (lVar5 != 0) {
    iVar1 = *(int *)(param_2 + 1);
    __s1 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      __s1 = (undefined4 *)*param_2;
    }
    do {
      iVar2 = *(int *)(lVar5 + 0x20);
      iVar4 = iVar2;
      if (iVar1 <= iVar2) {
        iVar4 = iVar1;
      }
      if (iVar4 == 0) {
LAB_008044e8:
        bVar3 = iVar1 < iVar2;
        if (iVar1 == iVar2) {
          local_58 = lVar5 + 0x18;
          goto LAB_008045bc;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar5 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar5 + 0x18);
        }
        iVar4 = memcmp(__s1,__s2,(long)iVar4);
        bVar3 = iVar4 < 0;
        if (iVar4 == 0) goto LAB_008044e8;
      }
      lVar5 = *(long *)(lVar5 + (ulong)!bVar3 * 8);
    } while (lVar5 != 0);
  }
  local_58 = 0;
  local_88 = (undefined1 *)((long)&uStack_80 + 4);
  uStack_80 = 0;
                    /* try { // try from 00804550 to 00804567 has its CatchHandler @ 008045f8 */
  FUN_0121c350(auStack_78,param_2,0,0x7fffffff);
  local_68 = local_5c;
  local_60 = 0;
  local_5c[0] = 0;
  FUN_0121c688(&local_68,&local_88);
                    /* try { // try from 00804584 to 00804593 has its CatchHandler @ 008045dc */
  FUN_0080b778(param_1,auStack_78,&local_58);
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(&local_88);
LAB_008045bc:
  return local_58 + 0x10;
}

