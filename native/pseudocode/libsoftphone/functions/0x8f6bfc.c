// rea decompile_all
// name: FUN_008f6bfc
// address: 0x8f6bfc
// body: available
// range: 0x8f6bfc-0x8f6ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f6bfc(long *param_1,long param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  long local_90;
  long *local_88;
  long local_80;
  long *local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_2 + 0x18);
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar2 != 0) {
    uVar13 = 0;
    lVar8 = *(long *)(param_2 + 0x10);
    do {
      lVar9 = *(long *)(lVar8 + uVar13 * 8);
      uVar12 = (ulong)*(uint *)(lVar9 + 0x18);
      if (*(uint *)(lVar9 + 0x18) != 0) {
        puVar14 = *(undefined8 **)(lVar9 + 0x10);
        do {
          plVar10 = *(long **)*puVar14;
          if ((*(int *)((long)plVar10 + -4) == 9) &&
             (*plVar10 == 0x6f746164696c6176 && (char)plVar10[1] == 'r')) {
                    /* try { // try from 008f6cc0 to 008f6cc7 has its CatchHandler @ 008f6ee4 */
            FUN_008f7b78(&local_80);
            if (local_80 != 0) {
              local_b0 = &DAT_0028ce4e;
              local_a8 = 4;
                    /* try { // try from 008f6ce4 to 008f6cef has its CatchHandler @ 008f6ed4 */
              lVar7 = FUN_008f6710(lVar9 + 0x20,&local_b0);
              plVar10 = local_78;
              lVar5 = local_80;
              puVar11 = *(undefined4 **)(lVar7 + 8);
              uVar3 = puVar11[-1];
              puVar1 = &DAT_002bc31a;
              if (puVar11 != (undefined4 *)0x0) {
                puVar1 = puVar11;
              }
              if (local_78 != (long *)0x0) {
                FUN_013a0a00(1,local_78 + 1);
              }
                    /* try { // try from 008f6d20 to 008f6d2b has its CatchHandler @ 008f6ec4 */
              local_70 = puVar1;
              local_68 = uVar3;
              FUN_0121c414(auStack_a0,&local_70);
              local_90 = lVar5;
              local_88 = plVar10;
              if (plVar10 != (long *)0x0) {
                FUN_013a0a00(1,plVar10 + 1);
              }
              iVar6 = (int)param_1[1];
              if (iVar6 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 008f6d54 to 008f6d7f has its CatchHandler @ 008f6eb4 */
                FUN_008f7230(param_1,(long)iVar6,0,auStack_a0);
                plVar4 = local_88;
              }
              else {
                FUN_008f7144(*param_1 + (long)iVar6 * 0x20,auStack_a0);
                *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                plVar4 = local_88;
              }
              local_88 = plVar4;
              if ((plVar4 != (long *)0x0) &&
                 (iVar6 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar6 == 1)) {
                    /* try { // try from 008f6db0 to 008f6db7 has its CatchHandler @ 008f6eac */
                (**(code **)(*plVar4 + 0x10))(plVar4);
                iVar6 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
                if (iVar6 == 1) {
                  (**(code **)(*plVar4 + 8))(plVar4);
                }
              }
              FUN_0121c4d4(auStack_a0);
              if ((plVar10 != (long *)0x0) &&
                 (iVar6 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar6 == 1)) {
                    /* try { // try from 008f6e08 to 008f6e0f has its CatchHandler @ 008f6ea8 */
                (**(code **)(*plVar10 + 0x10))(plVar10);
                iVar6 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
                if (iVar6 == 1) {
                  (**(code **)(*plVar10 + 8))(plVar10);
                }
              }
            }
            plVar10 = local_78;
            if ((local_78 != (long *)0x0) &&
               (iVar6 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar6 == 1)) {
                    /* try { // try from 008f6e58 to 008f6e5f has its CatchHandler @ 008f6eb0 */
              (**(code **)(*plVar10 + 0x10))(plVar10);
              iVar6 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
              if (iVar6 == 1) {
                (**(code **)(*plVar10 + 8))(plVar10);
              }
            }
          }
          puVar14 = puVar14 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar2);
  }
  return;
}

