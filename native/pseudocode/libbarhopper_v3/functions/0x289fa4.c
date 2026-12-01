// rea decompile_all
// name: FUN_00289fa4
// address: 0x289fa4
// body: available
// range: 0x289fa4-0x28a2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00289fa4(int *param_1,long param_2,undefined8 param_3,int *param_4,undefined8 param_5,
                 int *param_6,int *param_7,long param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  size_t __n;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  void *__src;
  void *pvVar21;
  long lVar22;
  int iVar23;
  int local_c0;
  int local_84;
  long local_78;
  
  iVar13 = *param_1;
  if (iVar13 == 4) {
    uVar3 = param_1[4];
    uVar12 = *(ulong *)(param_1 + 2);
    iVar4 = *param_7;
    iVar6 = param_1[5];
  }
  else {
    piVar15 = *(int **)(param_1 + 2);
    piVar14 = piVar15 + 1;
    piVar2 = piVar15;
    if (iVar13 < 6) {
      piVar14 = param_1 + 3;
      piVar2 = param_1 + 2;
    }
    piVar15 = piVar15 + 2;
    if (iVar13 < 6) {
      piVar15 = param_1 + 4;
    }
    uVar12 = CONCAT44(*piVar14,*piVar2);
    uVar3 = 1;
    iVar4 = *param_7;
    iVar6 = *piVar15;
  }
  __n = (size_t)iVar6;
  if (iVar4 == 4) {
    uVar16 = *(undefined8 *)(param_7 + 2);
    local_c0 = param_7[4];
    piVar14 = param_7 + 5;
  }
  else {
    piVar14 = *(int **)(param_7 + 2);
    piVar2 = piVar14 + 1;
    piVar15 = piVar14;
    if (iVar4 < 6) {
      piVar2 = param_7 + 3;
      piVar15 = param_7 + 2;
    }
    piVar14 = piVar14 + 2;
    if (iVar4 < 6) {
      piVar14 = param_7 + 4;
    }
    uVar16 = CONCAT44(*piVar2,*piVar15);
    local_c0 = 1;
  }
  if (iVar13 == 4) {
    local_84 = param_4[1];
    iVar13 = param_6[2];
  }
  else {
    iVar13 = 0;
    local_84 = 1;
  }
  if (0 < (int)uVar12) {
    iVar4 = *piVar14;
    iVar6 = *param_4;
    iVar5 = *param_6;
    uVar19 = 0;
    local_78 = 0;
    do {
      iVar23 = 0;
      iVar11 = (int)uVar16;
      if (iVar11 != 0) {
        iVar23 = (int)uVar19 / iVar11;
      }
      uVar7 = 0;
      if (local_84 != 0) {
        uVar7 = iVar23 / local_84;
      }
      iVar1 = iVar5 + iVar6 + ~uVar7;
      uVar8 = 0;
      if (iVar6 != 0) {
        uVar8 = iVar1 / iVar6;
      }
      iVar17 = (int)((ulong)uVar16 >> 0x20);
      uVar9 = 0;
      if (iVar6 != 0) {
        uVar9 = (iVar1 + iVar17) / iVar6;
      }
      uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
      uVar18 = (uint)(uVar12 >> 0x20);
      if ((int)uVar18 <= (int)uVar9) {
        uVar9 = uVar18;
      }
      if ((int)uVar8 < (int)uVar9) {
        iVar1 = iVar13 + local_84 + ~(iVar23 - uVar7 * local_84);
        uVar18 = 0;
        if (local_84 != 0) {
          uVar18 = iVar1 / local_84;
        }
        uVar18 = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
        uVar10 = 0;
        if (local_84 != 0) {
          uVar10 = (iVar1 + local_c0) / local_84;
        }
        if ((int)uVar3 <= (int)uVar10) {
          uVar10 = uVar3;
        }
        if ((int)uVar18 < (int)uVar10) {
          uVar20 = (ulong)uVar8;
          pvVar21 = (void *)(param_2 +
                            __n * ((ulong)uVar18 + (long)(int)uVar3 * (local_78 + uVar20)));
          iVar23 = iVar4 * (((iVar23 - iVar13) + local_84 * uVar18 +
                            local_c0 *
                            ((uVar7 - iVar5) + iVar6 * uVar8 +
                            iVar17 * ((int)uVar19 - iVar23 * iVar11))) - uVar7 * local_84);
          do {
            __src = pvVar21;
            lVar22 = (ulong)uVar10 - (ulong)uVar18;
            iVar11 = iVar23;
            do {
              memcpy((void *)(param_8 + iVar11),__src,__n);
              iVar11 = iVar11 + local_84 * iVar4;
              lVar22 = lVar22 + -1;
              __src = (void *)((long)__src + __n);
            } while (lVar22 != 0);
            uVar20 = uVar20 + 1;
            iVar23 = iVar23 + local_c0 * iVar4 * iVar6;
            pvVar21 = (void *)((long)pvVar21 + (long)(int)uVar3 * __n);
          } while (uVar20 != uVar9);
        }
      }
      uVar19 = uVar19 + 1;
      local_78 = local_78 + ((long)uVar12 >> 0x20);
    } while (uVar19 != (uVar12 & 0xffffffff));
  }
  return;
}

