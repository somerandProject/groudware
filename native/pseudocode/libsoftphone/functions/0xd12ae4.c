// rea decompile_all
// name: FUN_00d12ae4
// address: 0xd12ae4
// body: available
// range: 0xd12ae4-0xd13393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d12ae4(long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  int local_b0 [32];
  undefined4 local_18 [2];
  
  uVar4 = *(uint *)(param_1 + 0x264);
  iVar11 = 0;
  uVar8 = *(uint *)(param_1 + 0x848);
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[10] = 0;
  local_b0[0xb] = 0;
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_b0[0xe] = 0;
  local_b0[0xf] = 0;
  local_b0[0xc] = 0;
  local_b0[0xd] = 0;
  local_b0[0x12] = 0;
  local_b0[0x13] = 0;
  local_b0[0x10] = 0;
  local_b0[0x11] = 0;
  local_b0[0x16] = 0;
  local_b0[0x17] = 0;
  local_b0[0x14] = 0;
  local_b0[0x15] = 0;
  local_b0[0x1a] = 0;
  local_b0[0x1b] = 0;
  local_b0[0x18] = 0;
  local_b0[0x19] = 0;
  local_b0[0x1e] = 0;
  local_b0[0x1f] = 0;
  local_b0[0x1c] = 0;
  local_b0[0x1d] = 0;
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar7 = *(int *)(param_1 + uVar5 * 4 + 0x268);
      do {
        if (-lVar10 == (long)(int)uVar8) goto LAB_00d12b38;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar8 * 4 + 0x848 + lVar6) != iVar7);
      if ((int)lVar10 != 0) {
        local_b0[0xf] = iVar11 + 1;
        local_b0[iVar11] = iVar7;
        iVar11 = iVar11 + 1;
      }
LAB_00d12b38:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar4);
  }
  if (uVar8 != 0) {
    iVar7 = 0;
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar9 = *(int *)(param_1 + uVar5 * 4 + 0x84c);
      do {
        if (-lVar10 == (long)(int)uVar4) goto LAB_00d12ba8;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar4 * 4 + 0x264 + lVar6) != iVar9);
      if ((int)lVar10 != 0) {
        local_b0[0x1f] = iVar7 + 1;
        local_b0[(long)iVar7 + 0x10] = iVar9;
        iVar7 = iVar7 + 1;
      }
LAB_00d12ba8:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar8);
  }
  if (iVar11 != 0) {
    *(int *)(param_1 + 0x32c) = local_b0[0];
  }
  local_18[0] = 0;
  FUN_00d23f28(local_b0 + 0x10,local_18,0xf);
  local_18[0] = 0;
  FUN_00d23f28(local_b0,local_18,0xf);
  if (iVar11 == 0) {
    return 0x54;
  }
  uVar4 = *(uint *)(param_1 + 0x2a4);
  uVar8 = *(uint *)(param_1 + 0x888);
  iVar11 = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[10] = 0;
  local_b0[0xb] = 0;
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_b0[0xe] = 0;
  local_b0[0xf] = 0;
  local_b0[0xc] = 0;
  local_b0[0xd] = 0;
  local_b0[0x12] = 0;
  local_b0[0x13] = 0;
  local_b0[0x10] = 0;
  local_b0[0x11] = 0;
  local_b0[0x16] = 0;
  local_b0[0x17] = 0;
  local_b0[0x14] = 0;
  local_b0[0x15] = 0;
  local_b0[0x1a] = 0;
  local_b0[0x1b] = 0;
  local_b0[0x18] = 0;
  local_b0[0x19] = 0;
  local_b0[0x1e] = 0;
  local_b0[0x1f] = 0;
  local_b0[0x1c] = 0;
  local_b0[0x1d] = 0;
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar7 = *(int *)(param_1 + uVar5 * 4 + 0x2a8);
      do {
        if (-lVar10 == (long)(int)uVar8) goto LAB_00d12c6c;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar8 * 4 + 0x888 + lVar6) != iVar7);
      if ((int)lVar10 != 0) {
        local_b0[0xf] = iVar11 + 1;
        local_b0[iVar11] = iVar7;
        iVar11 = iVar11 + 1;
      }
