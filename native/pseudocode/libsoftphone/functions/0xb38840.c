// rea decompile_all
// name: FUN_00b38840
// address: 0xb38840
// body: available
// range: 0xb38840-0xb38ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b38840(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 long param_5)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined4 local_a0;
  undefined3 uStack_9c;
  bool local_99;
  void *local_98;
  int local_90;
  undefined4 local_88;
  undefined3 uStack_84;
  bool local_81;
  void *local_80;
  int local_78;
  int local_74;
  void *local_70;
  int local_68;
  int local_64;
  
  lVar5 = *(long *)(param_2 + 8);
  if (lVar5 != 0) {
    iVar1 = *(int *)(param_3 + 1);
    __s1 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      __s1 = (undefined4 *)*param_3;
    }
    do {
      iVar2 = *(int *)(lVar5 + 0x20);
      iVar4 = iVar2;
      if (iVar1 <= iVar2) {
        iVar4 = iVar1;
      }
      if (iVar4 == 0) {
LAB_00b388a0:
        bVar3 = iVar1 < iVar2;
        if (iVar1 == iVar2) {
          FUN_00b38b5c(&local_70,param_4);
          local_88 = 0;
          uStack_84 = 0;
          bVar3 = *(char *)(param_5 + 7) == '\0';
          if (bVar3) {
            local_88 = *(undefined4 *)(param_5 + 3U & 0xfffffffffffffffc);
          }
                    /* try { // try from 00b38950 to 00b38963 has its CatchHandler @ 00b38b38 */
          local_81 = !bVar3;
          FUN_00b38e08(&local_80,param_2,&local_70,&local_88);
          if (local_81 == false) {
            local_81 = true;
          }
          local_a0 = 0;
          uStack_9c = 0;
          local_98 = local_70;
          local_90 = local_68;
          bVar3 = *(char *)(param_5 + 7) == '\0';
          if (bVar3) {
            local_a0 = *(undefined4 *)(param_5 + 3U & 0xfffffffffffffffc);
          }
                    /* try { // try from 00b389b4 to 00b389cf has its CatchHandler @ 00b38ab8 */
          local_99 = !bVar3;
          FUN_00b390cc(param_1,param_2,lVar5 + 0x28,&local_98,&local_80,&local_a0,0);
          if (local_99 == false) {
            local_99 = true;
          }
          if (local_78 != 0) {
            iVar1 = local_78 + -1;
            local_78 = iVar1;
            FUN_0121c4d4((void *)((long)local_80 + (long)iVar1 * 0x18));
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              lVar5 = (long)local_78;
              local_78 = (int)(lVar5 + -1);
              FUN_0121c4d4((void *)((long)local_80 + (lVar5 + -1) * 0x18));
            }
          }
          if (local_74 != 0) {
            memset(local_80,0,(long)local_74 * 0x18);
          }
          if (local_80 != (void *)0x0) {
            operator_delete__(local_80);
          }
          if (local_68 != 0) {
            iVar1 = local_68 + -1;
            local_68 = iVar1;
            FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              lVar5 = (long)local_68;
              local_68 = (int)(lVar5 + -1);
              FUN_0121c4d4((void *)((long)local_70 + (lVar5 + -1) * 0x10));
            }
          }
          if (local_64 != 0) {
            memset(local_70,0,(long)local_64 << 4);
          }
          if (local_70 == (void *)0x0) {
            return;
          }
          operator_delete__(local_70);
          return;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar5 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar5 + 0x18);
        }
        iVar4 = memcmp(__s1,__s2,(long)iVar4);
        bVar3 = iVar4 < 0;
        if (iVar4 == 0) goto LAB_00b388a0;
      }
      lVar5 = *(long *)(lVar5 + (ulong)!bVar3 * 8);
    } while (lVar5 != 0);
  }
  *param_1 = 0;
  return;
}

