// rea decompile_all
// name: FUN_009d7c2c
// address: 0x9d7c2c
// body: available
// range: 0x9d7c2c-0x9d7dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d7c2c(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulong uVar6;
  void *__s2;
  undefined8 uVar7;
  long lVar8;
  void *local_78;
  undefined4 *local_70;
  int local_68;
  char *local_60;
  int local_58;
  
  if (0 < *(int *)(param_2 + 0x38)) {
    lVar8 = 0;
    uVar6 = 0;
    __s2 = (void *)*param_3;
    iVar1 = *(int *)(param_3 + 1);
    do {
      puVar3 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_2 + 0x30) + uVar6 * 8));
      puVar4 = (undefined4 *)*puVar3;
      __s1 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        __s1 = puVar4;
      }
      if ((puVar4[-1] == iVar1) &&
         ((iVar1 == 0 || (iVar2 = memcmp(__s1,__s2,(long)iVar1), iVar2 == 0)))) {
        uVar5 = (uint)uVar6;
        if (uVar5 != 0xffffffff) {
          uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x30) + uVar6 * 8);
          local_70 = (undefined4 *)(*(long *)(param_2 + 0x30) - lVar8);
          local_68 = *(int *)(param_2 + 0x38) - uVar5;
          local_60 = (char *)(local_70 + 2);
          local_58 = ~uVar5 + *(int *)(param_2 + 0x38);
          FUN_009d9b74(&local_70,&local_60);
          local_60 = "proxy";
          local_58 = 5;
          *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + -1;
                    /* try { // try from 009d7d34 to 009d7d8f has its CatchHandler @ 009d7dd8 */
          lVar8 = FUN_0081a9b4(*(long *)(param_2 + 8) + 0x38,&local_60);
          local_68 = *(undefined4 *)(param_2 + 0x18);
          local_70 = &DAT_002bc31a;
          if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
            local_70 = *(undefined4 **)(param_2 + 0x10);
          }
          lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_70);
          local_60 = "items";
          local_58 = 5;
          lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_60);
          FUN_0122b888(&local_78,lVar8 + 0x10,uVar6 & 0xffffffff);
          if (local_78 != (void *)0x0) {
            FUN_0122c6f4(local_78);
            operator_delete(local_78);
          }
          *param_1 = uVar7;
          return;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + -8;
    } while ((long)uVar6 < (long)*(int *)(param_2 + 0x38));
  }
  *param_1 = 0;
  return;
}

