// rea decompile_all
// name: FUN_00dc7d30
// address: 0xdc7d30
// body: available
// range: 0xdc7d30-0xdc7f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dc7d30(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  long *local_68;
  long *local_60;
  undefined1 auStack_58 [16];
  long *local_48;
  
  FUN_00dc8988(auStack_58,param_1 + 8);
  plVar1 = (long *)(param_1 + 0x98);
                    /* try { // try from 00dc7d68 to 00dc7d73 has its CatchHandler @ 00dc7fb4 */
  iVar6 = FUN_00dcde30(plVar1,auStack_58);
  if (iVar6 == *(int *)(param_1 + 0xa0)) {
    FUN_0121c4d4(auStack_58);
  }
  else {
    plVar11 = *(long **)(*plVar1 + (long)iVar6 * 0x18 + 0x10);
    FUN_0121c4d4(auStack_58);
    if (plVar11 != (long *)0x0) {
      return plVar11;
    }
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_3;
  }
  if (*(uint *)(param_1 + 0x18) != 0) {
    uVar7 = 0;
    do {
      plVar11 = *(long **)(*(long *)(param_1 + 0x10) + uVar7 * 8);
      puVar3 = &DAT_002bc31a;
      if ((undefined4 *)plVar11[5] != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)plVar11[5];
      }
      if (*(int *)(param_3 + 1) == (int)plVar11[6]) {
        lVar8 = (long)*(int *)(param_3 + 1);
        do {
          if (lVar8 == 0) {
            if (plVar11 == (long *)0x0) {
              return (long *)0x0;
            }
            FUN_00dc8b58(auStack_58,param_1 + 8,param_2,plVar11);
                    /* try { // try from 00dc7e64 to 00dc7e73 has its CatchHandler @ 00dc7fb0 */
            (**(code **)(*plVar11 + 0x38))(&local_60,plVar11,param_2);
                    /* try { // try from 00dc7e74 to 00dc7e7b has its CatchHandler @ 00dc7f94 */
            plVar11 = operator_new(0x20);
            local_48 = local_60;
            local_60 = (long *)0x0;
                    /* try { // try from 00dc7e8c to 00dc7e93 has its CatchHandler @ 00dc7f6c */
            FUN_00dcc8ac(plVar11,&local_48);
            if (local_48 != (long *)0x0) {
              (**(code **)(*local_48 + 8))();
            }
            if (local_60 != (long *)0x0) {
              (**(code **)(*local_60 + 8))();
            }
            if (plVar11[3] == 0) {
              (**(code **)(*plVar11 + 8))(plVar11);
              plVar11 = (long *)0x0;
            }
            else {
                    /* try { // try from 00dc7ec8 to 00dc7ed7 has its CatchHandler @ 00dc7f44 */
              local_68 = plVar11;
              FUN_00dc8d24(plVar1,auStack_58,&local_68);
              if (local_68 != (long *)0x0) {
                (**(code **)(*local_68 + 8))();
              }
              local_68 = (long *)0xffffffffffffffff;
                    /* try { // try from 00dc7ef8 to 00dc7efb has its CatchHandler @ 00dc7f40 */
              FUN_01236ad0(param_1 + 0xa8);
            }
            FUN_0121c4d4(auStack_58);
            return plVar11;
          }
          bVar4 = *(byte *)((long)puVar2 + lVar8 + -1);
          bVar5 = *(byte *)((long)puVar3 + lVar8 + -1);
          lVar8 = lVar8 + -1;
          uVar9 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar9 = (uint)bVar4;
          }
          uVar10 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar10 = (uint)bVar5;
          }
        } while (uVar9 == uVar10);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_1 + 0x18));
  }
  return (long *)0x0;
}

