// rea decompile_all
// name: FUN_0030b444
// address: 0x30b444
// body: available
// range: 0x30b444-0x30b75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b444(int *param_1,uint *param_2,byte *param_3,int *param_4,byte *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int local_68;
  int iStack_64;
  
  uVar18 = *param_2;
  uVar5 = (ulong)uVar18;
  param_2 = param_2 + 2;
  uVar14 = -(ulong)(uVar18 - 1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar18 - 1) << 2;
  piVar3 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar3 = param_4 + 2;
  }
  puVar8 = *(uint **)param_2;
  if ((int)uVar18 < 6) {
    puVar8 = param_2;
  }
  uVar1 = *(uint *)((long)piVar3 + uVar14);
  uVar13 = *(uint *)((long)puVar8 + uVar14);
  puVar8 = *(uint **)param_2;
  if ((int)uVar18 < 6) {
    puVar8 = param_2;
  }
  if ((int)uVar13 <= (int)uVar1) {
    uVar1 = uVar13;
  }
  if ((int)uVar18 < 1) {
    iVar17 = 1;
    goto LAB_0030b55c;
  }
  uVar14 = (ulong)(uVar18 - 1);
  if (uVar18 == 1) {
    uVar11 = 0;
    iVar17 = 1;
LAB_0030b728:
    lVar7 = uVar5 - uVar11;
    puVar8 = puVar8 + uVar11;
    lVar10 = uVar14 - uVar11;
    do {
      if (lVar10 == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = *puVar8;
      }
      iVar17 = uVar18 * iVar17;
      lVar7 = lVar7 + -1;
      puVar8 = puVar8 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar7 != 0);
  }
  else {
    uVar15 = 0;
    uVar11 = uVar5 & 0xfffffffe;
    puVar16 = puVar8 + 1;
    iVar12 = 1;
    iVar17 = 1;
    uVar9 = uVar14;
    do {
      if (uVar9 == 0) {
        uVar18 = 1;
        if ((uVar15 | 1) != uVar14) goto LAB_0030b4f8;
LAB_0030b540:
        uVar13 = 1;
      }
      else {
        uVar18 = puVar16[-1];
        if ((uVar15 | 1) == uVar14) goto LAB_0030b540;
LAB_0030b4f8:
        uVar13 = *puVar16;
      }
      uVar15 = uVar15 + 2;
      iVar12 = uVar18 * iVar12;
      iVar17 = uVar13 * iVar17;
      puVar16 = puVar16 + 2;
      uVar9 = uVar9 - 2;
    } while (uVar15 != uVar11);
    iVar17 = iVar17 * iVar12;
    if (uVar11 != uVar5) goto LAB_0030b728;
  }
  if (iVar17 < 1) {
    return;
  }
LAB_0030b55c:
  if ((int)uVar1 < 1) {
    do {
      FUN_002f2ba8(0,0xffffffff,&iStack_64,&local_68);
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  else {
    iVar2 = *param_1;
    uVar5 = (ulong)uVar1;
    iVar12 = 0;
    uVar14 = uVar5 & 0xfffffffe;
    do {
      if (uVar1 < 2) {
        iVar19 = 0;
        uVar15 = 0;
LAB_0030b610:
        lVar7 = uVar5 - uVar15;
        pbVar6 = param_3 + uVar15;
        do {
          lVar7 = lVar7 + -1;
          iVar19 = iVar19 + ((uint)*pbVar6 - iVar2) * ((uint)*pbVar6 - iVar2);
          pbVar6 = pbVar6 + 1;
        } while (lVar7 != 0);
      }
      else {
        iVar4 = 0;
        iVar19 = 0;
        pbVar6 = param_3 + 1;
        uVar15 = uVar14;
        do {
          uVar15 = uVar15 - 2;
          iVar4 = iVar4 + ((uint)pbVar6[-1] - iVar2) * ((uint)pbVar6[-1] - iVar2);
          iVar19 = iVar19 + ((uint)*pbVar6 - iVar2) * ((uint)*pbVar6 - iVar2);
          pbVar6 = pbVar6 + 2;
        } while (uVar15 != 0);
        iVar19 = iVar19 + iVar4;
        uVar15 = uVar14;
        if (uVar14 != uVar5) goto LAB_0030b610;
      }
      FUN_002f2ba8(iVar19,0xffffffff,&iStack_64,&local_68);
      pbVar6 = param_5;
      uVar18 = uVar1;
      do {
        iVar19 = ((uint)*param_3 - iVar2) * 0x80;
        if (iVar19 == iStack_64) {
          if ((uint)*param_3 - iVar2 != -0x1000000) {
            lVar7 = (long)iVar19 * (long)iVar19;
            goto LAB_0030b654;
          }
          uVar9 = 0x7fffffff;
        }
        else {
          lVar7 = (long)iVar19 * (long)iStack_64;
LAB_0030b654:
          lVar10 = 0x40000000;
          if (lVar7 < 0) {
            lVar10 = -0x3fffffff;
          }
          uVar15 = lVar10 + lVar7;
          uVar9 = uVar15 + 0x7fffffff;
          if (-1 < (long)uVar15) {
            uVar9 = uVar15;
          }
          uVar9 = uVar9 >> 0x1f;
        }
        uVar13 = (uint)(-1L << ((ulong)(uint)-local_68 & 0x3f));
        iVar19 = (int)(uint)uVar9 >> (-local_68 & 0x1fU);
        if ((int)(((uint)(uVar9 >> 0x1f) & 1) + ((int)~uVar13 >> 1)) <
            (int)((uint)uVar9 & (uVar13 ^ 0xffffffff))) {
          iVar19 = iVar19 + 1;
        }
        if (iVar19 < -0x7f) {
          iVar19 = -0x80;
        }
        if (0x7e < iVar19) {
          iVar19 = 0x7f;
        }
        uVar18 = uVar18 - 1;
        param_5 = pbVar6 + 1;
        *pbVar6 = (byte)iVar19 ^ 0x80;
        param_3 = param_3 + 1;
        pbVar6 = param_5;
      } while (uVar18 != 0);
      iVar12 = iVar12 + 1;
    } while (iVar12 != iVar17);
  }
  return;
}

