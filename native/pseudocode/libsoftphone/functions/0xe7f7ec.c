// rea decompile_all
// name: FUN_00e7f7ec
// address: 0xe7f7ec
// body: available
// range: 0xe7f7ec-0xe7fb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe7fb44 to 0xe7c9b8 FUN_00e7c9b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7f7ec(long param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  byte bVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  long lVar15;
  int iVar16;
  undefined8 uVar17;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_18;
  
  uVar13 = *(uint *)(param_1 + 0x288);
  if (1 < uVar13) {
    uVar14 = 9;
    goto LAB_00e7fae0;
  }
  if (*(int *)(param_1 + 0x2a8) == 0) {
    lVar9 = *(long *)(param_1 + 0x88);
    uVar13 = *(uint *)(lVar9 + 0x6bc);
    iVar1 = (*(int *)(lVar9 + 0x6b8) - uVar13) + 0x80;
    iVar16 = (int)uVar13 % 0x80;
    iVar3 = 0x80 - iVar16;
    if (iVar1 <= 0x80 - iVar16) {
      iVar3 = iVar1;
    }
    uVar12 = uVar13;
    if ((iVar3 == 0) &&
       (iVar1 = *(int *)(lVar9 + 0x6b8) + 1, *(int *)(lVar9 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar12 = uVar13 - 0x80;
      *(undefined4 *)(lVar9 + 0x6b8) = 0;
      uVar13 = uVar13 - 1;
      if (-1 < (int)uVar12) {
        uVar13 = uVar12;
      }
      iVar16 = uVar12 - (uVar13 & 0xffffff80);
    }
    *(char **)(lVar9 + (long)iVar16 * 8 + 0x6c0) = "theirAnswer";
    lVar15 = *(long *)(lVar9 + 0x318);
    *(uint *)(lVar9 + 0x6bc) = uVar12 + 1;
    if (((lVar15 != 0) && (*(int *)(lVar15 + 0x168) != 0)) &&
       (puVar11 = (undefined8 *)**(undefined8 **)(lVar15 + 0x160), *(int *)(puVar11 + 1) == 7)) {
      piVar4 = &DAT_002bc31a;
      if ((int *)*puVar11 != (int *)0x0) {
        piVar4 = (int *)*puVar11;
      }
      if ((*piVar4 == 0x7373656d && *(int *)((long)piVar4 + 3) == 0x65676173) &&
         (4 < *(int *)(puVar11 + 7))) {
        puVar5 = &DAT_002bc31a;
        if ((undefined4 *)puVar11[6] != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)puVar11[6];
        }
        pbVar2 = (byte *)((long)puVar5 + (ulong)(*(int *)(puVar11 + 7) - 5));
        bVar7 = pbVar2[4];
        uVar13 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar13 = (uint)bVar7;
        }
        if (uVar13 == 0x70) {
          bVar7 = pbVar2[3];
          uVar13 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar13 = (uint)bVar7;
          }
          if (uVar13 == 0x72) {
            bVar7 = pbVar2[2];
            uVar13 = bVar7 | 0x20;
            if (0x19 < bVar7 - 0x41) {
              uVar13 = (uint)bVar7;
            }
            if (uVar13 == 0x73) {
              bVar7 = pbVar2[1];
              uVar13 = bVar7 | 0x20;
              if (0x19 < bVar7 - 0x41) {
                uVar13 = (uint)bVar7;
              }
              if (uVar13 == 0x6d) {
                bVar7 = *pbVar2;
                uVar13 = bVar7 | 0x20;
                if (0x19 < bVar7 - 0x41) {
                  uVar13 = (uint)bVar7;
                }
                if (uVar13 == 0x2f) {
                  if (*(int *)(puVar11 + 3) == 1) {
                    pcVar6 = "";
                    if ((char *)puVar11[2] != (char *)0x0) {
                      pcVar6 = (char *)puVar11[2];
                    }
                    if (*pcVar6 == '0') {
                      uVar17 = 2;
                      goto LAB_00e7fb34;
                    }
                  }
                  uVar10 = FUN_00e7c760(param_1 + 0x2b0);
                  if ((uVar10 & 1) == 0) {
                    uVar17 = 6;
LAB_00e7fb34:
                    FUN_00e7c9b8(param_1,uVar17);
                    return;
                  }
                  goto LAB_00e7f818;
                }
              }
            }
          }
        }
      }
    }
    uVar13 = *(uint *)(param_1 + 0x288);
    uVar14 = 6;
  }
  else {
LAB_00e7f818:
    if (*(int *)(*(long *)(param_1 + 0x2c0) + 0xdc) == 1) {
      uVar17 = *(undefined8 *)(param_1 + 0x88);
      uStack_3c = 0;
      uStack_40 = 0;
      local_60 = &PTR_LAB_013e96b8;
      local_50 = &LAB_00e7fb98;
      uStack_48 = 0;
      lStack_58 = param_1;
      local_38 = (long *)&local_60;
                    /* try { // try from 00e7f854 to 00e7f85b has its CatchHandler @ 00e7fb84 */
      plVar8 = operator_new(0x48);
      *plVar8 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar8 + 1);
      plVar8[8] = 0;
      *plVar8 = (long)&PTR_LAB_013ccaa8;
      plVar8[4] = 0;
      plVar8[3] = 0;
      plVar8[6] = 0;
      plVar8[5] = 0;
      *(undefined8 *)((long)plVar8 + 0x37) = 0;
      if (local_38 != (long *)0x0) {
                    /* try { // try from 00e7f8a8 to 00e7f8ab has its CatchHandler @ 00e7fb48 */
        lVar9 = (**(code **)(*local_38 + 0x10))();
        plVar8[8] = lVar9;
      }
      plVar8[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
      plVar8[2] = 0x113c0000002e;
                    /* try { // try from 00e7f8c8 to 00e7f8d3 has its CatchHandler @ 00e7fb58 */
      local_18 = plVar8;
      FUN_00dd68e4(uVar17,&local_18);
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
      local_18 = (long *)0xffffffffffffffff;
      if (*(int *)(param_1 + 0x2a8) == 0) {
        FUN_00cccd40(*(undefined8 *)(param_1 + 0x2c0),param_1 + 0x2b0);
        return;
      }
      FUN_00ccc848();
      return;
    }
    uVar13 = *(uint *)(param_1 + 0x288);
    uVar14 = 7;
  }
LAB_00e7fae0:
  *(undefined4 *)(param_1 + 0x28c) = uVar14;
  if (uVar13 != 4) {
    *(undefined4 *)(param_1 + 0x288) = 4;
    FUN_00e7d210(param_1);
    FUN_0109f05c(param_1 + 0x290);
  }
  return;
}

