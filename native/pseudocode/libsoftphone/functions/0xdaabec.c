// rea decompile_all
// name: FUN_00daabec
// address: 0xdaabec
// body: available
// range: 0xdaabec-0xdaafcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00daabec(long param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  ulong local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  undefined2 uStack_84;
  undefined1 *local_80;
  undefined8 uStack_78;
  
  if (*(long **)(param_1 + 600) != (long *)0x0) {
    iVar14 = *(int *)(param_1 + 0x98);
    iVar6 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
    if ((iVar14 != 0) && (iVar6 == 2)) {
      uVar1 = (long)&local_a0 + 4;
      puVar2 = (undefined1 *)((long)&uStack_78 + 4);
      lVar9 = (long)iVar14 * 0x2d8 + -0x118;
      do {
        iVar14 = iVar14 + -1;
        lVar8 = *(long *)(param_1 + 0x90);
        lVar3 = lVar8 + lVar9;
        if ((((((*(int *)(lVar3 + -0x78) != 0 || *(int *)(lVar3 + -0x70) != 0) ||
               (*(short *)(lVar3 + -0x6c) != 0)) || (*(short *)(lVar8 + lVar9 + -0x6a) != 0)) ||
             ((*(short *)(lVar8 + lVar9 + -0x68) != 0 || (*(short *)(lVar8 + lVar9 + -0x66) != 0))))
            || ((*(short *)(lVar8 + lVar9 + -100) != 0 ||
                ((*(short *)(lVar8 + lVar9 + -0x62) != 0 || (*(short *)(lVar8 + lVar9 + -0x60) != 0)
                 ))))) || (*(short *)(lVar8 + lVar9 + -0x5e) != 0)) {
          local_a8 = lVar3 + 0x2c;
          uVar10 = *(undefined8 *)(param_1 + 0x88);
          *(undefined4 *)(lVar3 + 0x68) = *(undefined4 *)(lVar3 + 0x58);
          *(undefined8 *)(lVar3 + 0x60) = 0x100000005;
          *(undefined8 *)(lVar3 + 0x20) = 0x400000000;
          local_a0 = CONCAT44(local_a0._4_4_,0xc);
          FUN_011639b4(&local_a8);
          lVar12 = lVar3 + 0x38;
          *(undefined4 *)(lVar3 + 0x40) = 0;
          local_a8 = local_a8 & 0xffffffff00000000;
          uVar7 = FUN_01166c2c(lVar12,0xd);
          iVar6 = (int)(uVar7 >> 0x20);
          uVar5 = *(undefined4 *)(lVar3 + 0x40);
          uVar4 = iVar6 + 6;
          if (-1 < (int)(iVar6 + 3U)) {
            uVar4 = iVar6 + 3U;
          }
          FUN_01164144(lVar12,(int)uVar7 + 4,uVar7 >> 0x20,&local_a8);
          FUN_01166dac(lVar12,uVar7,uVar5,(uVar4 & 0xfffffffc) - iVar6);
          FUN_00dba550(lVar3,uVar10);
          local_98 = 0;
          uStack_8c = 0;
          uStack_94 = 0;
          uStack_84 = 0;
          lVar12 = *(long *)(param_1 + 0x88);
          local_a0 = 0;
          plVar11 = *(long **)(param_1 + 600);
          uStack_78 = 0;
          local_a8 = uVar1;
          local_80 = puVar2;
          if (lVar12 != 0) {
                    /* try { // try from 00daae18 to 00daae4f has its CatchHandler @ 00daafdc */
            FUN_0121cbc8(&local_a8,lVar12 + 8,0,0x7fffffff);
            uStack_84 = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
            uStack_8c = CONCAT44(uStack_8c._4_4_,
                                 (int)((ulong)*(undefined8 *)(lVar12 + 0x20) >> 0x20));
            local_98 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
            uStack_94._0_4_ = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
            FUN_0121cbc8(&local_80,lVar12 + 0x30,0,0x7fffffff);
          }
          piVar13 = (int *)(lVar8 + lVar9 + -0x1a8);
          if (*piVar13 == 0) {
            local_98 = 0;
          }
          else {
            uStack_8c = 0;
            uStack_94 = 0;
          }
          lVar8 = lVar8 + lVar9;
                    /* try { // try from 00daae90 to 00daae9f has its CatchHandler @ 00daafd8 */
          (**(code **)(*plVar11 + 0x10))
                    (plVar11,lVar3 + -0x1b8,&local_a8,*(undefined8 *)(lVar8 + 0x48),
                     *(undefined4 *)(lVar8 + 0x50));
          FUN_0121c4d4(&local_80);
          FUN_0121c4d4(&local_a8);
          iVar6 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
          if (iVar6 == 2) {
            local_98 = 0;
            uStack_8c = 0;
            uStack_94 = 0;
            uStack_84 = 0;
            lVar12 = *(long *)(param_1 + 0x88);
            local_a0 = 0;
            plVar11 = *(long **)(param_1 + 600);
            uStack_78 = 0;
            local_a8 = uVar1;
            local_80 = puVar2;
            if (lVar12 != 0) {
                    /* try { // try from 00daaef8 to 00daaf2f has its CatchHandler @ 00daafd4 */
              FUN_0121cbc8(&local_a8,lVar12 + 8,0,0x7fffffff);
              uStack_84 = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
              uStack_8c = CONCAT44(uStack_8c._4_4_,
                                   (int)((ulong)*(undefined8 *)(lVar12 + 0x20) >> 0x20));
              local_98 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
              uStack_94._0_4_ = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
              FUN_0121cbc8(&local_80,lVar12 + 0x30,0,0x7fffffff);
            }
            if (*piVar13 == 0) {
              local_98 = 0;
            }
            else {
              uStack_8c = 0;
              uStack_94 = 0;
            }
                    /* try { // try from 00daaf68 to 00daaf77 has its CatchHandler @ 00daafd0 */
            (**(code **)(*plVar11 + 0x10))
                      (plVar11,lVar3 + -0x1b8,&local_a8,*(undefined8 *)(lVar8 + 0x48),
                       *(undefined4 *)(lVar8 + 0x50));
            FUN_0121c4d4(&local_80);
            FUN_0121c4d4(&local_a8);
          }
        }
        iVar6 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
      } while ((iVar14 != 0) && (lVar9 = lVar9 + -0x2d8, iVar6 == 2));
    }
  }
  return;
}

