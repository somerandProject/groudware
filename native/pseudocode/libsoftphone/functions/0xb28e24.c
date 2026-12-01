// rea decompile_all
// name: FUN_00b28e24
// address: 0xb28e24
// body: available
// range: 0xb28e24-0xb29047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b29004) */
/* WARNING: Removing unreachable block (ram,0x00b28fa4) */
/* WARNING: Removing unreachable block (ram,0x00b28fa8) */
/* WARNING: Removing unreachable block (ram,0x00b28fc4) */
/* WARNING: Removing unreachable block (ram,0x00b28fd8) */
/* WARNING: Removing unreachable block (ram,0x00b28fe8) */
/* WARNING: Removing unreachable block (ram,0x00b28fec) */
/* WARNING: Removing unreachable block (ram,0x00b29018) */

long FUN_00b28e24(long *param_1,undefined8 *param_2)

{
  undefined4 *__s2;
  int iVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  void *__s1;
  long lVar6;
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  void *local_60;
  int local_58;
  long local_38;
  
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
      iVar3 = iVar1;
      if (iVar5 <= iVar1) {
        iVar3 = iVar5;
      }
      if (iVar3 == 0) {
LAB_00b28e64:
        bVar2 = iVar5 < iVar1;
        if (iVar5 == iVar1) {
          local_38 = lVar6 + 0x18;
          goto LAB_00b29028;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar6 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar6 + 0x18);
        }
        iVar3 = memcmp(__s1,__s2,(long)iVar3);
        bVar2 = iVar3 < 0;
        if (iVar3 == 0) goto LAB_00b28e64;
      }
      lVar6 = *(long *)(lVar6 + (ulong)!bVar2 * 8);
    } while (lVar6 != 0);
  }
  local_38 = 0;
                    /* try { // try from 00b28ed0 to 00b28edb has its CatchHandler @ 00b29058 */
  local_60 = __s1;
  local_58 = iVar5;
  FUN_0121c414(auStack_80,&local_60);
  local_70 = (void *)0x0;
  local_68 = 0;
                    /* try { // try from 00b28ef0 to 00b28eff has its CatchHandler @ 00b29048 */
  FUN_00b2a408(param_1,auStack_80,&local_38);
  if ((int)local_68 != 0) {
    iVar5 = (int)local_68;
    while( true ) {
      iVar5 = iVar5 + -1;
      lVar6 = (long)(int)local_68;
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar6 + -1));
      plVar4 = *(long **)((long)local_70 + (lVar6 + -1) * 0x10 + 8);
      if ((plVar4 != (long *)0x0) &&
         (iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc), iVar3 == 1)) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
      if (iVar5 == 0) break;
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_80);
LAB_00b29028:
  return local_38 + 0x10;
}

