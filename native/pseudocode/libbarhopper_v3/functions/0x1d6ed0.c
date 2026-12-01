// rea decompile_all
// name: FUN_001d6ed0
// address: 0x1d6ed0
// body: available
// range: 0x1d6ed0-0x1d72eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d6ed0(long *param_1,ulong param_2,undefined8 param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long local_90 [3];
  long local_78 [3];
  
  uVar12 = param_2 & 0xffffffff;
  FUN_001d73cc(*(int *)*param_1 - (int)param_2,local_78);
  FUN_001d73cc(*(int *)*param_1 - (int)param_2,local_90);
  uVar9 = 0;
  bVar11 = false;
LAB_001d6f44:
  iVar2 = *(int *)*param_1;
  do {
    bVar5 = bVar11;
    while( true ) {
      iVar4 = (int)uVar12;
      do {
        bVar11 = bVar5;
        if ((iVar2 <= iVar4) || (bVar11)) {
          uVar12 = 0;
          uVar15 = 0;
          uVar14 = 0;
          goto LAB_001d7044;
        }
        iVar3 = ((int *)*param_1)[iVar4];
        if (iVar3 < 900) {
          uVar12 = (ulong)(iVar4 + 1);
          *(int *)(local_78[0] + (long)(int)uVar9 * 4) = iVar3 / 0x1e;
          *(int *)(local_78[0] + (long)(int)uVar9 * 4 + 4) = iVar3 % 0x1e;
          uVar9 = uVar9 + 2;
          goto LAB_001d6f44;
        }
        uVar14 = iVar3 - 900;
        if (0x1c < uVar14) goto LAB_001d6fb0;
        bVar5 = true;
      } while ((1 << (ulong)(uVar14 & 0x1f) & 0x11c00006U) != 0);
      if (uVar14 == 0) {
        uVar12 = (ulong)(iVar4 + 1);
        *(undefined4 *)(local_78[0] + (long)(int)uVar9 * 4) = 900;
        uVar9 = uVar9 + 1;
        goto LAB_001d6f44;
      }
      if (uVar14 != 0xd) break;
      uVar12 = (long)iVar4 + 1;
      bVar5 = true;
      if ((int)uVar12 < iVar2) {
        *(undefined4 *)(local_78[0] + (long)(int)uVar9 * 4) = 0x391;
        lVar1 = uVar12 * 4;
        uVar12 = (ulong)(iVar4 + 2);
        *(undefined4 *)(local_90[0] + (long)(int)uVar9 * 4) = *(undefined4 *)(*param_1 + lVar1);
        uVar9 = uVar9 + 1;
        goto LAB_001d6f44;
      }
    }
LAB_001d6fb0:
    uVar12 = (ulong)(iVar4 + 1);
  } while( true );
