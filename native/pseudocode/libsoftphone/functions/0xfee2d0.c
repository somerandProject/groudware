// rea decompile_all
// name: FUN_00fee2d0
// address: 0xfee2d0
// body: available
// range: 0xfee2d0-0xfee60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00fee2d0(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined4 **ppuVar14;
  undefined4 local_5c;
  undefined4 *local_58;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    lVar12 = FUN_00fe58fc(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x28),0,0,&local_58);
    *(long *)(param_1 + 0x18) = lVar12;
    if (local_58 == (undefined4 *)0x0) {
      return 7;
    }
    lVar6 = *(long *)(param_1 + 0x10);
    uVar2 = *(undefined2 *)(*(long *)(lVar6 + 0x28) + 6);
    *(undefined1 *)(lVar12 + 0xb) = 0;
    *(undefined2 *)(lVar12 + 8) = uVar2;
  }
  else {
    lVar6 = *(long *)(param_1 + 0x10);
  }
  pcVar10 = (code *)&LAB_00fee95c;
  if (*(char *)(lVar6 + 0x5c) != '\x02') {
    pcVar10 = FUN_00feeb38;
  }
  pcVar1 = FUN_00fee7dc;
  if (*(char *)(lVar6 + 0x5c) != '\x01') {
    pcVar1 = pcVar10;
  }
  puVar11 = (undefined4 *)*param_2;
  *(code **)(param_1 + 0x40) = pcVar1;
  puVar5 = (undefined8 *)FUN_00fafe64(0x200);
  if (puVar5 == (undefined8 *)0x0) {
    return 7;
  }
  puVar5[0x3d] = 0;
  puVar5[0x3c] = 0;
  puVar5[0x3f] = 0;
  puVar5[0x3e] = 0;
  puVar5[0x39] = 0;
  puVar5[0x38] = 0;
  puVar5[0x3b] = 0;
  puVar5[0x3a] = 0;
  puVar5[0x35] = 0;
  puVar5[0x34] = 0;
  puVar5[0x37] = 0;
  puVar5[0x36] = 0;
  puVar5[0x31] = 0;
  puVar5[0x30] = 0;
  puVar5[0x33] = 0;
  puVar5[0x32] = 0;
  puVar5[0x2d] = 0;
  puVar5[0x2c] = 0;
  puVar5[0x2f] = 0;
  puVar5[0x2e] = 0;
  puVar5[0x29] = 0;
  puVar5[0x28] = 0;
  puVar5[0x2b] = 0;
  puVar5[0x2a] = 0;
  puVar5[0x25] = 0;
  puVar5[0x24] = 0;
  puVar5[0x27] = 0;
  puVar5[0x26] = 0;
  puVar5[0x21] = 0;
  puVar5[0x20] = 0;
  puVar5[0x23] = 0;
  puVar5[0x22] = 0;
  puVar5[0x1d] = 0;
  puVar5[0x1c] = 0;
  puVar5[0x1f] = 0;
  puVar5[0x1e] = 0;
  puVar5[0x19] = 0;
  puVar5[0x18] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x1a] = 0;
  puVar5[0x15] = 0;
  puVar5[0x14] = 0;
  puVar5[0x17] = 0;
  puVar5[0x16] = 0;
  puVar5[0x11] = 0;
  puVar5[0x10] = 0;
  puVar5[0x13] = 0;
  puVar5[0x12] = 0;
  puVar5[0xd] = 0;
  puVar5[0xc] = 0;
  puVar5[0xf] = 0;
  puVar5[0xe] = 0;
  puVar5[9] = 0;
  puVar5[8] = 0;
  puVar5[0xb] = 0;
  puVar5[10] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  local_58 = puVar11;
  while (local_58 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)param_2[1];
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = *(undefined4 **)(local_58 + 2);
    }
    else if (puVar11 == local_58) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = (undefined4 *)((long)puVar11 + (long)(int)local_58[2]);
    }
    *(undefined8 *)(local_58 + 2) = 0;
    puVar13 = (undefined4 *)*puVar5;
    if (puVar13 == (undefined4 *)0x0) {
      puVar7 = puVar5;
    }
    else {
      lVar12 = 0;
      puVar8 = local_58;
      do {
        ppuVar14 = &local_58;
        local_58 = (undefined4 *)0x0;
        local_5c = 0;
        puVar9 = puVar13;
        if (puVar8 != (undefined4 *)0x0) {
          do {
            iVar4 = (**(code **)(param_1 + 0x40))
                              (param_1,&local_5c,puVar8 + 4,*puVar8,puVar9 + 4,*puVar9);
            if (iVar4 < 1) {
              *ppuVar14 = puVar8;
              ppuVar14 = (undefined4 **)(puVar8 + 2);
              puVar8 = *ppuVar14;
            }
            else {
              *ppuVar14 = puVar9;
              ppuVar14 = (undefined4 **)(puVar9 + 2);
              puVar9 = *ppuVar14;
              local_5c = 0;
            }
          } while ((puVar8 != (undefined4 *)0x0) && (puVar9 != (undefined4 *)0x0));
          puVar13 = puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            puVar13 = puVar9;
          }
        }
        *ppuVar14 = puVar13;
        puVar5[lVar12] = 0;
        lVar12 = lVar12 + 1;
        puVar13 = (undefined4 *)puVar5[lVar12];
        puVar7 = puVar5 + lVar12;
        puVar8 = local_58;
      } while (puVar13 != (undefined4 *)0x0);
    }
    *puVar7 = local_58;
    local_58 = puVar11;
  }
  lVar12 = 0;
  puVar11 = (undefined4 *)0x0;
  do {
    puVar13 = (undefined4 *)puVar5[lVar12];
    bVar3 = puVar11 != (undefined4 *)0x0;
    ppuVar14 = &local_58;
    local_58 = (undefined4 *)0x0;
    local_5c = 0;
    if ((puVar11 != (undefined4 *)0x0) && (puVar13 != (undefined4 *)0x0)) {
      ppuVar14 = &local_58;
      do {
        iVar4 = (**(code **)(param_1 + 0x40))
                          (param_1,&local_5c,puVar11 + 4,*puVar11,puVar13 + 4,*puVar13);
        if (iVar4 < 1) {
          *ppuVar14 = puVar11;
          ppuVar14 = (undefined4 **)(puVar11 + 2);
          puVar11 = *ppuVar14;
        }
        else {
          *ppuVar14 = puVar13;
          ppuVar14 = (undefined4 **)(puVar13 + 2);
          puVar13 = *ppuVar14;
          local_5c = 0;
        }
        bVar3 = puVar11 != (undefined4 *)0x0;
      } while ((puVar11 != (undefined4 *)0x0) && (puVar13 != (undefined4 *)0x0));
    }
    lVar12 = lVar12 + 1;
    if (!bVar3) {
      puVar11 = puVar13;
    }
    *ppuVar14 = puVar11;
    puVar11 = local_58;
  } while (lVar12 != 0x40);
  *param_2 = local_58;
  if (DAT_0141bbd8 == 0) {
    pcVar10 = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != (undefined8 *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar4 = (*DAT_0141bc18)(puVar5);
    DAT_0146b520 = DAT_0146b520 - iVar4;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(puVar5);
    if (DAT_0146b5c8 == (undefined8 *)0x0) goto LAB_00fee5ec;
    puVar5 = DAT_0146b5c8;
    pcVar10 = DAT_0141bc70;
  }
  (*pcVar10)(puVar5);
LAB_00fee5ec:
  return *(undefined1 *)(*(long *)(param_1 + 0x18) + 0xb);
}

