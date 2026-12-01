// rea decompile_all
// name: FUN_003d69d4
// address: 0x3d69d4
// body: available
// range: 0x3d69d4-0x3d6e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d69d4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int *param_9,int *param_10)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  if (param_2 < param_1) {
    iVar15 = 0;
    if (param_2 != 1) {
      iVar15 = (int)LZCOUNT(param_2 + -1) + -0x20;
    }
    iVar10 = (iVar15 - (int)LZCOUNT(param_5)) + 0x1f;
    if (iVar10 < -2) {
      iVar10 = -3;
    }
    uVar8 = iVar15 - (int)LZCOUNT(param_1);
    uVar12 = (uint)LZCOUNT(param_4);
    uVar9 = (uVar12 - ((int)LZCOUNT(param_1) + iVar10)) - 3;
    uVar11 = uVar8 + 0x1f;
    if (param_2 << (ulong)(uVar8 & 0x1f) <= param_1) {
      uVar11 = uVar8 + 0x20;
    }
    uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
    uVar8 = 0;
    if ((int)uVar11 <= (int)uVar9) {
      uVar9 = uVar11;
    }
    iVar15 = param_2;
  }
  else {
    if (param_1 < param_2) {
      iVar15 = 0;
      if (param_1 != 1) {
        iVar15 = (int)LZCOUNT(param_1 + -1) + -0x20;
      }
      iVar10 = (iVar15 - (int)LZCOUNT(param_4)) + 0x1f;
      if (iVar10 < -2) {
        iVar10 = -3;
      }
      uVar12 = iVar15 - (int)LZCOUNT(param_2);
      uVar8 = ((int)LZCOUNT(param_5) - ((int)LZCOUNT(param_2) + iVar10)) - 3;
      uVar9 = uVar12 + 0x1f;
      if (param_1 << (ulong)(uVar12 & 0x1f) <= param_2) {
        uVar9 = uVar12 + 0x20;
      }
      uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
      if ((int)uVar9 <= (int)uVar8) {
        uVar8 = uVar9;
      }
    }
    else {
      uVar8 = 0;
    }
    uVar9 = 0;
    uVar12 = (uint)LZCOUNT(param_4);
    iVar15 = param_1;
  }
  uVar13 = (uint)LZCOUNT(param_5);
  uVar6 = 0x1f - (int)LZCOUNT(iVar15);
  uVar11 = 0x1f - uVar12;
  if (uVar13 <= uVar12) {
    uVar11 = 0x1f - uVar13;
  }
  if ((int)uVar6 <= (int)uVar11) {
    uVar6 = uVar11;
  }
  uVar3 = uVar11 + 6;
  if ((int)uVar6 <= (int)(uVar11 + 6)) {
    uVar3 = uVar6;
  }
  if ((int)uVar3 < (int)uVar11) {
    uVar14 = 0xffffffff;
  }
  else {
    iVar15 = uVar13 + uVar12 + -0x1f;
    bVar1 = param_1 <= (int)(0x80000000U >> (ulong)(uVar12 & 0x1f));
    bVar2 = param_2 <= (int)(0x80000000U >> (ulong)(uVar13 & 0x1f));
    if (param_8 == 1) {
      uVar14 = 0xffffffff;
      iVar10 = -0x80000000;
      do {
        iVar16 = 1 << (ulong)(uVar11 & 0x1f);
        if (bVar1 || bVar2) {
          iVar17 = 0;
        }
        else {
          iVar17 = param_1;
          if (iVar16 <= param_1) {
            iVar17 = iVar16;
          }
          iVar18 = param_2;
          if (iVar16 <= param_2) {
            iVar18 = iVar16;
          }
          iVar18 = (iVar17 * param_6 + iVar18 * param_7) * param_3;
          iVar17 = -0x1f;
          if (iVar18 != 1) {
            iVar17 = 1 - (int)LZCOUNT(iVar18 + -1);
          }
          iVar17 = iVar17 + (int)LZCOUNT(*param_9);
          if (iVar17 < -1) {
            iVar17 = 0x40;
          }
          else {
            uVar7 = iVar17 + 1;
            if (uVar7 < 5) {
              iVar17 = *(int *)(&DAT_0013c20c + (long)(int)uVar7 * 4);
            }
            else {
              iVar17 = -0x40;
            }
          }
        }
        iVar18 = param_1;
        if (iVar16 <= param_1) {
          iVar18 = iVar16;
        }
        iVar5 = param_2;
        if (iVar16 <= param_2) {
          iVar5 = iVar16;
        }
        uVar7 = iVar15 - (int)LZCOUNT(iVar5 * iVar18);
        iVar16 = uVar7 * 8;
        if (7 < uVar7) {
          iVar16 = 0x40;
        }
        if (iVar10 <= iVar17 + iVar16) {
          iVar10 = iVar17 + iVar16;
          uVar14 = uVar11;
        }
        uVar11 = uVar11 + 1;
      } while (uVar3 + 1 != uVar11);
    }
    else {
      uVar14 = 0xffffffff;
      iVar10 = -0x80000000;
      do {
        iVar16 = (param_2 >> (uVar11 & 0x1f)) * (param_1 >> (uVar11 & 0x1f));
        if (iVar16 < 2) {
          iVar16 = 1;
        }
        uVar7 = ((int)LZCOUNT(param_8 + -1) - (int)LZCOUNT(iVar16)) - 1;
        if ((int)uVar7 < 0) {
          iVar16 = -0x40;
joined_r0x003d6dc4:
          iVar17 = 1 << (ulong)(uVar11 & 0x1f);
          if (bVar1 || bVar2) goto LAB_003d6d30;
LAB_003d6dd8:
          iVar18 = param_1;
          if (iVar17 <= param_1) {
            iVar18 = iVar17;
          }
          iVar5 = param_2;
          if (iVar17 <= param_2) {
            iVar5 = iVar17;
          }
          iVar5 = (iVar18 * param_6 + iVar5 * param_7) * param_3;
          iVar18 = -0x1f;
          if (iVar5 != 1) {
            iVar18 = 1 - (int)LZCOUNT(iVar5 + -1);
          }
          iVar18 = iVar18 + (int)LZCOUNT(*param_9);
          if (iVar18 < -1) {
            iVar18 = 0x40;
          }
          else {
            uVar7 = iVar18 + 1;
            if (uVar7 < 5) {
              iVar18 = *(int *)(&DAT_0013c20c + (long)(int)uVar7 * 4);
            }
            else {
              iVar18 = -0x40;
            }
          }
        }
        else {
          if (3 < uVar7) {
            iVar16 = 0x10;
            goto joined_r0x003d6dc4;
          }
          iVar16 = uVar7 * 8 + -0x10;
          iVar17 = 1 << (ulong)(uVar11 & 0x1f);
          if (!bVar1 && !bVar2) goto LAB_003d6dd8;
LAB_003d6d30:
          iVar18 = 0;
        }
        iVar5 = param_1;
        if (iVar17 <= param_1) {
          iVar5 = iVar17;
        }
        iVar4 = param_2;
        if (iVar17 <= param_2) {
          iVar4 = iVar17;
        }
        uVar7 = iVar15 - (int)LZCOUNT(iVar4 * iVar5);
        iVar17 = uVar7 * 8;
        if (7 < uVar7) {
          iVar17 = 0x40;
        }
        iVar17 = iVar18 + iVar16 + iVar17;
        if (iVar10 <= iVar17) {
          iVar10 = iVar17;
          uVar14 = uVar11;
        }
        uVar11 = uVar11 + 1;
      } while (uVar3 + 1 != uVar11);
    }
  }
  iVar15 = uVar6 - uVar14;
  param_10[6] = uVar8;
  param_10[7] = param_4;
  param_10[4] = iVar15;
  param_10[5] = uVar9;
  param_10[2] = param_1;
  param_10[3] = param_2;
  uVar11 = param_1 >> (iVar15 + uVar9 & 0x1f) & -param_4;
  uVar6 = param_2 >> (iVar15 + uVar8 & 0x1f) & -param_5;
  param_10[8] = param_5;
  param_10[9] = uVar11;
  param_10[10] = uVar6;
  param_10[0xb] =
       (int)(param_4 + param_1 + ~(uVar11 << (ulong)(iVar15 + uVar9 & 0x1f)) & -param_4) >>
       (0x1f - uVar12 & 0x1f);
  param_10[0xc] =
       (int)(param_5 + param_2 + ~(uVar6 << (ulong)(iVar15 + uVar8 & 0x1f)) & -param_5) >>
       (0x1f - uVar13 & 0x1f);
  param_3 = ((param_2 >> (uVar8 & 0x1f)) * param_7 + (param_1 >> (uVar9 & 0x1f)) * param_6) *
            param_3;
  iVar10 = 1 << (ulong)(uVar9 + iVar15 * 2 + uVar8 & 0x1f);
  iVar15 = 2;
  if (param_9[1] < param_3) {
    iVar15 = 3;
  }
  if (param_3 <= *param_9) {
    iVar15 = 0;
  }
  if (param_8 <= iVar10) {
    iVar10 = param_8;
  }
  *param_10 = iVar10;
  param_10[1] = iVar15;
  return;
}