LAB_00d12c6c:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar4);
  }
  if (uVar8 != 0) {
    iVar7 = 0;
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar9 = *(int *)(param_1 + uVar5 * 4 + 0x88c);
      do {
        if (-lVar10 == (long)(int)uVar4) goto LAB_00d12cdc;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar4 * 4 + 0x2a4 + lVar6) != iVar9);
      if ((int)lVar10 != 0) {
        local_b0[0x1f] = iVar7 + 1;
        local_b0[(long)iVar7 + 0x10] = iVar9;
        iVar7 = iVar7 + 1;
      }
LAB_00d12cdc:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar8);
  }
  if (iVar11 == 0) goto LAB_00d12d90;
  if (local_b0[0] == 7) {
    iVar11 = 7;
  }
  else {
    if (local_b0[0] == 6) {
      if ((local_b0[0x10] == 6) && (((*(uint *)(param_1 + 0x3ec) ^ 0xffffffff) & 0x21) == 0)) {
        iVar11 = 6;
        goto LAB_00d12e34;
      }
      if (iVar11 < 2) goto LAB_00d12d90;
    }
    if ((local_b0[0x10] == 6) && (local_b0[0x1f] < 2)) {
LAB_00d12d90:
      local_18[0] = 0;
      FUN_00d24094(local_b0 + 0x10,local_18,0xf);
      local_18[0] = 0;
      FUN_00d24094(local_b0,local_18,0xf);
      return 0x53;
    }
    iVar7 = *(int *)((ulong)local_b0 | (ulong)(local_b0[0] == 6) << 2);
    iVar11 = *(int *)(((ulong)local_b0 | (ulong)(local_b0[0x10] == 6) << 2) + 0x40);
    uVar4 = iVar7 - 1;
    if (uVar4 < 5) {
      uVar4 = *(uint *)(&DAT_002d7e2c + (long)(int)uVar4 * 4);
    }
    else {
      uVar4 = 5;
    }
    uVar8 = iVar11 - 1;
    if (uVar8 < 5) {
      uVar8 = *(uint *)(&DAT_002d7e2c + (long)(int)uVar8 * 4);
    }
    else {
      uVar8 = 5;
    }
    if (uVar4 <= uVar8) {
      iVar11 = iVar7;
    }
  }
LAB_00d12e34:
  *(int *)(param_1 + 0x330) = iVar11;
  local_18[0] = 0;
  FUN_00d24094(local_b0 + 0x10,local_18,0xf);
  local_18[0] = 0;
  FUN_00d24094(local_b0,local_18,0xf);
  uVar4 = *(uint *)(param_1 + 0x2e4);
  uVar8 = *(uint *)(param_1 + 0x8c8);
  iVar11 = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[10] = 0;
  local_b0[0xb] = 0;
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_b0[0xe] = 0;
  local_b0[0xf] = 0;
  local_b0[0xc] = 0;
  local_b0[0xd] = 0;
  local_b0[0x12] = 0;
  local_b0[0x13] = 0;
  local_b0[0x10] = 0;
  local_b0[0x11] = 0;
  local_b0[0x16] = 0;
  local_b0[0x17] = 0;
  local_b0[0x14] = 0;
  local_b0[0x15] = 0;
  local_b0[0x1a] = 0;
  local_b0[0x1b] = 0;
  local_b0[0x18] = 0;
  local_b0[0x19] = 0;
  local_b0[0x1e] = 0;
  local_b0[0x1f] = 0;
  local_b0[0x1c] = 0;
  local_b0[0x1d] = 0;
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar7 = *(int *)(param_1 + uVar5 * 4 + 0x2e8);
      do {
        if (-lVar10 == (long)(int)uVar8) goto LAB_00d12ea0;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar8 * 4 + 0x8c8 + lVar6) != iVar7);
      if ((int)lVar10 != 0) {
        local_b0[0xf] = iVar11 + 1;
        local_b0[iVar11] = iVar7;
        iVar11 = iVar11 + 1;
      }
