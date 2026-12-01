// rea decompile_all
// name: FUN_002280b4
// address: 0x2280b4
// body: available
// range: 0x2280b4-0x228343 inclusive
// range: 0x2283cc-0x228467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002280b4(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int extraout_w8;
  long extraout_x8;
  int *piVar11;
  int *piVar12;
  int extraout_w9;
  long extraout_x9;
  long lVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  int *unaff_x20;
  int *unaff_x21;
  int *piVar18;
  
  FUN_0022905c();
LAB_002280dc:
  piVar15 = unaff_x20 + -1;
LAB_002280e8:
  FUN_00213d74();
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x00228334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ulong)(&switchD_001c05a0::switchdataD_0013b183)[extraout_x8] * 4 + 0x228338))();
    return;
  }
  if (extraout_x9 < 0x7c) {
    FUN_00214140();
    FUN_00228468();
    lVar13 = 0xc;
    piVar15 = unaff_x21 + 3;
    piVar12 = unaff_x21 + 2;
    goto LAB_002283e0;
  }
  piVar12 = unaff_x21 + extraout_x8 / 2;
  if (extraout_x9 < 0xf9d) {
    FUN_00228fa4();
    iVar8 = FUN_00228468();
  }
  else {
    FUN_00228f58(extraout_x8 / 4);
    iVar8 = FUN_002285dc();
  }
  iVar4 = *unaff_x21;
  lVar13 = **(long **)(*param_3 + 0x60);
  iVar2 = *(int *)(lVar13 + (long)iVar4 * 4);
  iVar3 = *(int *)(lVar13 + (long)*piVar12 * 4);
  if (iVar2 < iVar3) {
    piVar11 = piVar15;
  }
  else {
    piVar14 = unaff_x20 + -2;
    do {
      piVar11 = piVar14;
      if (unaff_x21 == piVar11) {
        if (*(int *)(lVar13 + (long)*piVar15 * 4) <= iVar2) {
          piVar12 = unaff_x21 + 2;
          goto LAB_00228280;
        }
        piVar12 = unaff_x21 + 1;
        goto LAB_002282a8;
      }
      piVar14 = piVar11 + -1;
    } while (iVar3 <= *(int *)(lVar13 + (long)*piVar11 * 4));
    *unaff_x21 = *piVar11;
    *piVar11 = iVar4;
    iVar8 = iVar8 + 1;
  }
  piVar14 = unaff_x21 + 1;
  piVar18 = piVar14;
  if (piVar14 < piVar11) {
    while( true ) {
      lVar13 = **(long **)(*param_3 + 0x60);
      iVar2 = *(int *)(lVar13 + (long)*piVar12 * 4);
      piVar14 = piVar18 + -1;
      do {
        piVar18 = piVar14;
        piVar14 = piVar18 + 1;
        iVar3 = *piVar14;
      } while (*(int *)(lVar13 + (long)iVar3 * 4) < iVar2);
      piVar18 = piVar18 + 2;
      do {
        piVar11 = piVar11 + -1;
      } while (iVar2 <= *(int *)(lVar13 + (long)*piVar11 * 4));
      if (piVar11 < piVar14) break;
      *piVar14 = *piVar11;
      *piVar11 = iVar3;
      iVar8 = iVar8 + 1;
      piVar1 = piVar11;
      if (piVar12 != piVar14) {
        piVar1 = piVar12;
      }
      piVar12 = piVar1;
    }
  }
  in_CY = piVar12 <= piVar14;
  cVar6 = SBORROW8((long)piVar14,(long)piVar12);
  cVar7 = (long)piVar14 - (long)piVar12 < 0;
  in_ZR = piVar14 == piVar12;
  if ((!(bool)in_ZR) && (iVar8 = FUN_00228f48((long)*piVar12), cVar7 != cVar6)) {
    iVar8 = iVar8 + 1;
    *piVar14 = extraout_w8;
    *piVar12 = extraout_w9;
  }
  if (iVar8 == 0) {
    FUN_00229468();
    uVar9 = FUN_002286c0();
    FUN_001dd3b0(piVar14 + 1);
    uVar10 = FUN_002286c0();
    if ((uVar10 & 1) != 0) goto LAB_00228314;
    if ((uVar9 & 1) != 0) goto LAB_002280e8;
  }
  uVar9 = (long)piVar14 - (long)unaff_x21;
  uVar10 = (long)unaff_x20 - (long)piVar14;
  in_CY = uVar10 <= uVar9;
  in_ZR = uVar9 == uVar10;
  if ((long)uVar10 <= (long)uVar9) {
    FUN_001dd3b0(piVar14 + 1);
    FUN_002280b4();
    unaff_x20 = piVar14;
    goto LAB_002280dc;
  }
  FUN_00229468();
  FUN_002280b4();
  goto LAB_002280e8;
LAB_002283e0:
  piVar14 = piVar15;
  if (piVar14 == unaff_x20) {
LAB_00228338:
    FUN_001c0b54();
    return;
  }
  lVar17 = (long)*piVar12;
  iVar8 = *piVar14;
  if (*(int *)(**(long **)(*param_3 + 0x60) + (long)iVar8 * 4) <
      *(int *)(**(long **)(*param_3 + 0x60) + lVar17 * 4)) {
    lVar16 = lVar13;
    do {
      lVar5 = lVar16 + -4;
      *(int *)((long)unaff_x21 + lVar16) = (int)lVar17;
      if (lVar5 == 0) {
        piVar15 = unaff_x21;
        goto LAB_00228454;
      }
      lVar17 = (long)*(int *)((long)unaff_x21 + lVar16 + -8);
      lVar16 = lVar5;
    } while (*(int *)(**(long **)(*param_3 + 0x60) + (long)iVar8 * 4) <
             *(int *)(**(long **)(*param_3 + 0x60) + lVar17 * 4));
    piVar15 = (int *)((long)unaff_x21 + lVar5);
LAB_00228454:
    *piVar15 = iVar8;
  }
  lVar13 = lVar13 + 4;
  piVar15 = piVar14 + 1;
  piVar12 = piVar14;
  goto LAB_002283e0;
LAB_00228280:
  if (unaff_x20 == piVar12) goto LAB_00228338;
  iVar8 = piVar12[-1];
  if (iVar2 < *(int *)(lVar13 + (long)iVar8 * 4)) goto LAB_002282a0;
  piVar12 = piVar12 + 1;
  goto LAB_00228280;
LAB_002282a0:
  piVar12[-1] = *piVar15;
  *piVar15 = iVar8;
LAB_002282a8:
  if (piVar12 == piVar15) goto LAB_00228338;
  piVar14 = piVar15;
  while( true ) {
    lVar13 = **(long **)(*param_3 + 0x60);
    iVar8 = *(int *)(lVar13 + (long)*unaff_x21 * 4);
    do {
      piVar11 = piVar12;
      piVar12 = piVar11 + 1;
      iVar2 = *piVar11;
    } while (*(int *)(lVar13 + (long)iVar2 * 4) <= iVar8);
    do {
      piVar14 = piVar14 + -1;
    } while (iVar8 < *(int *)(lVar13 + (long)*piVar14 * 4));
    in_ZR = piVar11 == piVar14;
    in_CY = 1;
    if (piVar14 <= piVar11) break;
    *piVar11 = *piVar14;
    *piVar14 = iVar2;
  }
  goto LAB_002280e8;
LAB_00228314:
  unaff_x20 = piVar14;
  if ((uVar9 & 1) != 0) goto LAB_00228338;
  goto LAB_002280dc;
}

