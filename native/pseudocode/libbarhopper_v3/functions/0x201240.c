// rea decompile_all
// name: FUN_00201240
// address: 0x201240
// body: available
// range: 0x201240-0x20152f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20152c to 0x205160 FUN_00205160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201240(long param_1,ulong *param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  double dVar16;
  undefined1 auStack_b8 [48];
  int local_88 [6];
  
  iVar7 = (int)param_2[2];
  lVar9 = (long)iVar7;
  uVar14 = DAT_0049e538 / 2;
  if (0x1dfffff < (long)uVar14) {
    uVar14 = 0x1e00000;
  }
  if (uVar14 < (ulong)(lVar9 * 0x240)) {
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    local_88[4] = 0;
    local_88[5] = 0;
    uVar3 = iVar7 / 10000;
    plVar10 = *(long **)(param_1 + 0x40);
    if ((int)uVar3 < 2) {
      uVar3 = 1;
    }
    uVar12 = uVar3 >> 1;
    if (plVar10 != (long *)0x0) {
      lVar2 = plVar10[1];
      for (lVar15 = *plVar10; lVar15 != lVar2; lVar15 = lVar15 + 0x20) {
        lVar11 = (ulong)uVar3 * -0x30 + (long)(int)uVar12 * 0x30;
        for (uVar12 = uVar12 + (int)((*(long *)(lVar15 + 0x10) - *(long *)(lVar15 + 8)) / 0x30);
            (int)uVar3 <= (int)uVar12; uVar12 = uVar12 - uVar3) {
          iVar6 = FUN_002022c8(*(long *)(lVar15 + 8) + lVar11);
          lVar11 = lVar11 + (long)(int)-uVar3 * 0x30;
          local_88[iVar6] = local_88[iVar6] + 1;
        }
      }
    }
    iVar6 = 0;
    if (uVar3 != 0) {
      iVar6 = (int)(iVar7 + (uVar3 >> 1)) / (int)uVar3;
    }
    uVar14 = *param_2 >> 0x20;
    lVar15 = (long)(int)*param_2;
    do {
      iVar7 = (int)param_2[1];
      iVar13 = (int)uVar14;
      if (iVar7 <= lVar15) {
        bVar4 = false;
        bVar5 = false;
        if (lVar15 <= iVar7) {
          iVar8 = (int)(param_2[1] >> 0x20);
          bVar5 = SBORROW4(iVar13,iVar8);
          bVar4 = iVar13 - iVar8 < 0;
        }
        if (bVar4 == bVar5) goto LAB_0020144c;
      }
      plVar10 = *(long **)(*(long *)(param_1 + 8) + lVar15 * 8);
      if (plVar10 != (long *)0x0) {
        if ((int)lVar15 == iVar7) {
          iVar7 = *(int *)((long)param_2 + 0xc);
        }
        else {
          iVar7 = FUN_0020502c(*plVar10,plVar10);
        }
        for (iVar7 = uVar12 + iVar7; (int)uVar3 <= iVar7 - iVar13; iVar7 = iVar7 - uVar3) {
          (**(code **)(*plVar10 + 0x18))(auStack_b8,plVar10,iVar7 - uVar3);
          iVar8 = FUN_002022c8(auStack_b8);
          local_88[iVar8] = local_88[iVar8] + 1;
        }
        uVar12 = iVar7 - iVar13;
      }
      uVar14 = 0;
      lVar15 = lVar15 + 1;
    } while( true );
  }
  uVar14 = FUN_002070ac(param_1 + 0x58,lVar9 * 0x2c2);
  if ((uVar14 & 1) != 0) {
    for (lVar9 = 0; lVar9 != 0x90; lVar9 = lVar9 + 0x18) {
      FUN_00202264(param_3 + lVar9,(long)(int)param_2[2]);
    }
  }
LAB_00201510:
  FUN_00205160();
  return;
LAB_0020144c:
  lVar15 = 0;
  dVar16 = 1.0;
  while (lVar15 != 0x18) {
    piVar1 = (int *)((long)local_88 + lVar15);
    lVar15 = lVar15 + 4;
    if (*piVar1 != 0) {
      dVar16 = dVar16 + 0.02;
    }
  }
  uVar14 = FUN_002070ac(param_1 + 0x58,
                        lVar9 * 0x82 + (long)(dVar16 * (double)(int)param_2[2] * 96.0));
  if ((uVar14 & 1) != 0) {
    for (lVar9 = 0; lVar9 != 0x18; lVar9 = lVar9 + 4) {
      if (*(int *)((long)local_88 + lVar9) != 0) {
        FUN_00202264(param_3,(long)(((1.0 / (double)iVar6) *
                                     (double)*(int *)((long)local_88 + lVar9) + 0.02) *
                                   (double)(int)param_2[2]));
      }
      param_3 = param_3 + 0x18;
    }
  }
  goto LAB_00201510;
}