LAB_001d7044:
  if ((uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU)) == uVar12) {
    *param_4 = iVar4;
    FUN_001ab3e8(local_90);
    FUN_001ab3e8(local_78);
    return;
  }
  piVar6 = (int *)FUN_001ca550(local_78,uVar12);
  uVar10 = uVar15;
  if (5 < uVar14) goto LAB_001d7100;
  iVar2 = *piVar6;
  uVar13 = uVar15;
  switch(uVar14) {
  case 0:
    if (iVar2 < 0x1a) {
      uVar8 = iVar2 + 0x41;
      uVar13 = 0;
LAB_001d70e8:
      if ((uVar8 & 0xff) != 0) goto switchD_001d7140_caseD_1a;
      goto LAB_001d70fc;
    }
    uVar14 = 1;
    uVar8 = 0x20;
    uVar13 = 0;
    switch(iVar2) {
    case 0x1a:
      goto switchD_001d7140_caseD_1a;
    case 0x1b:
      break;
    case 0x1c:
switchD_001d7140_caseD_1c:
      uVar14 = 2;
      goto LAB_001d7100;
    case 0x1d:
      uVar10 = 0;
LAB_001d71c0:
      uVar14 = 5;
      break;
    default:
      if ((iVar2 != 900) && (iVar2 == 0x391)) {
        FUN_001d738c();
        FUN_001d737c();
      }
      goto switchD_001d71b8_caseD_1c;
    }
    goto switchD_001d7140_caseD_1b;
  case 1:
    if (iVar2 < 0x1a) {
      uVar8 = iVar2 + 0x61;
      uVar13 = 1;
      goto LAB_001d70e8;
    }
    uVar14 = 4;
    uVar8 = 0x20;
    uVar13 = 1;
    uVar10 = 1;
    switch(iVar2) {
    case 0x1a:
      goto switchD_001d7140_caseD_1a;
    case 0x1b:
      goto switchD_001d7140_caseD_1b;
    case 0x1c:
      goto switchD_001d7140_caseD_1c;
    case 0x1d:
      uVar10 = 1;
      goto LAB_001d71c0;
    default:
      if (iVar2 == 900) goto switchD_001d71b8_caseD_1c;
      if (iVar2 != 0x391) goto switchD_001d71b8_caseD_1b;
      puVar7 = (undefined4 *)FUN_001d738c();
      uVar14 = 1;
      FUN_004866bc(param_3,1,*puVar7);
    }
    break;
  case 2:
    if (0x18 < iVar2) {
      uVar8 = 0x20;
      uVar13 = 2;
      uVar14 = 3;
      switch(iVar2) {
      case 0x19:
        goto switchD_001d7140_caseD_1b;
      case 0x1a:
        goto switchD_001d7140_caseD_1a;
      case 0x1b:
switchD_001d71b8_caseD_1b:
        uVar14 = 1;
        break;
      case 0x1d:
        uVar10 = 2;
        goto LAB_001d71c0;
      default:
        if (iVar2 != 900) {
          if (iVar2 == 0x391) {
            FUN_001d738c();
            FUN_001d737c();
          }
          goto switchD_001d7140_caseD_1c;
        }
      case 0x1c:
switchD_001d71b8_caseD_1c:
        uVar14 = 0;
      }
      break;
    }
    uVar8 = (uint)(byte)(&DAT_0014157d)[iVar2];
    uVar13 = 2;
    goto LAB_001d70e8;
  case 3:
    if (iVar2 < 0x1d) {
      uVar8 = (uint)(byte)(&DAT_00141596)[iVar2];
      uVar13 = 3;
      goto LAB_001d70e8;
    }
    uVar14 = 0;
    if ((iVar2 != 0x1d) && (iVar2 != 900)) {
      if (iVar2 == 0x391) {
        FUN_001d738c();
        FUN_001d737c();
      }
      uVar14 = 3;
    }
    break;
  case 4:
    if (iVar2 < 0x1a) {
      uVar8 = iVar2 + 0x41;
      goto LAB_001d70e8;
    }
    if (iVar2 != 0x1a) {
      if (iVar2 != 900) goto LAB_001d722c;
      goto switchD_001d71b8_caseD_1c;
    }
    uVar8 = 0x20;
switchD_001d7140_caseD_1a:
    FUN_004866bc(param_3,1,uVar8);
LAB_001d70fc:
    uVar14 = uVar13;
    break;
  case 5:
    if (iVar2 < 0x1d) {
      uVar8 = (uint)(byte)(&DAT_00141596)[iVar2];
      goto LAB_001d70e8;
    }
    uVar14 = 0;
    if ((iVar2 != 0x1d) && (iVar2 != 900)) {
      if (iVar2 == 0x391) {
        FUN_001d738c();
        FUN_001d737c();
      }
LAB_001d722c:
      uVar14 = uVar15;
    }
  }
LAB_001d7100:
  uVar10 = uVar15;
switchD_001d7140_caseD_1b:
  uVar15 = uVar10;
  uVar12 = uVar12 + 1;
  goto LAB_001d7044;
}

