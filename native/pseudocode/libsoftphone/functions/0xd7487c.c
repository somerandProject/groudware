// rea decompile_all
// name: FUN_00d7487c
// address: 0xd7487c
// body: available
// range: 0xd7487c-0xd749df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7487c(long *param_1,long param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  
  *param_1 = param_2;
  lVar10 = 0;
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0xa8) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_2 + 0xa8);
  }
  do {
    plVar8 = *(long **)(*(long *)(*(long *)(param_2 + 0x18) + 0x10) + lVar10 * 8);
    puVar3 = &DAT_002bc31a;
    if ((undefined4 *)plVar8[5] != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)plVar8[5];
    }
    if (*(int *)(param_2 + 0xb0) == (int)plVar8[6]) {
      lVar12 = (long)*(int *)(param_2 + 0xb0);
      do {
        if (lVar12 == 0) {
          uVar7 = (**(code **)(*plVar8 + 0x38))(plVar8,param_2 + 0x30);
          lVar10 = *param_1;
          *(undefined4 *)(param_1 + 1) = uVar7;
          FUN_00d6cd28(param_1 + 2,*(undefined8 *)(lVar10 + 0x18),lVar10 + 0x30,lVar10 + 0xa8,
                       lVar10 + 0x10);
          iVar4 = (int)param_1[1];
          iVar11 = 0x4000;
          if (16000 < iVar4) {
            iVar11 = 0x10000;
          }
          iVar1 = 0x2000;
          if (8000 < iVar4) {
            iVar1 = iVar11;
          }
          *(int *)(param_1 + 5) = iVar1;
          *(int *)(param_1 + 4) = iVar4;
          param_1[6] = 0;
          param_1[3] = 0;
                    /* try { // try from 00d749a0 to 00d749a3 has its CatchHandler @ 00d749f0 */
          pvVar9 = operator_new__((ulong)(uint)(iVar1 << 1));
          param_1[6] = (long)pvVar9;
          *(undefined4 *)((long)param_1 + 0x3c) = 0;
          *(undefined4 *)(param_1 + 8) = 0;
          *(int *)(param_1 + 7) = iVar1 + -1;
                    /* try { // try from 00d749b4 to 00d749b7 has its CatchHandler @ 00d749e0 */
          lVar10 = FUN_01072094();
          param_1[9] = lVar10;
          *(undefined4 *)(param_1 + 10) = 0;
          param_1[0xb] = 0;
          *(undefined1 *)(param_1 + 0xc) = 1;
          return;
        }
        bVar5 = *(byte *)((long)puVar2 + lVar12 + -1);
        bVar6 = *(byte *)((long)puVar3 + lVar12 + -1);
        lVar12 = lVar12 + -1;
        uVar13 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar13 = (uint)bVar5;
        }
        uVar14 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar14 = (uint)bVar6;
        }
      } while (uVar13 == uVar14);
    }
    lVar10 = lVar10 + 1;
  } while( true );
}

