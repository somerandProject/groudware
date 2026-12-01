// rea decompile_all
// name: FUN_00adfb24
// address: 0xadfb24
// body: available
// range: 0xadfb24-0xadfce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00adfb24(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  uint uVar12;
  undefined4 *local_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 *local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  iVar2 = FUN_009cd8f0(*(undefined8 *)(*(long *)(param_1 + 0x408) + 0x128));
  if (iVar2 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    iVar10 = 0;
    do {
      puVar5 = (undefined8 *)
               FUN_009cd8f8(*(undefined8 *)(*(long *)(param_1 + 0x408) + 0x128),iVar10);
      puVar7 = (undefined4 *)*puVar5;
      local_80 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_80 = puVar7;
      }
      uStack_78 = CONCAT44(uStack_78._4_4_,puVar7[-1]);
      FUN_0121c414(&local_90,&local_80);
                    /* try { // try from 00adfbc8 to 00adfbd3 has its CatchHandler @ 00adfce4 */
      iVar3 = FUN_00805740((long *)(param_1 + 1000),&local_90);
      if (iVar3 == *(int *)(param_1 + 0x3f0)) {
        FUN_0121c4d4(&local_90);
      }
      else {
        plVar11 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar3 * 0x18 + 0x10);
        FUN_0121c4d4(&local_90);
        if (plVar11 != (long *)0x0) {
          iVar3 = (int)plVar11[99];
          if ((iVar3 == DAT_0145ac18) &&
             (((iVar3 == 0 ||
               (iVar3 = memcmp((void *)plVar11[0x62],DAT_0145ac10,(long)iVar3), iVar3 == 0)) &&
              (lVar8 = plVar11[0x61], *(int *)(lVar8 + 0x1dc) != 3)))) {
            iStack_88 = *(int *)(lVar8 + 0x1a8);
            local_90 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar8 + 0x1a0) != (undefined4 *)0x0) {
              local_90 = *(undefined4 **)(lVar8 + 0x1a0);
            }
            local_68 = 0;
            uStack_78 = CONCAT44(uStack_84,iStack_88);
            local_80 = local_90;
            uVar6 = FUN_01051e1c(&local_68,0xffffffff80000000,0x7fffffff,&local_80,&local_90);
            if (((uVar6 & 1) == 0) || (iStack_88 != 0)) {
              uVar12 = 0;
            }
            else {
              uVar12 = (uint)local_68;
            }
            uVar4 = (**(code **)(*plVar11 + 0x1b8))(plVar11);
            uVar1 = uVar4 / 1000;
            if ((int)uVar4 < 1) {
              uVar1 = uVar12;
            }
            if ((int)uVar9 <= (int)uVar1 && uVar9 != 0) {
              uVar1 = uVar9;
            }
            uVar9 = uVar1;
          }
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar2 != iVar10);
  }
  return uVar9;
}

