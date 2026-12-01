// rea decompile_all
// name: FUN_0138e314
// address: 0x138e314
// body: available
// range: 0x138e314-0x138e7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138e7dc to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0138e314(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined *puVar12;
  undefined *puVar13;
  void *pvVar14;
  
  pbVar2 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  if ((pbVar2 == pbVar3) || (*pbVar2 != 0x66)) {
    return (undefined8 *)0x0;
  }
  pbVar1 = pbVar2 + 1;
  *param_1 = (long)pbVar1;
  if (pbVar3 == pbVar1) {
    return (undefined8 *)0x0;
  }
  bVar4 = *pbVar1;
  if ((bVar4 & 0xdf) == 0x4c) {
    bVar6 = true;
  }
  else {
    if ((bVar4 & 0xdf) != 0x52) {
      return (undefined8 *)0x0;
    }
    bVar6 = false;
  }
  pbVar1 = pbVar2 + 2;
  puVar7 = (undefined8 *)0x0;
  *param_1 = (long)pbVar1;
  if ((ulong)((long)pbVar3 - (long)pbVar1) < 2) {
    return (undefined8 *)0x0;
  }
  switch(*pbVar1) {
  case 0x61:
    puVar7 = (undefined8 *)0x0;
    puVar12 = &DAT_002b8f58;
    puVar13 = &UNK_002b8f5a;
    switch(pbVar2[3]) {
    case 0x4e:
      puVar12 = &UNK_0028fb5d;
      goto LAB_0138e724;
    default:
      goto code_r0x0138e5c8;
    case 0x53:
      puVar12 = &DAT_0029ee07;
      puVar13 = &DAT_0029ee08;
      break;
    case 0x61:
      break;
    case 0x6e:
      puVar12 = &DAT_002ba3b1;
      puVar13 = &DAT_002ba3b2;
    }
    break;
  default:
    goto code_r0x0138e5c8;
  case 99:
    if (pbVar2[3] != 0x6d) {
      return (undefined8 *)0x0;
    }
    puVar12 = &DAT_0028a274;
    puVar13 = &DAT_0028a275;
    break;
  case 100:
    bVar5 = pbVar2[3];
    if (bVar5 == 0x56) {
      puVar12 = &UNK_002809f9;
    }
    else {
      if (bVar5 != 0x73) {
        if (bVar5 != 0x76) {
          return (undefined8 *)0x0;
        }
        puVar12 = &DAT_0027266e;
        puVar13 = &DAT_0027266f;
        break;
      }
      puVar12 = &DAT_0029b1be;
    }
    goto LAB_0138e724;
  case 0x65:
    bVar5 = pbVar2[3];
    if (bVar5 == 0x4f) {
      puVar12 = &UNK_0029832f;
    }
    else {
      if (bVar5 == 0x6f) {
        puVar12 = &DAT_002a4136;
        puVar13 = &DAT_002a4137;
        break;
      }
      if (bVar5 != 0x71) {
        return (undefined8 *)0x0;
      }
      puVar12 = &DAT_002977c7;
    }
    goto LAB_0138e724;
  case 0x67:
    if (pbVar2[3] == 0x65) {
      puVar12 = &DAT_00270f6a;
      goto LAB_0138e724;
    }
    if (pbVar2[3] != 0x74) {
      return (undefined8 *)0x0;
    }
    puVar12 = &DAT_002966ee;
    puVar13 = &DAT_002966ef;
    break;
  case 0x6c:
    puVar7 = (undefined8 *)0x0;
    puVar12 = &DAT_002b28d3;
    puVar13 = &UNK_002b28d5;
    switch(pbVar2[3]) {
    case 0x53:
      puVar12 = &UNK_002a7263;
      puVar13 = &UNK_002a7266;
      break;
    default:
      goto code_r0x0138e5c8;
    case 0x65:
      break;
    case 0x73:
      puVar12 = &DAT_002ac2c6;
      goto LAB_0138e724;
    case 0x74:
      puVar12 = &DAT_0026e3d5;
      puVar13 = &DAT_0026e3d6;
    }
    break;
  case 0x6d:
    puVar7 = (undefined8 *)0x0;
    puVar12 = &DAT_00281d28;
    puVar13 = &DAT_00281d29;
    switch(pbVar2[3]) {
    case 0x49:
      puVar12 = &UNK_002809fc;
      goto LAB_0138e724;
    default:
      goto code_r0x0138e5c8;
    case 0x4c:
      puVar12 = &UNK_0028cbe3;
      goto LAB_0138e724;
    case 0x69:
      break;
    case 0x6c:
      puVar12 = &DAT_002874cf;
      puVar13 = &DAT_002874d0;
    }
    break;
  case 0x6e:
    if (pbVar2[3] != 0x65) {
      return (undefined8 *)0x0;
    }
    puVar12 = &UNK_002afe2b;
    goto LAB_0138e724;
  case 0x6f:
    bVar5 = pbVar2[3];
    if (bVar5 == 0x52) {
      puVar12 = &UNK_002a4138;
    }
    else {
      if (bVar5 != 0x6f) {
        if (bVar5 != 0x72) {
          return (undefined8 *)0x0;
        }
        puVar12 = &DAT_002b6d2b;
        puVar13 = &DAT_002b6d2c;
        break;
      }
      puVar12 = &UNK_002a15f0;
    }
LAB_0138e724:
    puVar13 = puVar12 + 2;
    break;
  case 0x70:
    if (pbVar2[3] == 0x4c) {
      puVar12 = &UNK_0029e045;
      goto LAB_0138e724;
    }
    if (pbVar2[3] != 0x6c) {
      return (undefined8 *)0x0;
    }
    puVar12 = &DAT_002a1f58;
    puVar13 = &DAT_002a1f59;
    break;
  case 0x72:
    puVar7 = (undefined8 *)0x0;
    puVar12 = &DAT_002c9997;
    puVar13 = &DAT_002c9998;
    switch(pbVar2[3]) {
    case 0x4d:
      puVar12 = &UNK_002b31bd;
      goto LAB_0138e724;
    default:
      goto code_r0x0138e5c8;
    case 0x53:
      puVar12 = &DAT_0029e048;
      puVar13 = &DAT_0029e04b;
      break;
    case 0x6d:
      break;
    case 0x73:
      puVar12 = &DAT_002770d4;
      goto LAB_0138e724;
    }
  }
  *param_1 = (long)(pbVar2 + 4);
  lVar8 = FUN_0138c668(param_1);
  puVar7 = (undefined8 *)0x0;
  if (lVar8 != 0) {
    if ((bVar4 == 0x52) || (bVar4 == 0x4c)) {
      lVar9 = FUN_0138c668(param_1);
      if (lVar9 == 0) {
        return (undefined8 *)0x0;
      }
      lVar11 = lVar8;
      if (!bVar6) {
        lVar11 = lVar9;
        lVar9 = lVar8;
      }
      lVar8 = lVar9;
    }
    else {
      lVar11 = 0;
    }
    pvVar14 = (void *)param_1[0x266];
    lVar9 = *(long *)((long)pvVar14 + 8);
    puVar10 = pvVar14;
    if (lVar9 - 0xfb0U < 0xfffffffffffff00f || lVar9 == -0x41) {
      puVar10 = malloc(0x1000);
      if (puVar10 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar9 = 0;
      *puVar10 = pvVar14;
      puVar10[1] = 0;
      param_1[0x266] = (long)puVar10;
    }
    *(long *)((long)puVar10 + 8) = lVar9 + 0x40;
    puVar7 = (undefined8 *)((long)puVar10 + lVar9 + 0x10);
    *puVar7 = &PTR_LAB_014039e0;
    *(undefined4 *)((long)puVar10 + lVar9 + 0x18) = 0x101013e;
    *(long *)((long)puVar10 + lVar9 + 0x20) = lVar8;
    *(long *)((long)puVar10 + lVar9 + 0x28) = lVar11;
    *(undefined **)((long)puVar10 + lVar9 + 0x30) = puVar12;
    *(undefined **)((long)puVar10 + lVar9 + 0x38) = puVar13;
    *(bool *)((long)puVar10 + lVar9 + 0x40) = bVar6;
  }
code_r0x0138e5c8:
  return puVar7;
}