LAB_00d12ea0:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar4);
  }
  if (uVar8 != 0) {
    iVar7 = 0;
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar9 = *(int *)(param_1 + uVar5 * 4 + 0x8cc);
      do {
        if (-lVar10 == (long)(int)uVar4) goto LAB_00d12f10;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar4 * 4 + 0x2e4 + lVar6) != iVar9);
      if ((int)lVar10 != 0) {
        local_b0[0x1f] = iVar7 + 1;
        local_b0[(long)iVar7 + 0x10] = iVar9;
        iVar7 = iVar7 + 1;
      }
LAB_00d12f10:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar8);
  }
  if (iVar11 == 0) {
    uVar12 = 0x55;
  }
  else {
    uVar12 = 0x54;
    *(int *)(param_1 + 0x334) = local_b0[0];
  }
  local_18[0] = 0;
  FUN_00d22c10(local_b0 + 0x10,local_18,0xf);
  local_18[0] = 0;
  FUN_00d22c10(local_b0,local_18,0xf);
  if (iVar11 == 0) {
    return uVar12;
  }
  uVar4 = *(uint *)(param_1 + 0x1e4);
  uVar8 = *(uint *)(param_1 + 0x7c8);
  iVar11 = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[10] = 0;
  local_b0[0xb] = 0;
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_b0[0xe] = 0;
  local_b0[0xf] = 0;
  local_b0[0xc] = 0;
  local_b0[0xd] = 0;
  local_b0[0x12] = 0;
  local_b0[0x13] = 0;
  local_b0[0x10] = 0;
  local_b0[0x11] = 0;
  local_b0[0x16] = 0;
  local_b0[0x17] = 0;
  local_b0[0x14] = 0;
  local_b0[0x15] = 0;
  local_b0[0x1a] = 0;
  local_b0[0x1b] = 0;
  local_b0[0x18] = 0;
  local_b0[0x19] = 0;
  local_b0[0x1e] = 0;
  local_b0[0x1f] = 0;
  local_b0[0x1c] = 0;
  local_b0[0x1d] = 0;
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar7 = *(int *)(param_1 + uVar5 * 4 + 0x1e8);
      do {
        if (-lVar10 == (long)(int)uVar8) goto LAB_00d12fe0;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar8 * 4 + 0x7c8 + lVar6) != iVar7);
      if ((int)lVar10 != 0) {
        local_b0[0xf] = iVar11 + 1;
        local_b0[iVar11] = iVar7;
        iVar11 = iVar11 + 1;
      }
LAB_00d12fe0:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar4);
  }
  if (uVar8 != 0) {
    iVar7 = 0;
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar9 = *(int *)(param_1 + uVar5 * 4 + 0x7cc);
      do {
        if (-lVar10 == (long)(int)uVar4) goto LAB_00d13050;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar4 * 4 + 0x1e4 + lVar6) != iVar9);
      if ((int)lVar10 != 0) {
        local_b0[0x1f] = iVar7 + 1;
        local_b0[(long)iVar7 + 0x10] = iVar9;
        iVar7 = iVar7 + 1;
      }
