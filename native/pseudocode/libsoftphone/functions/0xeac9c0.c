// rea decompile_all
// name: FUN_00eac9c0
// address: 0xeac9c0
// body: available
// range: 0xeac9c0-0xeaccb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eac9c0(long param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  void *pvVar13;
  ulong uVar14;
  long *plVar15;
  long local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  plVar1 = (long *)(param_1 + 0x70);
  local_80 = 0;
  local_78 = 0;
  lVar5 = (long)*(int *)(param_1 + 0x78) * 0x18;
  lVar12 = (long)*(int *)(param_1 + 0x78) + 1;
  while( true ) {
    lVar5 = lVar5 + -0x18;
    lVar12 = lVar12 + -1;
    if (lVar12 == 0) break;
                    /* try { // try from 00eaca18 to 00eaca1f has its CatchHandler @ 00eacd18 */
    FUN_00eae9f8(&local_80,*plVar1 + lVar5 + 8);
  }
  local_88 = 0;
  local_90 = local_84;
  uVar6 = (ulong)*(uint *)(param_1 + 0x58);
  local_84[0] = 0;
  if (*(uint *)(param_1 + 0x58) != 0) {
    uVar14 = 0;
    do {
      plVar15 = *(long **)(*(long *)(param_1 + 0x50) + uVar14 * 8);
      plVar8 = (long *)*plVar15;
      if (((*(int *)((long)plVar8 + -4) == 0xb) &&
          (*plVar8 == 0x693a726574736f72 && *(long *)((long)plVar8 + 3) == 0x6d6574693a726574)) &&
         (lVar12 = (long)(int)plVar15[3], (int)plVar15[3] != 0)) {
        do {
          lVar12 = lVar12 + -1;
          plVar8 = *(long **)(plVar15[2] + lVar12 * 8);
          plVar9 = (long *)*plVar8;
          if ((*(int *)((long)plVar9 + -4) == 0xc) &&
             (*plVar9 == 0x673a726574736f72 && (int)plVar9[1] == 0x70756f72)) {
            puVar7 = (undefined4 *)plVar8[1];
            local_70 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              local_70 = puVar7;
            }
            local_68 = puVar7[-1];
                    /* try { // try from 00eacb40 to 00eacb4b has its CatchHandler @ 00eacd08 */
            puVar4 = (undefined8 *)FUN_0121cc9c(&local_90,&local_70);
            lVar5 = (long)*(int *)(puVar4 + 1);
            puVar7 = &DAT_002bc31a;
            if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
              puVar7 = (undefined4 *)*puVar4;
            }
            iVar3 = *(int *)(puVar4 + 1) + 1;
            do {
              if (lVar5 == 0) {
                iVar3 = 0;
                break;
              }
              lVar2 = lVar5 + -1;
              lVar5 = lVar5 + -1;
              iVar3 = iVar3 + -1;
              uVar11 = (uint)*(byte *)((long)puVar7 + lVar2);
            } while ((uVar11 == 0x20) || (uVar11 - 9 < 5));
            puVar4 = (undefined8 *)FUN_0121d9a4(puVar4,iVar3,0x7fffffff);
            uVar6 = (ulong)*(uint *)(puVar4 + 1);
            puVar7 = &DAT_002bc31a;
            if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
              puVar7 = (undefined4 *)*puVar4;
            }
            if (*(uint *)(puVar4 + 1) != 0) {
              uVar10 = 0;
              do {
                uVar11 = (uint)*(byte *)((long)puVar7 + uVar10);
                if ((uVar11 != 0x20 && 3 < uVar11 - 9) && (uVar11 == 0x20 || uVar11 - 9 != 4)) {
                  uVar6 = uVar10 & 0xffffffff;
                  break;
                }
                uVar10 = uVar10 + 1;
              } while (uVar6 != uVar10);
            }
            lVar5 = FUN_0121d9a4(puVar4,0,uVar6);
            if (*(int *)(lVar5 + 8) != 0) {
                    /* try { // try from 00eacbf0 to 00eacbfb has its CatchHandler @ 00eacd04 */
              iVar3 = FUN_00eaf27c(&local_80,&local_90);
              if (iVar3 == (int)local_78) {
                    /* try { // try from 00eacc08 to 00eacc13 has its CatchHandler @ 00eacd00 */
                FUN_00eacd2c(&local_a0,plVar1);
                    /* try { // try from 00eacc14 to 00eacc23 has its CatchHandler @ 00eaccf0 */
                FUN_00eae7d0(plVar1,&local_a0,&local_90);
                local_70 = &DAT_002bc31a;
                if (local_a0 != (undefined4 *)0x0) {
                  local_70 = local_a0;
                }
                local_68 = local_98;
                    /* try { // try from 00eacc3c to 00eacc43 has its CatchHandler @ 00eaccec */
                local_a8 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00eacc48 to 00eacc57 has its CatchHandler @ 00eaccb8 */
                FUN_00eaf36c(&local_80,&local_90,&local_a8);
                if (*(int *)(local_a8 + -4) != 0) {
                  pvVar13 = (void *)(local_a8 + -8);
                  iVar3 = FUN_013a0a00(0xffffffff,pvVar13);
                  if (iVar3 == 1) {
                    operator_delete__(pvVar13);
                  }
                }
                FUN_0121c4d4(&local_a0);
              }
            }
          }
        } while ((int)lVar12 != 0);
        uVar6 = (ulong)*(uint *)(param_1 + 0x58);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar6);
  }
  FUN_0121c4d4(&local_90);
  FUN_00ead36c(&local_80);
  return;
}

