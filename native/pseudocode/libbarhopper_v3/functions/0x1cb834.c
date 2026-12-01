// rea decompile_all
// name: FUN_001cb834
// address: 0x1cb834
// body: available
// range: 0x1cb834-0x1cbadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001cb834(long param_1)

{
  bool bVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  uint extraout_w8;
  uint extraout_w8_00;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 auVar18 [16];
  uint local_74;
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  
  local_64[0] = 0;
  FUN_001c8e90((long *)(param_1 + 0x50),
               (long)*(int *)(param_1 + 0x6c) * (long)*(int *)(param_1 + 0x68),local_64);
  local_68[0] = 0;
  auVar18 = FUN_001c8e90(param_1 + 0x70,(long)*(int *)(param_1 + 0x18),local_68);
  iVar8 = *(int *)(param_1 + 0x6c);
  iVar17 = 0;
  iVar16 = 0;
  bVar13 = false;
  iVar12 = 4;
  uVar2 = 0;
  bVar1 = false;
  local_74 = 0;
  do {
    uVar7 = auVar18._8_8_;
    uVar6 = auVar18._0_8_;
    if (((bVar13) || (iVar17 != 0)) || (iVar12 != iVar8)) {
      bVar5 = iVar12 != iVar8 + -2;
      if ((iVar17 != 0 || bVar5) || ((uVar2 & 1) != 0 || (*(uint *)(param_1 + 0x68) & 3) == 0)) {
        if ((iVar17 != 2 || iVar12 != iVar8 + 4) || (bVar1 || (*(uint *)(param_1 + 0x68) & 7) != 0))
        {
          if ((iVar17 != 0 || bVar5) ||
             ((local_74 & 1) != 0 || (*(uint *)(param_1 + 0x68) & 7) != 4)) {
            iVar15 = 0;
            iVar14 = 5;
            iVar10 = iVar12;
            iVar11 = iVar12;
            iVar9 = iVar17;
            if (iVar17 < 0) goto LAB_001cb99c;
LAB_001cb96c:
            iVar11 = iVar10;
            if ((iVar10 < iVar8) &&
               (*(char *)(*(long *)(param_1 + 0x50) +
                         (long)(iVar9 + *(int *)(param_1 + 0x68) * iVar10)) == '\0')) {
              FUN_001cc024(param_1,iVar10,iVar9);
              uVar6 = FUN_001cc64c();
            }
LAB_001cb99c:
            iVar10 = iVar11 + -2;
            if ((1 < iVar11) && (iVar9 = iVar9 + 2, iVar9 < *(int *)(param_1 + 0x68))) break;
            iVar11 = iVar11 + -1;
            do {
              iVar8 = iVar12 + -1 + iVar15;
              auVar4._8_4_ = iVar8;
              auVar4._0_8_ = uVar6;
              auVar4._12_4_ = 0;
              auVar3._8_4_ = iVar8;
              auVar3._0_8_ = uVar6;
              auVar3._12_4_ = 0;
              auVar18._8_4_ = iVar8;
              auVar18._0_8_ = uVar6;
              auVar18._12_4_ = 0;
              iVar9 = iVar17 + iVar14;
              if (((-1 < iVar8) && (auVar18 = auVar3, iVar9 < *(int *)(param_1 + 0x68))) &&
                 (auVar18 = auVar4,
                 *(char *)(*(long *)(param_1 + 0x50) +
                          (long)(iVar17 + iVar14 + *(int *)(param_1 + 0x68) * iVar11)) == '\0')) {
                FUN_001cc024(param_1,iVar8,iVar9,*(undefined4 *)(param_1 + 0x6c));
                auVar18 = FUN_001cc64c();
              }
              uVar6 = auVar18._0_8_;
              iVar8 = iVar12 + iVar15;
              iVar11 = iVar11 + 2;
              iVar15 = iVar15 + 2;
              iVar14 = iVar14 + -2;
            } while (1 < iVar9 && iVar8 + 1 < *(int *)(param_1 + 0x6c));
            iVar12 = iVar12 + iVar15 + 2;
            iVar17 = (iVar17 - iVar15) + 6;
            goto LAB_001cba98;
          }
          FUN_001cc62c(uVar6,uVar7);
          FUN_001cbf98();
          auVar18 = FUN_001cc5f4();
          local_74 = extraout_w8_00;
        }
        else {
          FUN_001cc62c(uVar6,uVar7);
          auVar18 = FUN_001cbe80();
          iVar12 = iVar12 + -2;
          iVar17 = 4;
          *(char *)(*(long *)(param_1 + 0x70) + (long)iVar16) = auVar18[0];
          iVar16 = iVar16 + 1;
          bVar1 = true;
        }
      }
      else {
        FUN_001cc62c(uVar6,uVar7);
        FUN_001cbe08();
        auVar18 = FUN_001cc5f4();
        uVar2 = extraout_w8;
      }
    }
    else {
      FUN_001cc62c(uVar6,uVar7,*(undefined4 *)(param_1 + 0x68));
      auVar18 = FUN_001cbd30();
      iVar12 = iVar12 + -2;
      bVar13 = true;
      iVar17 = 2;
      *(char *)(*(long *)(param_1 + 0x70) + (long)iVar16) = auVar18[0];
      iVar16 = iVar16 + 1;
    }
LAB_001cba98:
    iVar8 = *(int *)(param_1 + 0x6c);
    if ((iVar8 <= iVar12) && (*(int *)(param_1 + 0x68) <= iVar17)) {
      return iVar16 == *(int *)(param_1 + 0x18);
    }
  } while( true );
  iVar8 = *(int *)(param_1 + 0x6c);
  iVar15 = iVar15 + -2;
  iVar14 = iVar14 + 2;
  iVar11 = iVar10;
  if (-1 < iVar9) goto LAB_001cb96c;
  goto LAB_001cb99c;
}

