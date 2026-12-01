// rea decompile_all
// name: FUN_00429704
// address: 0x429704
// body: available
// range: 0x429704-0x42a003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42a000 to 0x491890 FUN_00491890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429704(int param_1,int param_2,uint param_3,long param_4,int param_5,uint param_6,
                 uint *param_7,uint *param_8,uint *param_9,uint *param_10)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  if (0x400101 < param_1) {
    if (param_1 < 0x600100) {
      if (param_1 - 0x500100U < 2) {
        uVar8 = 0x20000;
        uVar5 = 0x10000;
        iVar6 = 4;
        iVar7 = 0x40;
        uVar4 = 0x200000;
        iVar10 = 0x40;
        param_7[2] = 0;
        param_7[3] = 0;
        param_7[0] = 0x20000;
        param_7[1] = 4;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[4] = 0x40;
        param_7[5] = 0;
        param_8[2] = 0;
        param_8[3] = 0;
        param_8[0] = 0x10000;
        param_8[1] = 4;
        param_8[6] = 0;
        param_8[7] = 0;
        param_8[4] = 0x40;
        param_8[5] = 0;
        param_9[2] = 0;
        param_9[3] = 0;
        param_9[0] = 0x200000;
        param_9[1] = 0x10;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[4] = 0x40;
        param_9[5] = 0;
        iVar9 = 4;
        goto LAB_0042a050;
      }
      if (param_1 == 0x400102) {
        param_7[2] = 0;
        param_7[3] = 0;
        param_7[0] = 0x8000;
        param_7[1] = 4;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[4] = 0x40;
        param_7[5] = 0;
        param_8[2] = 0;
        param_8[3] = 0;
        param_8[0] = 0x6000;
        param_8[1] = 3;
        param_8[6] = 0;
        param_8[7] = 0;
        param_8[4] = 0x40;
        param_8[5] = 0;
        if ((param_3 & 0xff0ffff0 | 0x100) == 0x510f2110) {
          uVar11 = 0x800080000;
          uVar4 = 0x80000;
        }
        else {
          uVar11 = 0x800100000;
          uVar4 = 0x100000;
        }
        uVar8 = 0x8000;
        iVar9 = 4;
        iVar6 = 3;
        uVar5 = 0x6000;
        param_9[2] = 0;
        param_9[3] = 0;
        *(undefined8 *)param_9 = uVar11;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[4] = 0x80;
        param_9[5] = 0;
        goto LAB_0042a04c;
      }
    }
    else {
      if (param_1 - 0x600100U < 2) {
        param_7[2] = 0;
        param_7[3] = 0;
        param_7[0] = 0x10000;
        param_7[1] = 4;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[4] = 0x80;
        param_7[5] = 0;
        uVar8 = 0x10000;
        iVar9 = 4;
        iVar10 = 0x80;
        uVar5 = 0x8000;
        iVar6 = 8;
        iVar7 = 0x40;
        param_8[2] = 0;
        param_8[3] = 0;
        param_8[0] = 0x8000;
        param_8[1] = 8;
        param_8[6] = 0;
        param_8[7] = 0;
        param_8[4] = 0x40;
        param_8[5] = 0;
        param_9[2] = 0;
        param_9[3] = 0;
        param_9[0] = 0x200000;
        param_9[1] = 0x10;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[4] = 0x40;
        param_9[5] = 0;
        uVar4 = 0x200000;
        goto LAB_0042a050;
      }
      if (param_1 == 0x600102) {
        param_7[2] = 0;
        param_7[3] = 0;
        param_7[0] = 0x10000;
        param_7[1] = 4;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[4] = 0x80;
        param_7[5] = 0;
        iVar10 = 0x80;
        iVar6 = 8;
        uVar4 = 0x80000;
        param_8[2] = 0;
        param_8[3] = 0;
        param_8[0] = 0x10000;
        param_8[1] = 8;
        param_8[6] = 0;
        param_8[7] = 0;
        param_8[4] = 0x40;
        param_8[5] = 0;
        param_9[2] = 0;
        param_9[3] = 0;
        param_9[0] = 0x80000;
        param_9[1] = 0x10;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[4] = 0x40;
        param_9[5] = 0;
        param_10[2] = 0;
        param_10[3] = 0;
        param_10[0] = 0x400000;
        param_10[1] = 0x10;
        goto LAB_00429da8;
      }
    }
    goto switchD_00429840_caseD_300374;
  }
  if (param_1 < 0x300357) {
    if (param_1 - 0x300354U < 2) {
      if ((param_3 & 0xff00fff0) == 0x51008030) {
        uVar8 = 0x200000;
        if (*(int *)(param_4 + 8) != 0x34d || *(int *)(param_4 + 4) != 4) {
          uVar8 = 0x100000;
        }
        param_10[6] = 0;
        param_10[7] = 0;
        param_10[5] = 0;
        uVar4 = 0x20000;
        iVar9 = 4;
        param_7[2] = 0;
        param_7[3] = 0;
        param_7[0] = 0x8000;
        param_7[1] = 4;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[4] = 0x40;
        param_7[5] = 0;
        param_8[2] = 0;
        param_8[3] = 0;
        param_8[0] = 0x8000;
        param_8[1] = 4;
        param_8[6] = 0;
        param_8[7] = 0;
        param_8[4] = 0x40;
        param_8[5] = 0;
        param_9[2] = 0;
        param_9[3] = 0;
        param_9[0] = 0x20000;
        param_9[1] = 4;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[4] = 0x40;
        param_9[5] = 0;
        param_10[3] = 0;
        param_10[4] = 0x40;
        param_10[1] = 0x10;
        param_10[2] = 0;
        *param_10 = uVar8;
      }
      else {
        iVar6 = *(int *)(param_4 + 4);
        uVar4 = 0x100000;
        param_7[2] = 0;
        param_7[3] = 0;
        param_7[0] = 0x8000;
        param_7[1] = 4;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[4] = 0x40;
        param_7[5] = 0;
        param_8[2] = 0;
        param_8[3] = 0;
        param_8[0] = 0x8000;
        param_8[1] = 4;
        param_8[6] = 0;
        param_8[7] = 0;
        param_8[4] = 0x40;
        param_8[5] = 0;
        if (iVar6 == 9) {
          uVar4 = 0x400000;
          if (*(int *)(param_4 + 8) != 0x3d4) {
            uVar4 = 0x100000;
          }
        }
        else if (iVar6 == 6) {
          uVar4 = 0x80000;
          iVar9 = 4;
          param_9[2] = 0;
          param_9[3] = 0;
          param_9[0] = 0x80000;
          param_9[1] = 0x10;
          param_9[6] = 0;
          param_9[7] = 0;
          param_9[4] = 0x40;
          param_9[5] = 0;
          goto LAB_00429fc8;
        }
        *param_10 = uVar4;
        param_10[6] = 0;
        param_10[7] = 0;
        param_10[5] = 0;
        uVar4 = 0x20000;
        iVar9 = 4;
        param_9[2] = 0;
        param_9[3] = 0;
        param_9[0] = 0x20000;
        param_9[1] = 4;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[4] = 0x40;
        param_9[5] = 0;
        param_10[3] = 0;
        param_10[4] = 0x40;
        param_10[1] = 0x10;
        param_10[2] = 0;
      }
      goto LAB_00429fc8;
    }
    if (param_1 == 0x300335) {
      iVar9 = 2;
      iVar7 = 0x40;
      uVar4 = 0x40000;
      iVar10 = 0x40;
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[0] = 0x4000;
      param_7[1] = 2;
      param_7[6] = 0;
      param_7[7] = 0;
      param_7[4] = 0x40;
      param_7[5] = 0;
      param_8[2] = 0;
      param_8[3] = 0;
      param_8[0] = 0x4000;
      param_8[1] = 4;
      param_8[6] = 0;
      param_8[7] = 0;
      param_8[4] = 0x40;
      param_8[5] = 0;
      param_9[2] = 0;
      param_9[3] = 0;
      param_9[0] = 0x40000;
      param_9[1] = 8;
      param_9[6] = 0;
      param_9[7] = 0;
      param_9[4] = 0x40;
      param_9[5] = 0;
      goto LAB_00429a60;
    }
    if (param_1 != 0x300353) goto switchD_00429840_caseD_300374;
    iVar6 = *(int *)(param_4 + 4);
    if ((param_3 & 0xff00fff0) == 0x51008010) {
      if (iVar6 == 4) {
        iVar6 = *(int *)(param_4 + 8);
        if ((iVar6 == 0x294) || (iVar6 == 0x27c)) {
          uVar4 = 0x100000;
        }
        else {
          if (iVar6 != 0x276) goto LAB_00429f70;
          uVar4 = 0x100000;
          if (param_5 != 0) {
            uVar4 = 0x80000;
          }
        }
      }
      else if (iVar6 == 2) {
        uVar4 = 0x100000;
        if (*(int *)(param_4 + 8) != 0x2326) {
          uVar4 = 0x80000;
        }
      }
      else {
LAB_00429f70:
        uVar4 = 0x80000;
      }
      *param_9 = uVar4;
      param_9[6] = 0;
      param_9[7] = 0;
      param_9[5] = 0;
      iVar9 = 2;
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[0] = 0x8000;
      param_7[1] = 2;
      param_7[6] = 0;
      param_7[7] = 0;
      param_7[4] = 0x40;
      param_7[5] = 0;
      param_8[2] = 0;
      param_8[3] = 0;
      param_8[0] = 0x8000;
      param_8[1] = 4;
      param_8[6] = 0;
      param_8[7] = 0;
      param_8[4] = 0x40;
      param_8[5] = 0;
      param_9[3] = 0;
      param_9[4] = 0x40;
      param_9[1] = 0x10;
      param_9[2] = 0;
      goto LAB_00429fc8;
    }
    uVar8 = 0x4000;
    uVar4 = 0x40000;
    switch(iVar6) {
    case 2:
      iVar6 = *(int *)(param_4 + 8);
      uVar8 = 0x8000;
      uVar4 = 0x80000;
      if (iVar6 < 0x22f8) {
        if (iVar6 != 0x22e9) {
          iVar7 = 0x22ec;
          goto LAB_0042a164;
        }
LAB_0042a16c:
        uVar8 = 0x80000;
        uVar4 = 0x100000;
      }
      else {
        if (iVar6 != 0x22f8) {
          iVar7 = 0x22f9;
LAB_0042a164:
          if (iVar6 != iVar7) break;
          goto LAB_0042a16c;
        }
        uVar8 = 0x40000;
        uVar4 = 0x80000;
      }
      if (param_5 != 0) {
        uVar4 = uVar8;
      }
      goto LAB_0042a18c;
    case 3:
    case 8:
      uVar8 = 0x8000;
      uVar4 = 0x80000;
      break;
    case 4:
      uVar8 = 0x80000;
      uVar4 = 0x100000;
      bVar3 = *(int *)(param_4 + 8) == 0x1c2;
LAB_0042a13c:
      bVar2 = false;
      if (bVar3) {
        bVar2 = param_5 == 0;
      }
      goto LAB_0042a140;
    case 5:
      bVar3 = *(int *)(param_4 + 8) != 0x1fed;
      uVar4 = 0x80000;
      if (bVar3) {
        uVar4 = 0x40000;
      }
      uVar8 = 0x8000;
      if (bVar3) {
        uVar8 = 0x4000;
      }
      break;
    case 6:
      uVar8 = 0x8000;
      uVar4 = 0x40000;
      break;
    case 7:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      break;
    case 9:
      uVar8 = 0x80000;
      uVar4 = 0x100000;
      bVar2 = *(int *)(param_4 + 8) == 0x3ca;
LAB_0042a140:
      if (!bVar2) {
        uVar4 = uVar8;
      }
LAB_0042a18c:
      uVar8 = 0x8000;
      break;
    case 0xe:
      uVar4 = 0x80000;
      if (*(int *)(param_4 + 8) != 0xb15) {
        uVar4 = 0x40000;
      }
      uVar8 = 0x4000;
      break;
    default:
      if (iVar6 == 0x19) {
        uVar8 = 0x40000;
        uVar4 = 0x80000;
        bVar3 = *(int *)(param_4 + 8) == 0xd28;
        goto LAB_0042a13c;
      }
    }
    param_7[5] = 0;
    param_7[6] = 0;
    param_8[5] = 0;
    param_8[6] = 0;
    param_9[5] = 0;
    param_9[6] = 0;
    param_7[3] = 0;
    param_7[4] = 0x40;
    param_7[1] = 2;
    param_7[2] = 0;
    *param_7 = uVar8;
    param_7[7] = 0;
    *param_8 = uVar8;
    param_8[7] = 0;
    *param_9 = uVar4;
    param_9[7] = 0;
    iVar9 = 2;
    iVar6 = 4;
    iVar7 = 0x40;
    param_8[3] = 0;
    param_8[4] = 0x40;
    param_8[1] = 4;
    param_8[2] = 0;
    param_9[3] = 0;
    param_9[4] = 0x40;
    param_9[1] = 0x10;
    param_9[2] = 0;
    iVar10 = 0x40;
    uVar5 = uVar8;
    goto LAB_0042a050;
  }
  switch(param_1) {
  case 0x300372:
    iVar6 = *(int *)(param_4 + 4);
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[0] = 0xc000;
    param_7[1] = 3;
    param_7[6] = 0;
    param_7[7] = 0;
    param_7[4] = 0x40;
    param_7[5] = 0;
    uVar4 = 0x200000;
    if (iVar6 != 9) {
      uVar4 = 0x100000;
    }
    param_9[7] = 0;
    uVar8 = 0xc000;
    iVar9 = 3;
    uVar5 = 0x8000;
    param_8[2] = 0;
    param_8[3] = 0;
    param_8[0] = 0x8000;
    param_8[1] = 2;
    param_8[6] = 0;
    param_8[7] = 0;
    param_8[4] = 0x40;
    param_8[5] = 0;
    iVar6 = 2;
    param_9[3] = 0;
    param_9[4] = 0x40;
    param_9[1] = 0x10;
    param_9[2] = 0;
    param_9[5] = 2;
    param_9[6] = 0;
    *param_9 = uVar4;
    break;
  case 0x300373:
    FUN_00491890(0x400010000);
    return;
  case 0x300374:
switchD_00429840_caseD_300374:
    if (param_6 < 8) {
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[0] = 0x4000;
      param_7[1] = 4;
      param_7[6] = 0;
      param_7[7] = 0;
      param_7[4] = 0x20;
      param_7[5] = 0;
      param_8[2] = 0;
      param_8[3] = 0;
      param_8[0] = 0x4000;
      param_8[1] = 4;
      param_8[6] = 0;
      param_8[7] = 0;
      param_8[4] = 0x20;
      param_8[5] = 0;
      if (param_6 == 7) {
        uVar4 = param_2 << 0x11;
        iVar7 = 0x20;
        iVar10 = 0x20;
        iVar9 = 4;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[5] = 0;
        *param_9 = uVar4;
        param_9[3] = 0;
        param_9[4] = 0x20;
        param_9[1] = 8;
        param_9[2] = 0;
      }
      else {
        uVar4 = *param_9;
        iVar7 = 0x20;
        iVar10 = 0x20;
        iVar9 = 4;
      }
LAB_00429a60:
      iVar6 = 4;
      uVar5 = 0x4000;
      uVar8 = 0x4000;
      goto LAB_0042a050;
    }
    param_8[0] = 0x8000;
    param_8[1] = 4;
    uVar4 = param_2 << 0x12;
    param_9[6] = 0;
    param_9[7] = 0;
    param_9[5] = 0;
    iVar9 = 4;
    *param_9 = uVar4;
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[0] = 0x8000;
    param_7[1] = 4;
    param_7[6] = 0;
    param_7[7] = 0;
    param_7[4] = 0x40;
    param_7[5] = 0;
    param_8[6] = 0;
    param_8[7] = 0;
    param_8[4] = 0x40;
    param_8[5] = 0;
    param_9[3] = 0;
    param_9[4] = 0x40;
    param_9[1] = 8;
    param_9[2] = 0;
LAB_00429fc8:
    iVar10 = 0x40;
    iVar7 = 0x40;
    iVar6 = 4;
    uVar8 = 0x8000;
    uVar5 = 0x8000;
    goto LAB_0042a050;
  case 0x300375:
    iVar6 = 0x10;
    uVar4 = 0x40000;
    uVar8 = 0x200000;
    if (*(int *)(param_4 + 8) != 0x34d || *(int *)(param_4 + 4) != 4) {
      uVar8 = 0x100000;
    }
    param_10[6] = 0;
    param_10[7] = 0;
    param_10[5] = 0;
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[0] = 0x10000;
    param_7[1] = 4;
    param_7[6] = 0;
    param_7[7] = 0;
    param_7[4] = 0x40;
    param_7[5] = 0;
    param_8[2] = 0;
    param_8[3] = 0;
    param_8[0] = 0x10000;
    param_8[1] = 0x10;
    param_8[6] = 0;
    param_8[7] = 0;
    param_8[4] = 0x40;
    param_8[5] = 0;
    param_9[2] = 0;
    param_9[3] = 0;
    param_9[0] = 0x40000;
    param_9[1] = 8;
    param_9[6] = 0;
    param_9[7] = 0;
    param_9[4] = 0x40;
    param_9[5] = 0;
    param_10[3] = 0;
    param_10[4] = 0x40;
    param_10[1] = 0x10;
    param_10[2] = 0;
    goto LAB_00429d50;
  case 0x300376:
    bVar3 = *(int *)(param_4 + 4) != 9;
    bVar2 = *(int *)(param_4 + 8) != 0x3d4;
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[0] = 0x10000;
    param_7[1] = 4;
    param_7[6] = 0;
    param_7[7] = 0;
    param_7[4] = 0x40;
    param_7[5] = 0;
    param_8[2] = 0;
    param_8[3] = 0;
    param_8[0] = 0x10000;
    param_8[1] = 4;
    param_8[6] = 0;
    param_8[7] = 0;
    param_8[4] = 0x40;
    param_8[5] = 0;
    uVar4 = 0x80000;
    if (bVar3 || bVar2) {
      uVar4 = 0x40000;
    }
    param_9[7] = 0;
    param_10[6] = 0;
    param_10[7] = 0;
    param_10[5] = 0;
    iVar6 = 4;
    param_9[3] = 0;
    param_9[4] = 0x40;
    param_9[1] = 8;
    param_9[2] = 0;
    uVar8 = 0x400000;
    if (bVar3 || bVar2) {
      uVar8 = 0x100000;
    }
    param_9[5] = 2;
    param_9[6] = 0;
    param_10[3] = 0;
    param_10[4] = 0x40;
    param_10[1] = 0x10;
    param_10[2] = 0;
    *param_9 = uVar4;
LAB_00429d50:
    iVar10 = 0x40;
    *param_10 = uVar8;
LAB_00429dac:
    iVar9 = 4;
    iVar7 = 0x40;
    uVar5 = 0x10000;
    uVar8 = 0x10000;
    goto LAB_0042a050;
  case 0x300377:
    param_9[2] = 0;
    param_9[3] = 0;
    param_9[0] = 0x40000;
    param_9[1] = 8;
    param_9[6] = 0;
    param_9[7] = 0;
    param_9[4] = 0x40;
    param_9[5] = 2;
    iVar6 = 4;
    uVar4 = 0x40000;
    iVar10 = 0x40;
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[0] = 0x10000;
    param_7[1] = 4;
    param_7[6] = 0;
    param_7[7] = 0;
    param_7[4] = 0x40;
    param_7[5] = 0;
    param_8[2] = 0;
    param_8[3] = 0;
    param_8[0] = 0x10000;
    param_8[1] = 4;
    param_8[6] = 0;
    param_8[7] = 0;
    param_8[4] = 0x40;
    param_8[5] = 0;
    param_10[2] = 0;
    param_10[3] = 0;
    param_10[0] = 0x100000;
    param_10[1] = 0x10;
LAB_00429da8:
    param_10[6] = 0;
    param_10[7] = 0;
    param_10[4] = 0x40;
    param_10[5] = 0;
    goto LAB_00429dac;
  default:
    if (param_1 != 0x300357) {
      if (param_1 == 0x300365) {
        param_9[2] = 0;
        param_9[3] = 0;
        param_9[0] = 0x20000;
        param_9[1] = 4;
        param_9[6] = 0;
        param_9[7] = 0;
        param_9[4] = 0x40;
        param_9[5] = 2;
        uVar4 = 0x20000;
        iVar9 = 4;
        param_7[2] = 0;
        param_7[3] = 0;
        param_7[0] = 0x8000;
        param_7[1] = 4;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[4] = 0x40;
        param_7[5] = 0;
        param_8[2] = 0;
        param_8[3] = 0;
        param_8[0] = 0x8000;
        param_8[1] = 4;
        param_8[6] = 0;
        param_8[7] = 0;
        param_8[4] = 0x40;
        param_8[5] = 0;
        param_10[2] = 0;
        param_10[3] = 0;
        param_10[0] = 0x80000;
        param_10[1] = 0x10;
        param_10[6] = 0;
        param_10[7] = 0;
        param_10[4] = 0x40;
        param_10[5] = 0;
        goto LAB_00429fc8;
      }
      goto switchD_00429840_caseD_300374;
    }
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[0] = 0xc000;
    param_7[1] = 3;
    param_7[6] = 0;
    param_7[7] = 0;
    param_7[4] = 0x40;
    param_7[5] = 0;
    uVar4 = param_2 << 0x13;
    uVar8 = 0xc000;
    iVar9 = 3;
    uVar5 = 0x8000;
    iVar6 = 2;
    param_9[7] = 0;
    param_8[2] = 0;
    param_8[3] = 0;
    param_8[0] = 0x8000;
    param_8[1] = 2;
    param_8[6] = 0;
    param_8[7] = 0;
    param_8[4] = 0x40;
    param_8[5] = 0;
    *param_9 = uVar4;
    param_9[3] = 0;
    param_9[4] = 0x40;
    param_9[1] = 0x10;
    param_9[2] = 0;
    param_9[5] = 2;
    param_9[6] = 0;
  }
LAB_0042a04c:
  iVar7 = 0x40;
  iVar10 = 0x40;
LAB_0042a050:
  uVar1 = 0;
  if (iVar10 * iVar9 != 0) {
    uVar1 = uVar8 / (uint)(iVar10 * iVar9);
  }
  uVar8 = 0;
  if (iVar7 * iVar6 != 0) {
    uVar8 = uVar5 / (uint)(iVar7 * iVar6);
  }
  param_7[2] = uVar1;
  param_7[3] = 1;
  param_8[2] = uVar8;
  param_8[3] = 1;
  if (uVar4 != 0) {
    uVar8 = *param_10;
    uVar5 = 0;
    if (param_9[4] * param_9[1] != 0) {
      uVar5 = uVar4 / (param_9[4] * param_9[1]);
    }
    param_9[2] = uVar5;
    param_9[3] = 1;
    if (uVar8 != 0) {
      uVar4 = 0;
      if (param_10[4] * param_10[1] != 0) {
        uVar4 = uVar8 / (param_10[4] * param_10[1]);
      }
      param_10[2] = uVar4;
      param_10[3] = 1;
    }
  }
  return;
}

