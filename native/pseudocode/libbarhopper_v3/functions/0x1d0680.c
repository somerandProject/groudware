// rea decompile_all
// name: FUN_001d0680
// address: 0x1d0680
// body: available
// range: 0x1d0680-0x1d09db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001d0680(long param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  bool bVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  
  piVar1 = (int *)(*(long *)(param_1 + 8) + (long)param_2 * 4);
  iVar3 = *piVar1;
  iVar6 = piVar1[1];
  iVar4 = piVar1[2];
  iVar7 = piVar1[3];
  iVar5 = piVar1[4];
  iVar8 = piVar1[5];
  iVar9 = piVar1[6];
  uVar18 = 0;
  iVar17 = 0x7fffffff;
LAB_001d0714:
  do {
    do {
      if (2 < uVar18) {
        return '!';
      }
      iVar13 = iVar3;
      if (iVar17 <= iVar3 || iVar3 < 1) {
        iVar13 = 0;
      }
      iVar14 = iVar6;
      if (iVar6 <= iVar13 || iVar17 <= iVar6) {
        iVar14 = iVar13;
      }
      iVar13 = iVar4;
      if (iVar4 <= iVar14 || iVar17 <= iVar4) {
        iVar13 = iVar14;
      }
      iVar14 = iVar7;
      if (iVar7 <= iVar13 || iVar17 <= iVar7) {
        iVar14 = iVar13;
      }
      iVar13 = iVar5;
      if (iVar5 <= iVar14 || iVar17 <= iVar5) {
        iVar13 = iVar14;
      }
      iVar14 = iVar8;
      if (iVar8 <= iVar13 || iVar17 <= iVar8) {
        iVar14 = iVar13;
      }
      bVar11 = iVar17 <= iVar9;
      iVar17 = iVar9;
      if (iVar9 <= iVar14 || bVar11) {
        iVar17 = iVar14;
      }
      uVar18 = 1;
      if (iVar17 <= iVar3) {
        uVar18 = 2;
      }
      uVar2 = (uint)(iVar17 <= iVar3);
      if (iVar17 <= iVar6) {
        uVar2 = uVar18;
      }
      uVar19 = 2;
      if (iVar4 < iVar17) {
        uVar19 = 1;
      }
      uVar18 = (uint)(iVar17 <= iVar4);
      if (iVar17 <= iVar7) {
        uVar18 = uVar19;
      }
      if (iVar17 <= iVar5) {
        uVar18 = uVar18 + 1;
      }
      if (iVar17 <= iVar8) {
        uVar18 = uVar18 + 1;
      }
      if (iVar17 <= iVar9) {
        uVar18 = uVar18 + 1;
      }
      uVar18 = uVar18 + uVar2;
    } while ((uVar18 & 0x3e) != 2);
    fVar20 = 0.0;
    if (iVar17 <= iVar3) {
      fVar20 = (float)iVar3;
    }
    uVar2 = (uint)(iVar17 <= iVar3) << 6;
    if (iVar17 <= iVar6) {
      uVar2 = (uint)(iVar17 <= iVar3) << 6 | 0x20;
      fVar20 = fVar20 + (float)iVar6;
    }
    if (iVar17 <= iVar4) {
      uVar2 = uVar2 | 0x10;
      fVar20 = fVar20 + (float)iVar4;
    }
    if (iVar17 <= iVar7) {
      uVar2 = uVar2 | 8;
      fVar20 = fVar20 + (float)iVar7;
    }
    if (iVar17 <= iVar5) {
      uVar2 = uVar2 | 4;
      fVar20 = fVar20 + (float)iVar5;
    }
    if (iVar17 <= iVar8) {
      uVar2 = uVar2 | 2;
      fVar20 = fVar20 + (float)iVar8;
    }
    if (iVar17 <= iVar9) {
      fVar20 = fVar20 + (float)iVar9;
    }
    lVar10 = 0;
    do {
      lVar12 = lVar10;
      if (lVar12 == 0x14) goto LAB_001d0714;
      lVar10 = lVar12 + 1;
    } while ((&DAT_0013be78)[lVar12] != (uVar2 | iVar17 <= iVar9));
    fVar21 = fVar20 / (float)uVar18;
    fVar20 = ((float)(iVar6 + iVar3 + iVar4 + iVar7 + iVar5 + iVar8 + iVar9) - fVar20) /
             (float)(int)(7 - uVar18);
    bVar11 = true;
    if ((fVar20 * 1.5 <= fVar21) && (bVar11 = false, !NAN(fVar20 * 4.0) && !NAN(fVar21))) {
      bVar11 = fVar20 * 4.0 < fVar21;
    }
  } while (bVar11);
  iVar14 = (int)(fVar21 * 1.7 + 0.5);
  iVar13 = (int)(fVar21 * 0.172 + 0.5);
  iVar16 = (int)(fVar20 * 1.7 + 0.5);
  iVar15 = (int)(fVar20 * 0.129 + 0.5);
  if (iVar3 < iVar17) {
    if (iVar16 < iVar3 || iVar3 < iVar15) goto LAB_001d0714;
  }
  else if (iVar14 < iVar3 || iVar3 < iVar13) goto LAB_001d0714;
  if (iVar6 < iVar17) {
    if (iVar16 < iVar6 || iVar6 < iVar15) goto LAB_001d0714;
  }
  else if (iVar14 < iVar6 || iVar6 < iVar13) goto LAB_001d0714;
  if (iVar4 < iVar17) {
    if (iVar16 < iVar4 || iVar4 < iVar15) goto LAB_001d0714;
  }
  else if (iVar14 < iVar4 || iVar4 < iVar13) goto LAB_001d0714;
  if (iVar7 < iVar17) {
    if (iVar16 < iVar7 || iVar7 < iVar15) goto LAB_001d0714;
  }
  else if (iVar14 < iVar7 || iVar7 < iVar13) goto LAB_001d0714;
  if (iVar5 < iVar17) {
    if (iVar16 < iVar5 || iVar5 < iVar15) goto LAB_001d0714;
  }
  else if (iVar14 < iVar5 || iVar5 < iVar13) goto LAB_001d0714;
  if (iVar8 < iVar17) {
    if (iVar16 < iVar8 || iVar8 < iVar15) goto LAB_001d0714;
  }
  else if (iVar14 < iVar8 || iVar8 < iVar13) goto LAB_001d0714;
  if (iVar9 < iVar17) {
    if (iVar9 <= iVar16 && iVar15 <= iVar9) goto LAB_001d09c0;
  }
  else if (iVar9 <= iVar14 && iVar13 <= iVar9) {
LAB_001d09c0:
    return "0123456789-$:/.+ABCD"[lVar12];
  }
  goto LAB_001d0714;
}

