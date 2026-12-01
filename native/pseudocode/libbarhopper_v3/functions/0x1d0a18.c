// rea decompile_all
// name: FUN_001d0a18
// address: 0x1d0a18
// body: available
// range: 0x1d0a18-0x1d0ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0a18(long param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  undefined *puVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int local_84;
  byte local_78 [8];
  uint local_70;
  
  FUN_001c16a0(param_3);
  iVar14 = 1;
LAB_001d0a60:
  iVar19 = *(int *)(param_2 + 0x34);
  uVar13 = (ulong)iVar14;
  do {
    lVar18 = *(long *)(param_1 + 8);
    if ((long)(int)((ulong)(*(long *)(param_1 + 0x10) - lVar18) >> 2) <=
        (long)(uVar13 + (long)(iVar19 * 6 + 0xc))) {
      return;
    }
    if (((long)uVar13 < 2) ||
       (lVar9 = uVar13 * 4 + 0x18,
       ((*(int *)(*(long *)(param_1 + 0x20) + lVar9) -
        *(int *)(*(long *)(param_1 + 0x20) + (uVar13 & 0xffffffff) * 4)) + *(int *)(lVar18 + lVar9))
       / 2 <= *(int *)(lVar18 + (ulong)((int)uVar13 - 1) * 4))) {
      iVar14 = 0x40;
      lVar18 = -3;
      puVar15 = &DAT_0013d0e4;
      iVar12 = -1;
      do {
        iVar3 = FUN_001cfd2c(param_1 + 8,uVar13 & 0xffffffff,puVar15,0xb3);
        iVar16 = (int)lVar18;
        lVar18 = lVar18 + 1;
        iVar16 = iVar16 + 0x6a;
        if (iVar14 <= iVar3) {
          iVar16 = iVar12;
          iVar3 = iVar14;
        }
        iVar14 = iVar3;
        puVar15 = puVar15 + 0x18;
        iVar12 = iVar16;
      } while (lVar18 != 0);
      if (-1 < iVar16) break;
    }
    uVar13 = uVar13 + 2;
  } while( true );
  uVar17 = 0xcc - iVar16;
  iVar14 = (int)uVar13 + 6;
  if (2 < iVar16 - 0x67U) {
    uVar17 = 0;
  }
  uVar4 = FUN_001aa10c(local_78);
  uVar5 = 0;
  local_84 = 0;
  uVar2 = 0;
  uVar7 = 0;
  uVar21 = 0;
  uVar10 = 0;
  iVar19 = iVar14;
  while (uVar20 = uVar21, (uVar5 & 1) == 0) {
    if ((int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 2) < iVar19 + 6)
    goto LAB_001d0ed0;
    iVar12 = 0x40;
    puVar15 = &DAT_0013c73c;
    uVar21 = 0xffffffff;
    for (lVar18 = 0; lVar18 != 0x6b; lVar18 = lVar18 + 1) {
      uVar4 = FUN_001cfd2c(param_1 + 8,iVar19,puVar15,0xb3);
      uVar10 = (uint)lVar18;
      iVar3 = (int)uVar4;
      if (iVar12 <= (int)uVar4) {
        uVar10 = uVar21;
        iVar3 = iVar12;
      }
      iVar12 = iVar3;
      puVar15 = puVar15 + 0x18;
      uVar21 = uVar10;
    }
    if ((int)uVar21 < 0) goto LAB_001d0ed0;
    if (uVar21 != 0x6a) {
      uVar2 = (uint)(local_78[0] >> 1);
      if ((local_78[0] & 1) != 0) {
        uVar2 = local_70;
      }
      if (uVar21 - 0x67 < 3) goto LAB_001d0e94;
      local_84 = local_84 + 1;
      iVar16 = iVar16 + uVar21 * local_84;
    }
    if (uVar17 == 99) {
      if ((int)uVar21 < 100) {
        uVar17 = (uVar21 & 0xff) / 10;
        uVar4 = FUN_001d0ef8(uVar4,uVar17 + 0x30);
        FUN_001d0ef8(uVar4,uVar21 + uVar17 * -10 | 0x30);
switchD_001d0d44_caseD_63:
        uVar4 = FUN_001d0f00();
        uVar5 = extraout_x8;
        uVar6 = extraout_w9;
LAB_001d0c5c:
        uVar17 = 99;
      }
      else {
        uVar5 = 0;
        uVar17 = 99;
        uVar11 = 100;
        uVar8 = 0;
        uVar10 = uVar21;
        uVar6 = 0;
        switch(uVar21) {
        case 100:
          goto switchD_001d0d00_caseD_64;
        case 0x65:
          goto switchD_001d0d88_caseD_65;
        case 0x66:
          FUN_001d0f0c();
          goto switchD_001d0d44_caseD_63;
        case 0x67:
        case 0x68:
        case 0x69:
          break;
        case 0x6a:
          uVar6 = 0;
          uVar5 = 1;
          goto LAB_001d0c5c;
        default:
switchD_001d0d44_default:
          uVar5 = 0;
          uVar6 = 0;
        }
      }
      goto switchD_001d0d88_caseD_62;
    }
    if (uVar17 == 100) {
      if ((int)uVar21 < 0x60) {
        FUN_001d0ef8(uVar4,uVar21 + 0x20);
switchD_001d0d00_caseD_64:
        uVar4 = FUN_001d0f00();
        uVar5 = extraout_x8_00;
        uVar6 = extraout_w9_00;
      }
      else {
        uVar5 = 0;
        uVar17 = 100;
        uVar8 = 1;
        uVar11 = 100;
        uVar10 = 0x65;
        uVar6 = 0;
        switch(uVar21) {
        case 0x62:
          goto switchD_001d0d88_caseD_65;
        case 99:
          goto switchD_001d0d44_caseD_63;
        case 100:
        case 0x67:
        case 0x68:
        case 0x69:
          goto switchD_001d0d88_caseD_62;
        case 0x65:
          goto switchD_001d0d44_caseD_65;
        case 0x66:
          FUN_001d0f0c();
          goto switchD_001d0d00_caseD_64;
        case 0x6a:
          uVar6 = 0;
          uVar5 = 1;
          break;
        default:
          goto switchD_001d0d44_default;
        }
      }
      uVar17 = 100;
      goto switchD_001d0d88_caseD_62;
    }
    if (uVar17 != 0x65) {
      uVar4 = FUN_001d0f00();
      uVar5 = extraout_x8_01;
      uVar6 = extraout_w9_01;
      goto switchD_001d0d88_caseD_62;
    }
    if ((int)uVar21 < 0x40) {
      iVar12 = uVar21 + 0x20;
LAB_001d0ca0:
      uVar4 = FUN_001d0ef8(uVar4,iVar12);
switchD_001d0d44_caseD_65:
      uVar8 = 0;
      uVar5 = 0;
      uVar11 = 100;
      uVar10 = 0x65;
      goto switchD_001d0d88_caseD_65;
    }
    if ((int)uVar21 < 0x60) {
      iVar12 = uVar21 - 0x40;
      goto LAB_001d0ca0;
    }
    uVar5 = 0;
    uVar8 = 0;
    uVar11 = 100;
    uVar17 = 100;
    uVar10 = 0x65;
    uVar6 = 1;
    switch(uVar21) {
    case 99:
    case 100:
      uVar4 = FUN_001d0f00();
      uVar5 = extraout_x8_02;
      uVar17 = uVar21;
      uVar6 = extraout_w9_02;
    case 0x62:
switchD_001d0d88_caseD_62:
      uVar8 = uVar6;
      uVar11 = 0x65;
      uVar10 = uVar17;
      break;
    case 0x65:
    case 0x67:
    case 0x68:
    case 0x69:
      break;
    case 0x66:
      uVar4 = FUN_001d0f0c();
      goto switchD_001d0d44_caseD_65;
    case 0x6a:
      uVar8 = 0;
      uVar11 = 100;
      uVar10 = 0x65;
      uVar5 = 1;
      break;
    default:
      uVar8 = 0;
      uVar11 = 100;
    }
switchD_001d0d88_caseD_65:
    uVar17 = uVar11;
    if ((uVar7 & 1) == 0) {
      uVar17 = uVar10;
    }
    uVar7 = uVar8;
    uVar10 = uVar20;
    iVar19 = iVar19 + 6;
  }
  lVar18 = *(long *)(param_1 + 8);
  lVar9 = (long)iVar19;
  uVar5 = lVar9 + 1;
  if ((((int)uVar5 < (int)((ulong)(*(long *)(param_1 + 0x10) - lVar18) >> 2) + -1) &&
      (piVar1 = (int *)(*(long *)(param_1 + 0x20) + lVar9 * 4),
      *(int *)(lVar18 + uVar5 * 4) <= ((*piVar1 - piVar1[-6]) + *(int *)(lVar18 + lVar9 * 4)) / 2))
     || ((int)(iVar16 - local_84 * uVar10) % 0x67 != uVar10)) {
LAB_001d0e94:
    FUN_00485e08(local_78);
  }
  else {
    FUN_004867e0(local_78,(long)(int)uVar2,0xffffffffffffffff);
    uVar17 = (uint)(local_78[0] >> 1);
    if ((local_78[0] & 1) != 0) {
      uVar17 = local_70;
    }
    if (*(int *)(param_2 + 0x34) <= (int)uVar17) {
      FUN_001cffd4(local_78,1,uVar13 & 0xffffffff,uVar5 & 0xffffffff,param_1,param_3);
LAB_001d0ed0:
      FUN_00485e08(local_78);
      return;
    }
    FUN_00485e08();
  }
  goto LAB_001d0a60;
}

