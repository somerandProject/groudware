// rea decompile_all
// name: FUN_0028a2d8
// address: 0x28a2d8
// body: available
// range: 0x28a2d8-0x28a60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a2d8(int *param_1,long param_2,undefined8 param_3,int *param_4,undefined8 param_5,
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
  int *piVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  void *__src;
  ulong uVar22;
  void *pvVar23;
  long lVar24;
  int local_c0;
  int local_84;
  long local_78;
  
  iVar14 = *param_1;
  if (iVar14 == 4) {
    uVar3 = param_1[4];
    uVar13 = *(ulong *)(param_1 + 2);
    piVar17 = param_1 + 5;
  }
  else {
    piVar17 = *(int **)(param_1 + 2);
    piVar2 = piVar17 + 1;
    piVar11 = piVar17;
    if (iVar14 < 6) {
      piVar2 = param_1 + 3;
      piVar11 = param_1 + 2;
    }
    piVar17 = piVar17 + 2;
    if (iVar14 < 6) {
      piVar17 = param_1 + 4;
    }
    uVar13 = CONCAT44(*piVar2,*piVar11);
    uVar3 = 1;
  }
  iVar4 = *param_7;
  lVar15 = (long)*piVar17;
  if (iVar4 == 4) {
    uVar16 = *(undefined8 *)(param_7 + 2);
    local_c0 = param_7[4];
    piVar17 = param_7 + 5;
  }
  else {
    piVar17 = *(int **)(param_7 + 2);
    piVar2 = piVar17 + 1;
    piVar11 = piVar17;
    if (iVar4 < 6) {
      piVar2 = param_7 + 3;
      piVar11 = param_7 + 2;
    }
    piVar17 = piVar17 + 2;
    if (iVar4 < 6) {
      piVar17 = param_7 + 4;
    }
    uVar16 = CONCAT44(*piVar2,*piVar11);
    local_c0 = 1;
  }
  if (iVar14 == 4) {
    local_84 = param_4[1];
    iVar14 = param_6[2];
  }
  else {
    iVar14 = 0;
    local_84 = 1;
  }
  if (0 < (int)uVar13) {
    iVar4 = *piVar17;
    iVar5 = *param_4;
    iVar6 = *param_6;
    uVar20 = 0;
    local_78 = 0;
    do {
      iVar21 = 0;
      iVar12 = (int)uVar16;
      if (iVar12 != 0) {
        iVar21 = (int)uVar20 / iVar12;
      }
      uVar7 = 0;
      if (local_84 != 0) {
        uVar7 = iVar21 / local_84;
      }
      iVar1 = iVar6 + iVar5 + ~uVar7;
      uVar8 = 0;
      if (iVar5 != 0) {
        uVar8 = iVar1 / iVar5;
      }
      iVar18 = (int)((ulong)uVar16 >> 0x20);
      uVar9 = 0;
      if (iVar5 != 0) {
        uVar9 = (iVar1 + iVar18) / iVar5;
      }
      uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
      uVar19 = (uint)(uVar13 >> 0x20);
      if ((int)uVar19 <= (int)uVar9) {
        uVar9 = uVar19;
      }
      if ((int)uVar8 < (int)uVar9) {
        iVar1 = iVar14 + local_84 + ~(iVar21 - uVar7 * local_84);
        uVar19 = 0;
        if (local_84 != 0) {
          uVar19 = iVar1 / local_84;
        }
        uVar19 = uVar19 & ((int)uVar19 >> 0x1f ^ 0xffffffffU);
        uVar10 = 0;
        if (local_84 != 0) {
          uVar10 = (iVar1 + local_c0) / local_84;
        }
        if ((int)uVar3 <= (int)uVar10) {
          uVar10 = uVar3;
        }
        if ((int)uVar19 < (int)uVar10) {
          uVar22 = (ulong)uVar8;
          pvVar23 = (void *)(param_2 +
                            lVar15 * ((ulong)uVar19 + (long)(int)uVar3 * (local_78 + uVar22)) * 8);
          iVar21 = iVar4 * (((iVar21 - iVar14) + local_84 * uVar19 +
                            local_c0 *
                            ((uVar7 - iVar6) + iVar5 * uVar8 +
                            iVar18 * ((int)uVar20 - iVar21 * iVar12))) - uVar7 * local_84);
          do {
            __src = pvVar23;
            lVar24 = (ulong)uVar10 - (ulong)uVar19;
            iVar12 = iVar21;
            do {
              memcpy((void *)(param_8 + (long)iVar12 * 8),__src,lVar15 * 8);
              iVar12 = iVar12 + local_84 * iVar4;
              lVar24 = lVar24 + -1;
              __src = (void *)((long)__src + lVar15 * 8);
            } while (lVar24 != 0);
            uVar22 = uVar22 + 1;
            iVar21 = iVar21 + local_c0 * iVar4 * iVar5;
            pvVar23 = (void *)((long)pvVar23 + (int)uVar3 * lVar15 * 8);
          } while (uVar22 != uVar9);
        }
      }
      uVar20 = uVar20 + 1;
      local_78 = local_78 + ((long)uVar13 >> 0x20);
    } while (uVar20 != (uVar13 & 0xffffffff));
  }
  return;
}

