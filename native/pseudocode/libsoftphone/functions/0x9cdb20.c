// rea decompile_all
// name: FUN_009cdb20
// address: 0x9cdb20
// body: available
// range: 0x9cdb20-0x9cdd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cdb20(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  void *pvVar10;
  long lVar11;
  char *local_98;
  undefined4 local_90;
  undefined8 local_88;
  long local_80;
  int local_78;
  char *local_70;
  int local_68;
  void *local_48;
  
  uVar8 = *(uint *)(param_2 + 0x98);
  if (uVar8 != 0) {
    lVar11 = 0;
    uVar9 = 0;
    pvVar10 = (void *)*param_3;
    iVar2 = *(int *)(param_3 + 1);
    do {
      puVar3 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_2 + 0x90) + uVar9 * 8));
      puVar5 = (undefined4 *)*puVar3;
      __s1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        __s1 = puVar5;
      }
      if ((puVar5[-1] == iVar2) &&
         ((iVar2 == 0 || (iVar1 = memcmp(__s1,pvVar10,(long)iVar2), iVar1 == 0)))) {
        uVar8 = (uint)uVar9;
        if (uVar8 != 0xffffffff) {
          local_70 = "accounts";
          local_68 = 8;
          lVar4 = FUN_0081a9b4(param_2 + 0x38,&local_70);
          FUN_0122b888(&local_48,lVar4 + 0x10,uVar9 & 0xffffffff);
          lVar7 = (long)(int)(uVar8 + 1);
          local_88 = *(undefined8 *)(*(long *)(param_2 + 0x90) + (lVar11 >> 0x1d));
          *(undefined8 *)(*(long *)(param_2 + 0x90) + (lVar11 >> 0x1d)) = 0;
          do {
            lVar7 = lVar7 + -1;
            lVar6 = *(long *)(param_2 + 0x90);
            pvVar10 = *(void **)(lVar6 + lVar7 * 8);
            if (pvVar10 != (void *)0x0) {
              FUN_0122c6f4(pvVar10);
              operator_delete(pvVar10);
              lVar6 = *(long *)(param_2 + 0x90);
            }
            *(undefined8 *)(lVar6 + lVar7 * 8) = 0;
          } while (lVar11 >> 0x20 < lVar7);
          local_80 = *(long *)(param_2 + 0x90) + (lVar11 >> 0x20) * 8;
          local_70 = (char *)(*(long *)(param_2 + 0x90) + (long)(int)(uVar8 + 1) * 8);
          local_78 = *(int *)(param_2 + 0x98) - uVar8;
          local_68 = ~uVar8 + *(int *)(param_2 + 0x98);
          FUN_009d01c0(&local_80,&local_70);
          *(int *)(param_2 + 0x98) = *(int *)(param_2 + 0x98) + -1;
                    /* try { // try from 009cdcc4 to 009cdccb has its CatchHandler @ 009cdd54 */
          uVar9 = FUN_009cd528(param_2);
          if ((uVar9 & 1) == 0) {
            local_98 = "active";
            local_90 = 6;
                    /* try { // try from 009cdce8 to 009cdcef has its CatchHandler @ 009cdd50 */
            lVar11 = FUN_008ad5b4(lVar4 + 0x20,&local_98);
            lVar7 = *(long *)(lVar11 + 8);
            *(undefined **)(lVar11 + 8) = &DAT_003217e4;
            if (*(int *)(lVar7 + -4) != 0) {
              pvVar10 = (void *)(lVar7 + -8);
              iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
              if (iVar2 == 1) {
                operator_delete__(pvVar10);
              }
            }
          }
          *param_1 = local_88;
          if (local_48 == (void *)0x0) {
            return;
          }
          FUN_0122c6f4(local_48);
          operator_delete(local_48);
          return;
        }
        break;
      }
      uVar9 = uVar9 + 1;
      lVar11 = lVar11 + 0x100000000;
    } while (uVar8 != uVar9);
  }
  *param_1 = 0;
  return;
}

