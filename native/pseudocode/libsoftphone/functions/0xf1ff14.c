// rea decompile_all
// name: FUN_00f1ff14
// address: 0xf1ff14
// body: available
// range: 0xf1ff14-0xf2028f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1ff14(long param_1)

{
  void *pvVar1;
  undefined8 *__dest;
  size_t sVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  lVar5 = *(long *)(param_1 + 0x98);
  uVar6 = *(long *)(param_1 + 0xa0) - lVar5;
  if (0 < (int)(uVar6 >> 3)) {
    uVar10 = 0;
    while( true ) {
      plVar9 = *(long **)(lVar5 + uVar10 * 8);
      if (*(long *)(param_1 + 0xb8) != 0) {
        (**(code **)(*plVar9 + 0x10))(local_b8,plVar9);
                    /* try { // try from 00f1ff8c to 00f1ff9f has its CatchHandler @ 00f202e8 */
        puVar3 = (ulong *)FUN_00f22828(local_b8,0,"deleteCommits: now remove commit \"",0x22);
        local_90 = (void *)puVar3[2];
        uStack_98 = puVar3[1];
        local_a0 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
                    /* try { // try from 00f1ffb8 to 00f1ffc7 has its CatchHandler @ 00f202c8 */
        puVar3 = (ulong *)FUN_00f1cf34(&local_a0,&DAT_00290f8a,1);
        local_70 = (void *)puVar3[2];
        uStack_78 = puVar3[1];
        local_80 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
                    /* try { // try from 00f1ffe0 to 00f1ffeb has its CatchHandler @ 00f20290 */
        FUN_00f1dab8(param_1,&local_80);
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        if ((local_b8[0] & 1) != 0) {
          operator_delete(local_a8);
        }
      }
      uVar4 = (plVar9[8] - plVar9[7] >> 3) * -0x5555555555555555;
      if (0 < (int)uVar4) {
        FUN_00f21648(param_1);
        lVar5 = (uVar4 & 0xffffffff) - 1;
        if (lVar5 != 0) {
          lVar14 = 0x18;
          do {
            FUN_00f21648(param_1,plVar9[7] + lVar14);
            lVar5 = lVar5 + -1;
            lVar14 = lVar14 + 0x18;
          } while (lVar5 != 0);
        }
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == (uVar6 >> 3 & 0xffffffff)) break;
      lVar5 = *(long *)(param_1 + 0x98);
    }
    plVar9 = (long *)(param_1 + 0x58);
    lVar5 = *plVar9;
    uVar6 = *(long *)(param_1 + 0x60) - lVar5;
    iVar7 = (int)(uVar6 >> 3);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
    if (iVar7 < 1) {
      iVar13 = 0;
      if (iVar7 < 1) {
        return;
      }
    }
    else {
      lVar14 = 0;
      uVar10 = 0;
      uVar4 = 0;
      while( true ) {
        uVar12 = *(ulong *)(lVar5 + uVar10 * 8);
        if (*(char *)(uVar12 + 0x50) == '\0') {
          if (uVar10 != uVar4) {
            puVar3 = *(ulong **)(param_1 + 0x60);
            if (uVar10 < (ulong)((long)puVar3 - lVar5 >> 3)) {
              pvVar1 = (void *)(lVar5 + lVar14);
              sVar2 = (long)puVar3 - ((long)pvVar1 + 8);
              if (sVar2 != 0) {
                memmove(pvVar1,(void *)((long)pvVar1 + 8),sVar2);
              }
              lVar5 = *(long *)(param_1 + 0x58);
              puVar3 = (ulong *)((long)pvVar1 + ((long)sVar2 >> 3) * 8);
              *(ulong **)(param_1 + 0x60) = puVar3;
            }
            uVar11 = (ulong)(int)uVar4;
            if (uVar11 < (ulong)((long)puVar3 - lVar5 >> 3)) {
              __dest = (undefined8 *)(lVar5 + uVar11 * 8);
              plVar8 = (long *)*__dest;
              sVar2 = (long)puVar3 - (long)(__dest + 1);
              if (sVar2 != 0) {
                memmove(__dest,__dest + 1,sVar2);
              }
              puVar3 = __dest + ((long)sVar2 >> 3);
              *(ulong **)(param_1 + 0x60) = puVar3;
              if ((plVar8 != (long *)0x0) && (*(char *)(param_1 + 0x70) != '\0')) {
                (**(code **)(*plVar8 + 8))(plVar8);
                puVar3 = *(ulong **)(param_1 + 0x60);
              }
            }
            if (uVar11 == (long)puVar3 - *plVar9 >> 3) {
              local_a0 = uVar12;
              if (puVar3 < *(ulong **)(param_1 + 0x68)) {
                *puVar3 = uVar12;
                *(ulong **)(param_1 + 0x60) = puVar3 + 1;
              }
              else {
                FUN_00f22730(plVar9,&local_a0);
              }
            }
            else {
              *(ulong *)(*plVar9 + uVar11 * 8) = uVar12;
            }
          }
          uVar4 = (ulong)((int)uVar4 + 1);
        }
        iVar13 = (int)uVar4;
        if ((uVar6 >> 3 & 0xffffffff) - 1 == uVar10) break;
        lVar5 = *plVar9;
        uVar10 = uVar10 + 1;
        lVar14 = lVar14 + 8;
      }
      if (iVar7 <= iVar13) {
        return;
      }
    }
    uVar10 = (long)(uVar6 * 0x20000000) >> 0x20;
    lVar5 = (long)(uVar6 * 0x20000000) >> 0x1d;
    do {
      uVar10 = uVar10 - 1;
      lVar5 = lVar5 + -8;
      lVar14 = *(long *)(param_1 + 0x58);
      if (uVar10 < (ulong)(*(long *)(param_1 + 0x60) - lVar14 >> 3)) {
        pvVar1 = (void *)(lVar14 + lVar5);
        plVar9 = *(long **)(lVar14 + uVar10 * 8);
        sVar2 = *(long *)(param_1 + 0x60) - ((long)pvVar1 + 8);
        if (sVar2 != 0) {
          memmove(pvVar1,(void *)((long)pvVar1 + 8),sVar2);
        }
        *(void **)(param_1 + 0x60) = (void *)((long)pvVar1 + ((long)sVar2 >> 3) * 8);
        if ((plVar9 != (long *)0x0) && (*(char *)(param_1 + 0x70) != '\0')) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
    } while ((long)iVar13 < (long)uVar10);
  }
  return;
}

