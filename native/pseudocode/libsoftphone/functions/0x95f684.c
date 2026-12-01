// rea decompile_all
// name: FUN_0095f684
// address: 0x95f684
// body: available
// range: 0x95f684-0x95f7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0095f684(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *__s2;
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  void *__s1;
  int iVar5;
  long lVar6;
  undefined8 local_80;
  undefined4 local_78;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  int local_58;
  
  lVar6 = *param_1;
  if (lVar6 == 0) {
    __s1 = (void *)*param_2;
    iVar5 = *(int *)(param_2 + 1);
  }
  else {
    iVar5 = *(int *)(param_2 + 1);
    __s1 = (void *)*param_2;
    do {
      iVar1 = *(int *)(lVar6 + 0x20);
      iVar4 = iVar1;
      if (iVar5 <= iVar1) {
        iVar4 = iVar5;
      }
      if (iVar4 == 0) {
LAB_0095f6c8:
        bVar3 = iVar5 < iVar1;
        if (iVar5 == iVar1) {
          local_80 = *param_3;
          local_78 = *(undefined4 *)(param_3 + 1);
          FUN_0095f808(lVar6 + 0x28,&local_80);
          return param_1;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar6 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar6 + 0x18);
        }
        iVar4 = memcmp(__s1,__s2,(long)iVar4);
        bVar3 = iVar4 < 0;
        if (iVar4 == 0) goto LAB_0095f6c8;
      }
      lVar6 = *(long *)(lVar6 + (ulong)!bVar3 * 8);
    } while (lVar6 != 0);
  }
  local_60 = __s1;
  local_58 = iVar5;
  FUN_0121c414(&local_80,&local_60);
                    /* try { // try from 0095f740 to 0095f747 has its CatchHandler @ 0095f7f4 */
  FUN_0095ffb4(&local_70,param_3);
                    /* try { // try from 0095f748 to 0095f757 has its CatchHandler @ 0095f7e0 */
  FUN_0095fa64(param_1,&local_80,0);
  uVar2 = local_68._4_4_;
  lVar6 = (long)(int)local_68._4_4_;
  local_68 = (ulong)local_68._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_70,0,lVar6 * 0x28);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  return param_1;
}

