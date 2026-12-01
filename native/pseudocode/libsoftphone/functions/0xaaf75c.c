// rea decompile_all
// name: FUN_00aaf75c
// address: 0xaaf75c
// body: available
// range: 0xaaf75c-0xaaf8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00aaf75c(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  long *plVar8;
  void *pvVar9;
  undefined1 auStack_70 [48];
  undefined4 *local_40;
  undefined4 local_38;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    uVar4 = (**(code **)(*DAT_014693a0 + 0x2d0))();
    if ((uVar4 & 1) != 0) {
      lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x308);
      puVar7 = *(undefined4 **)(lVar6 + 0x58);
      local_38 = *(undefined4 *)(lVar6 + 0x60);
      local_40 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_40 = puVar7;
      }
      lVar6 = FUN_009cd33c(DAT_014693a0[0x25],&local_40);
      if (lVar6 != 0) {
        FUN_0122c3d4(auStack_70,lVar6);
                    /* try { // try from 00aaf7e8 to 00aaf843 has its CatchHandler @ 00aaf8e0 */
        uVar2 = FUN_009d3250(auStack_70,*(undefined8 *)(param_1 + 0x40),
                             *(undefined4 *)(param_1 + 0x48),1);
        if ((uVar2 & 1) != 0) {
          (**(code **)(*DAT_014693a0 + 0x288))(DAT_014693a0,auStack_70);
          FUN_00ad6cac(DAT_014693a0[0xfc]);
        }
        if (*(long *)(param_1 + 0x28) != 0) {
          puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x28) + 0x38);
          if (puVar5 != (undefined8 *)0x0) {
            uVar1 = 5;
            if ((uVar2 & 1) == 0) {
              uVar1 = 6;
            }
            (**(code **)*puVar5)(puVar5,uVar1);
          }
          plVar8 = *(long **)(param_1 + 0x30);
          *(undefined8 *)(param_1 + 0x28) = 0;
          *(undefined8 *)(param_1 + 0x30) = 0;
          if ((plVar8 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar3 == 1))
          {
                    /* try { // try from 00aaf86c to 00aaf873 has its CatchHandler @ 00aaf8dc */
            (**(code **)(*plVar8 + 0x10))(plVar8);
            iVar3 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
            if (iVar3 == 1) {
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
        }
        pvVar9 = *(void **)(param_1 + 0x40);
        *(undefined8 *)(param_1 + 0x40) = 0;
        if (pvVar9 != (void *)0x0) {
          FUN_0122c6f4(pvVar9);
          operator_delete(pvVar9);
        }
        FUN_0122c6f4(auStack_70);
        goto LAB_00aaf8c4;
      }
    }
  }
  uVar2 = 0;
LAB_00aaf8c4:
  return uVar2 & 1;
}

