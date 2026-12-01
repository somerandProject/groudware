// rea decompile_all
// name: FUN_00962b28
// address: 0x962b28
// body: available
// range: 0x962b28-0x962c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00962b28(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  void *local_80;
  undefined8 local_78;
  undefined8 *puStack_70;
  int local_68;
  char *local_60;
  int local_58;
  
  uVar4 = *(uint *)(param_2 + 0x78);
  if (uVar4 != 0) {
    lVar7 = 0;
    uVar5 = 0;
    do {
      puVar2 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_2 + 0x70) + uVar5 * 8));
      puVar3 = (undefined4 *)*puVar2;
      iVar1 = puVar3[-1];
      __s1 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        __s1 = puVar3;
      }
      puVar3 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*param_3;
      }
      if ((iVar1 == *(int *)(param_3 + 1)) &&
         ((iVar1 == 0 || (iVar1 = memcmp(__s1,puVar3,(long)iVar1), iVar1 == 0)))) {
        uVar4 = (uint)uVar5;
        if (uVar4 != 0xffffffff) {
          puStack_70 = (undefined8 *)(*(long *)(param_2 + 0x70) + (lVar7 >> 0x1d));
          local_60 = (char *)(*(long *)(param_2 + 0x70) + (long)(int)(uVar4 + 1) * 8);
          local_68 = *(int *)(param_2 + 0x78) - uVar4;
          local_58 = ~uVar4 + *(int *)(param_2 + 0x78);
          uVar6 = *puStack_70;
          local_78 = uVar6;
          FUN_00964014(&puStack_70,&local_60);
          local_60 = "items";
          local_58 = 5;
          *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + -1;
                    /* try { // try from 00962c2c to 00962c43 has its CatchHandler @ 00962c8c */
          lVar7 = FUN_0081a9b4(param_2 + 0x38,&local_60);
          FUN_0122b888(&local_80,lVar7 + 0x10,uVar5 & 0xffffffff);
          if (local_80 != (void *)0x0) {
            FUN_0122c6f4(local_80);
            operator_delete(local_80);
          }
          *param_1 = uVar6;
          return;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0x100000000;
    } while (uVar4 != uVar5);
  }
  *param_1 = 0;
  return;
}