LAB_00d13050:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar8);
  }
  if (iVar11 == 0) {
LAB_00d131d8:
    local_18[0] = 0;
    FUN_00d23c50(local_b0 + 0x10,local_18,0xf);
    local_18[0] = 0;
    FUN_00d23c50(local_b0,local_18,0xf);
    return 0x51;
  }
  *(int *)(param_1 + 0x324) = local_b0[0];
  if ((*(uint *)(param_1 + 0x330) & 0xfffffffe) == 4) {
    lVar10 = (long)iVar11;
    lVar6 = 0;
    do {
      if (-lVar6 == lVar10) goto LAB_00d130f4;
      lVar2 = iVar11 + lVar6;
      lVar6 = lVar6 + -1;
    } while (local_b0[lVar2 + -1] != 4);
    if ((int)lVar6 == 0) {
LAB_00d130f4:
      lVar6 = 0;
      do {
        if (-lVar6 == lVar10) goto LAB_00d131d8;
        lVar2 = lVar10 + lVar6;
        lVar6 = lVar6 + -1;
      } while (local_b0[lVar2 + -1] != 2);
      if ((int)lVar6 == 0) goto LAB_00d131d8;
      uVar3 = 2;
    }
    else {
      uVar3 = 4;
    }
    *(undefined4 *)(param_1 + 0x324) = uVar3;
  }
  local_18[0] = 0;
  FUN_00d23c50(local_b0 + 0x10,local_18,0xf);
  local_18[0] = 0;
  FUN_00d23c50(local_b0,local_18,0xf);
  uVar4 = *(uint *)(param_1 + 0x224);
  uVar8 = *(uint *)(param_1 + 0x808);
  iVar11 = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[10] = 0;
  local_b0[0xb] = 0;
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_b0[0xe] = 0;
  local_b0[0xf] = 0;
  local_b0[0xc] = 0;
  local_b0[0xd] = 0;
  local_b0[0x12] = 0;
  local_b0[0x13] = 0;
  local_b0[0x10] = 0;
  local_b0[0x11] = 0;
  local_b0[0x16] = 0;
  local_b0[0x17] = 0;
  local_b0[0x14] = 0;
  local_b0[0x15] = 0;
  local_b0[0x1a] = 0;
  local_b0[0x1b] = 0;
  local_b0[0x18] = 0;
  local_b0[0x19] = 0;
  local_b0[0x1e] = 0;
  local_b0[0x1f] = 0;
  local_b0[0x1c] = 0;
  local_b0[0x1d] = 0;
  if (uVar4 != 0) {
    iVar7 = 0;
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar9 = *(int *)(param_1 + uVar5 * 4 + 0x228);
      do {
        if (-lVar10 == (long)(int)uVar8) goto LAB_00d13194;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar8 * 4 + 0x808 + lVar6) != iVar9);
      if ((int)lVar10 != 0) {
        iVar11 = iVar7 + 1;
        local_b0[iVar7] = iVar9;
        iVar7 = iVar11;
      }
LAB_00d13194:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar4);
    local_b0[0xf] = iVar11;
  }
  if (uVar8 != 0) {
    iVar7 = 0;
    iVar9 = 0;
    uVar5 = 0;
    do {
      lVar10 = 0;
      iVar1 = *(int *)(param_1 + uVar5 * 4 + 0x80c);
      do {
        if (-lVar10 == (long)(int)uVar4) goto LAB_00d1323c;
        lVar6 = lVar10 * 4;
        lVar10 = lVar10 + -1;
      } while (*(int *)(param_1 + (long)(int)uVar4 * 4 + 0x224 + lVar6) != iVar1);
      if ((int)lVar10 != 0) {
        iVar7 = iVar9 + 1;
        local_b0[(long)iVar9 + 0x10] = iVar1;
        iVar9 = iVar7;
      }
LAB_00d1323c:
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar8);
    local_b0[0x1f] = iVar7;
  }
  if (iVar11 == 0) {
    local_18[0] = 0;
    FUN_00d23dbc(local_b0 + 0x10,local_18,0xf);
    local_18[0] = 0;
    FUN_00d23dbc(local_b0,local_18,0xf);
LAB_00d13378:
    uVar12 = 0x52;
  }
  else {
    *(int *)(param_1 + 0x328) = local_b0[0];
    if ((*(uint *)(param_1 + 0x330) & 0xfffffffe) == 4) {
      iVar7 = 0;
      lVar10 = (long)iVar11;
      do {
        if (lVar10 == 0) goto LAB_00d1330c;
        iVar7 = iVar7 + 1;
        lVar6 = lVar10 + -1;
        lVar10 = lVar10 + -1;
      } while (local_b0[lVar6] != 3);
      if (iVar7 == 0) {
LAB_00d1330c:
        iVar7 = 0;
        lVar10 = (long)iVar11;
        do {
          if (lVar10 == 0) goto LAB_00d13370;
          iVar7 = iVar7 + 1;
          lVar6 = lVar10 + -1;
          lVar10 = lVar10 + -1;
        } while (local_b0[lVar6] != 2);
        if (iVar7 == 0) {
LAB_00d13370:
          FUN_00d13580(local_b0);
          goto LAB_00d13378;
        }
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
      *(undefined4 *)(param_1 + 0x328) = uVar3;
    }
    local_18[0] = 0;
    FUN_00d23dbc(local_b0 + 0x10,local_18,0xf);
    local_18[0] = 0;
    FUN_00d23dbc(local_b0,local_18,0xf);
    uVar12 = 0;
  }
  return uVar12;
}

